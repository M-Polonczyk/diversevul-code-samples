        self_t& ssl(T&&)
        {
            
            static_assert(
              
              std::is_base_of<T, void>::value,
              "Define CROW_ENABLE_SSL to enable ssl support.");
            return *this;
        }