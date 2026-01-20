static bool is_incl(struct tree *f) {
    return streqv(f->label, "incl") && f->value != NULL;
}