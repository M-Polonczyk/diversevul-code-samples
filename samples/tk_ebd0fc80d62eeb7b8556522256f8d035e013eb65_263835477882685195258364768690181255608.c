ip_alloc(self)
    VALUE self;
{
    return TypedData_Wrap_Struct(self, &tcltkip_type, 0);
}