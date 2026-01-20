  size_t node_index(size_t index) const override {
    return subgraph_->execution_plan()[index];
  }