
cJSON * cJSON_CreateRaw(char *raw)

{
  cJSON *item;
  char *pcVar1;
  
  item = (cJSON *)FUN_0001cede(DAT_0003f610);
  if (item != (cJSON *)0x0) {
    item->type = 0x80;
    pcVar1 = (char *)FUN_0001d2ec(raw);
    item->valuestring = pcVar1;
    if (pcVar1 == (char *)0x0) {
      cJSON_Delete(item);
      item = (cJSON *)0x0;
    }
  }
  return item;
}

