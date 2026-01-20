void BackUpToPreviousSlash(int path_begin_in_output, CanonOutput* output) {
  DCHECK(output->length() > 0);

  int i = output->length() - 1;
  DCHECK(output->at(i) == '/');
  if (i == path_begin_in_output)
    return; 

  
  i--;
  while (output->at(i) != '/' && i > path_begin_in_output)
    i--;

  
  output->set_length(i + 1);
}