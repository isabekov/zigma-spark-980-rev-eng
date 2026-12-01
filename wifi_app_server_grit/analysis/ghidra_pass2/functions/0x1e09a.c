
cJSON_bool cJSON_IsObject(cJSON *item)

{
  uint uVar1;
  
  uVar1 = 0;
  if (item != (cJSON *)0x0) {
    uVar1 = (uint)((char)item->type == '@');
  }
  return uVar1;
}

