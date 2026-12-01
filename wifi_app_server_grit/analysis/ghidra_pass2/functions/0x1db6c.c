
cJSON * cJSON_AddBoolToObject(cJSON *object,char *name,cJSON_bool boolean)

{
  cJSON *item;
  int iVar1;
  
  item = cJSON_CreateBool(boolean);
  iVar1 = FUN_0001d318(object,name,item,0);
  if (iVar1 == 0) {
    cJSON_Delete(item);
    item = (cJSON *)0x0;
  }
  return item;
}

