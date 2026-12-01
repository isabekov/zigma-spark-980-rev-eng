
int wifi_app_data_map_clean_mode(char *name)

{
  char *local_14 [2];
  int local_c;
  
  local_c = -1;
  local_14[0] = name;
  enum_map_lookup((int *)&DAT_0002bc8c,7,&local_c,local_14);
  return local_c;
}

