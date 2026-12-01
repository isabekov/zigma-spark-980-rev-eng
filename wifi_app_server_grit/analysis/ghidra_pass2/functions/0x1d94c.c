
cJSON_bool cJSON_AddItemReferenceToObject(cJSON *object,char *string,cJSON *item)

{
  undefined4 uVar1;
  cJSON_bool cVar2;
  
  if ((object == (cJSON *)0x0) || (string == (char *)0x0)) {
    return (cJSON_bool)object;
  }
  uVar1 = FUN_0001d218(item);
  cVar2 = FUN_0001d318(object,string,uVar1,0);
  return cVar2;
}

