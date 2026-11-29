#include <iostream>
#include <vector>
#include <string>
int search_vector(const char &n, const std::string &v)
{
    for (int i = 0; i < v.size(); i++)
    {
        if (v[i] == n)
        {
            return i;
        }
    }
    return -1;
}
void search_first_letter(const std::vector<std::string> &grid,
                         const std::string &word,
                         std::string &first_letters,
                         std::vector<std::vector<int>> &first_letter_coordinates,
                         int &index)
{
    char first_letter = word[0];
    for (int i = 0; i < grid.size(); i++)
    {
        std::vector<int> r;
        for (int j = 0; j < grid[i].size(); j++)
        {
            if (first_letter == grid[i][j])
            {
                r.push_back(j);
            }
        }
        first_letter_coordinates.push_back(r);
    }
    first_letters.push_back(first_letter);
    index = first_letters.size() - 1;
}
bool check_row(const std::vector<std::string> &grid,
               const std::string &word,
               const int &row, const int &col)
{
    if (grid[row].size() < col + word.size())
    {
        return 0;
    }
    for (int i = 1; i < word.size(); i++)
    {
        if (word[i] != grid[row][col + i])
        {
            return 0;
        }
    }
    return 1;
}
bool check_column(const std::vector<std::string> &grid,
                  const std::string &word,
                  const int &row, const int &col)
{
    if (grid.size() < row + word.size())
    {
        return 0;
    }
    for (int i = 1; i < word.size(); i++)
    {
        if (col >= grid[row + i].size())
        {
            return 0;
        }
        if (word[i] != grid[row + i][col])
        {
            return 0;
        }
    }
    return 1;
}
bool find_word(const std::vector<std::string> &grid,
               const std::string &word,
               const std::vector<std::vector<int>> &first_letter_coordinates,
               int &row, int &col,
               bool &row_or_column)
{
    for (int i = 0; i < first_letter_coordinates.size(); i++)
    {
        for (int j = 0; j < first_letter_coordinates[i].size(); j++)
        {
            int c = first_letter_coordinates[i][j];
            if (check_row(grid, word, i, c))
            {
                row = i;
                col = c;
                row_or_column = 0;
                return 1;
            }
            if (check_column(grid, word, i, c))
            {
                row = i;
                col = c;
                row_or_column = 1;
                return 1;
            }
        }
    }
    return 0;
}
void get_solution(const std::string &word,
                  const int &row, const int &col,
                  const bool &row_or_column,
                  std::vector<std::string> &solution)
{
    for (int i = 0; i < word.size(); i++)
    {
        if (row_or_column)
        {
            solution[row + i][col] = word[i];
        }
        else
        {
            solution[row][col + i] = word[i];
        }
    }
}
void find_words(const std::vector<std::string> &grid,
                const std::vector<std::string> &words,
                std::vector<std::string> &solution,
                std::vector<std::string> &not_found)
{
    if (grid.empty() && words.empty())
    {
        return;
    }
    solution.clear();
    not_found.clear();
    for (int i = 0; i < grid.size(); i++)
    {
        std::string row;
        for (int j = 0; j < grid[i].size(); j++)
        {
            row.push_back('#');
        }
        solution.push_back(row);
    }
    std::string first_letters;
    std::vector<std::vector<std::vector<int>>> first_letters_coordinates;
    for (int i = 0; i < words.size(); i++)
    {
        std::string word = words[i];
        if (word.size() == 0)
        {
            not_found.push_back(word);
        }
        else
        {
            int contained = search_vector(word[0], first_letters);
            if (contained == -1)
            {
                std::vector<std::vector<int>> first_letter_coordinates;
                search_first_letter(grid, word, first_letters, first_letter_coordinates, contained);
                first_letters_coordinates.push_back(first_letter_coordinates);
            }
            int row, col;
            bool row_or_column;
            bool found = find_word(grid, word,
                                   first_letters_coordinates[contained],
                                   row, col, row_or_column);
            if (found)
            {
                get_solution(word, row, col, row_or_column, solution);
            }
            else
            {
                not_found.push_back(word);
            }
        }
    }
}
int main()
{

    std::vector<std::string> grid = {
        "xappleg",
        "dzeazkg",
        "zwazzbx",
        "dxnqzoy",
        "qyueytp",
        "pythtyg"};

    std::vector<std::string> words = {"peanut", "bot", "mango", "apple", "cinnamon"};
    std::vector<std::string> solution;
    std::vector<std::string> not_found;

    find_words(grid, words, solution, not_found);

    std::vector<std::string> expected_solution = {
        "#apple#",
        "##e####",
        "##a##b#",
        "##n##o#",
        "##u##t#",
        "##t####"};

    std::vector<std::string> expected_not_found = {"mango", "cinnamon"};

    if ((solution == expected_solution) && (not_found == expected_not_found))
    {
        std::cout << "test passed" << std::endl;
    }
    else
    {
        std::cout << "test failed" << std::endl;
    }

    std::cout << "solution:" << std::endl;
    for (int i = 0; i < solution.size(); i++)
    {
        std::cout << solution[i] << std::endl;
    }

    std::cout << "not found:" << std::endl;
    for (int i = 0; i < not_found.size(); i++)
    {
        std::cout << not_found[i] << std::endl;
    }
}