bytes_rstrip_impl(PyBytesObject *self, PyObject *bytes)

{
    return do_argstrip(self, RIGHTSTRIP, bytes);
}