
cJSON * cJSON_AddNumberToObject(cJSON *object,char *name,double number)

{
  cJSON *item;
  int iVar1;
  
  item = cJSON_CreateNumber(number);
  iVar1 = FUN_0001d318(object,name,item,0);
  if (iVar1 == 0) {
    cJSON_Delete(item);
    item = (cJSON *)0x0;
  }
  return item;
}

