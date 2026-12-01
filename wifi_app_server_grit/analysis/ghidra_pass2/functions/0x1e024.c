
cJSON_bool cJSON_IsInvalid(cJSON *item)

{
  uint uVar1;
  
  uVar1 = 0;
  if (item != (cJSON *)0x0) {
    uVar1 = (uint)((char)item->type == '\0');
  }
  return uVar1;
}

