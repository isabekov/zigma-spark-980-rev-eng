
cJSON_bool cJSON_IsRaw(cJSON *item)

{
  uint uVar1;
  
  uVar1 = 0;
  if (item != (cJSON *)0x0) {
    uVar1 = (uint)((char)item->type == -0x80);
  }
  return uVar1;
}

