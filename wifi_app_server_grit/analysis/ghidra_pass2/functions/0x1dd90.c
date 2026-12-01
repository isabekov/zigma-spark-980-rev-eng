
cJSON * cJSON_AddObjectToObject(cJSON *object,char *name)

{
  cJSON *item;
  int iVar1;
  
  item = cJSON_CreateObject();
  iVar1 = FUN_0001d318(object,name,item,0);
  if (iVar1 == 0) {
    cJSON_Delete(item);
    item = (cJSON *)0x0;
  }
  return item;
}

