const AST *ast_default(const loc_t &loc)
{
    return new AST(loc, AST::DEFAULT);
}