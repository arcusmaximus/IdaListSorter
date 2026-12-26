#pragma once

template<typename T>
struct QArrayDataPointer
{
public:
    const T* GetData() const
    {
        return pData ? pData : L"";
    }

private:
    void* pRefcount;
    T* pData;
    int size;
};
