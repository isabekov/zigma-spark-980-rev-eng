
cJSON * cJSON_AddStringToObject(cJSON *object,char *name,char *string)

{
  cJSON *item;
  int iVar1;
  
  item = cJSON_CreateString(string);
  iVar1 = FUN_0001d318(object,name,item,0);
  if (iVar1 == 0) {
    cJSON_Delete(item);
    item = (cJSON *)0x0;
  }
  return item;
}

