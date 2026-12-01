
int set_reuse_map(cJSON *map)

{
  if (DAT_0004a32c != (cJSON *)0x0) {
    cJSON_Delete(DAT_0004a32c);
    DAT_0004a32c = (cJSON *)0x0;
    sys_log(3,"clear reuse map");
  }
  DAT_0004a32c = map;
  return 0;
}

