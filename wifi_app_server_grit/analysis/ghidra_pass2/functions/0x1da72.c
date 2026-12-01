
cJSON_bool cJSON_ReplaceItemInArray(cJSON *array,int which,cJSON *newitem)

{
  cJSON *item;
  cJSON_bool cVar1;
  cJSON *replacement;
  cJSON *parent;
  
  if (which < 0) {
    return (cJSON_bool)array;
  }
  item = (cJSON *)FUN_0001cca2();
  cVar1 = cJSON_ReplaceItemViaPointer(parent,item,replacement);
  return cVar1;
}

