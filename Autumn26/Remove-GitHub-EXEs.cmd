@echo off
setlocal EnableExtensions DisableDelayedExpansion
set "repo=https://github.com/NectarRishin/progeng2627.git"
where git.exe >nul 2>&1
if errorlevel 1 (
    echo Install Git for Windows, then run this script again.
    goto failed
)

rem A fresh checkout keeps local projects and unpublished changes separate.
set "work=%TEMP%\progeng2627-exe-%RANDOM%-%RANDOM%"
mkdir "%work%" || goto failed
echo Checking main in NectarRishin/progeng2627...
git clone --quiet --depth 1 --single-branch --branch main "%repo%" "%work%" || goto cleanup_error
pushd "%work%" || goto cleanup_error
git rm --ignore-unmatch -- ":(icase)*.exe" || goto repo_error
git diff --cached --quiet --exit-code
if errorlevel 2 goto repo_error
if not errorlevel 1 (
    echo No tracked .exe files on main.
    goto done
)
git -c user.name="Repository cleanup" -c user.email="cleanup@localhost.invalid" commit -m "Remove compiled executables" || goto repo_error
git push origin HEAD:refs/heads/main || goto repo_error
echo Cleanup pushed to main.
:done
popd
call :cleanup
pause
exit /b 0

:repo_error
popd
:cleanup_error
call :cleanup
:failed
echo Cleanup did not complete. See the message above.
pause
exit /b 1

:cleanup
powershell -NoProfile -Command "$p=[IO.Path]::GetFullPath($env:work); $t=[IO.Path]::GetFullPath($env:TEMP).TrimEnd('\'); if ([IO.Path]::GetDirectoryName($p) -eq $t -and [IO.Path]::GetFileName($p) -match '^progeng2627-exe-\d+-\d+$') { Remove-Item -LiteralPath $p -Recurse -Force -ErrorAction Stop }"
if errorlevel 1 echo Temporary checkout retained at "%work%".
exit /b
