
int wifi_app_data_map_water_adjust(char *name)

{
  char *local_14 [2];
  int local_c;
  
  local_c = -1;
  local_14[0] = name;
  enum_map_lookup((int *)&DAT_0002bcf4,6,&local_c,local_14);
  return local_c;
}

