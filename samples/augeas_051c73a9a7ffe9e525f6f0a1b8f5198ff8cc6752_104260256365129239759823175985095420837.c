static bool is_excl(struct tree *f) {
    return streqv(f->label, "excl") && f->value != NULL;
}