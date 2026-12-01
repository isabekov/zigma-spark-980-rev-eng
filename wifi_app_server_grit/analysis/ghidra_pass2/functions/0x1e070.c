
cJSON_bool cJSON_IsString(cJSON *item)

{
  uint uVar1;
  
  uVar1 = 0;
  if (item != (cJSON *)0x0) {
    uVar1 = (uint)((char)item->type == '\x10');
  }
  return uVar1;
}

