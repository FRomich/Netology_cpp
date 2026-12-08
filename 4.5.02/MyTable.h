#pragma once

template<class T>
class MyTable
{
public:
    MyTable(std::size_t col, std::size_t row)
        : m_col(col),
          m_row(row),
          m_array(nullptr)
    {
        if (col == 0 || row == 0)
            throw std::invalid_argument("Invalid table dimensions");

        m_array = new T* [m_col] {};

        try
        {
            for (std::size_t i = 0; i < m_col; ++i)
                m_array[i] = new T[m_row]{};
        }
        catch (...)
        {
            for (std::size_t i = 0; i < m_col; ++i)
                delete[] m_array[i];

            delete[] m_array;
            throw;
        }
    }

    MyTable(const MyTable& other)
        : MyTable(other.m_col, other.m_row)
    {
        for (std::size_t i = 0; i < m_col; ++i)
            for (std::size_t j = 0; j < m_row; ++j)
                m_array[i][j] = other.m_array[i][j];
    }

    MyTable& operator=(const MyTable& other)
    {
        if (this == &other)
            return *this;

        MyTable temp(other);
        std::swap(m_col, temp.m_col);
        std::swap(m_row, temp.m_row);
        std::swap(m_array, temp.m_array);

        return *this;
    }

    MyTable(MyTable&& other) noexcept
        : m_col(std::exchange(other.m_col, 0)),
          m_row(std::exchange(other.m_row, 0)),
          m_array(std::exchange(other.m_array, nullptr))
    {}

    T* operator[](std::size_t col)
    {
        if (col >= m_col)
            throw std::out_of_range("Column out of range");

        return m_array[col];
    }

    const T* operator[](std::size_t col) const
    {
        if (col >= m_col)
            throw std::out_of_range("Column out of range");

        return m_array[col];
    }

    MyTable& operator=(MyTable&& other) noexcept
    {
        if (this == &other)
            return *this;

        if (m_array)
        {
            for (std::size_t i = 0; i < m_col; ++i)
                delete[] m_array[i];

            delete[] m_array;
        }

        m_col = std::exchange(other.m_col, 0);
        m_row = std::exchange(other.m_row, 0);
        m_array = std::exchange(other.m_array, nullptr);

        return *this;
    }

    std::size_t Size() const noexcept
    {
        return m_col * m_row;
    }
    
    ~MyTable()
    {
        if (m_array)
        {
            for (std::size_t i = 0; i < m_col; ++i)
                delete[] m_array[i];

            delete[] m_array;
        }

        m_array = nullptr;
        m_col = 0;
        m_row = 0;
    };

private:
    std::size_t m_col;
    std::size_t m_row;
    T** m_array = nullptr;
};

