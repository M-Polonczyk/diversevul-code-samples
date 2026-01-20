pickle_free(PyObject *m)
{
    _Pickle_ClearState(_Pickle_GetState(m));
}