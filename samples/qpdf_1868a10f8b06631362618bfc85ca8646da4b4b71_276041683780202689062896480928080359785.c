static void handle_help_version(int argc, char* argv[])
{
    if ((argc == 2) &&
        ((strcmp(argv[1], "--version") == 0) ||
         (strcmp(argv[1], "-version") == 0)))
    {
        
        
        
        
        

        
        
        std::cout
            << whoami << " version " << QPDF::QPDFVersion() << std::endl
            << "Copyright (c) 2005-2017 Jay Berkenbilt"
            << std::endl
            << "This software may be distributed under the terms of version 2 of the"
            << std::endl
            << "Artistic License which may be found in the source distribution.  It is"
            << std::endl
            << "provided \"as is\" without express or implied warranty."
            << std::endl;
        exit(0);
    }

    if ((argc == 2) &&
        ((strcmp(argv[1], "--help") == 0) ||
         (strcmp(argv[1], "-help") == 0)))
    {
        std::cout << help;
        exit(0);
    }
}