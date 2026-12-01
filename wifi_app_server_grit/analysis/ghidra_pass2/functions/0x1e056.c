
cJSON_bool cJSON_IsNull(cJSON *item)

{
  uint uVar1;
  
  uVar1 = 0;
  if (item != (cJSON *)0x0) {
    uVar1 = (uint)((char)item->type == '\x04');
  }
  return uVar1;
}

