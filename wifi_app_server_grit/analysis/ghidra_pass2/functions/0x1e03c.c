
cJSON_bool cJSON_IsTrue(cJSON *item)

{
  uint uVar1;
  
  uVar1 = 0;
  if (item != (cJSON *)0x0) {
    uVar1 = (uint)((char)item->type == '\x02');
  }
  return uVar1;
}

