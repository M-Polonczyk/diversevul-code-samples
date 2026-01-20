output_buffer& ChangeCipherSpec::get(output_buffer& out) const
{
    return out << *this;
}