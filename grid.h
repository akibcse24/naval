#ifndef GRID_H
#define GRID_H
#include <vector>
#include <stdexcept>

// Function Template: Generic search in 2D grid
template <typename T>
bool findInGrid(const std::vector<std::vector<T>>& grid, T value) {
    for (const auto& row : grid) {
        for (const auto& cell : row) {
            if (cell == value) return true;
        }
    }
    return false;
}

// Template class (Generic programming)
template <typename T>
class Grid {
    std::vector<std::vector<T>> cells;
    int rows, cols;

public:
    Grid(int r, int c) : rows(r), cols(c) {
        cells.resize(r, std::vector<T>(c));
    }

    // Type Conversion Constructor: Convert Grid<T> to Grid<int> (for counting)
    template <typename U>
    Grid(const Grid<U>& other) : rows(other.getRows()), cols(other.getCols()) {
        cells.resize(rows, std::vector<T>(cols));
    }

    T& at(int r, int c) {
        if (r < 0 || r >= rows || c < 0 || c >= cols)
            throw std::out_of_range("Out of bounds");
        return cells[r][c];
    }

    int getRows() const { return rows; }
    int getCols() const { return cols; }

    // Fill entire grid with a value
    void fill(T val) {
        for (int r = 0; r < rows; ++r)
            for (int c = 0; c < cols; ++c)
                cells[r][c] = val;
    }

    // Expose cells for template conversions
    const std::vector<std::vector<T>>& getCells() const { return cells; }
};
#endif
