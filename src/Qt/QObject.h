#pragma once

struct QMetaObjectPrivate
{
    int revision;
    int className;
};

class QMetaObject
{
public:
    const char* className()
    {
        return rawStringData(pPrivateData->className);
    }

private:
    const char* rawStringData(int index)
    {
        int offset = ((const int*)pStringData)[2 * index];
        return pStringData + offset;
    }

    QMetaObject* pObject;
    QMetaObject* (*pGetObject)();
    const char* pStringData;
    QMetaObjectPrivate* pPrivateData;
};

class QObject
{
public:
    virtual QMetaObject* metaObject() = 0;
};
