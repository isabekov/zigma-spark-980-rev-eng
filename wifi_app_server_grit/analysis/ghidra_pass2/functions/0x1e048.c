
cJSON_bool cJSON_IsBool(cJSON *item)

{
  cJSON_bool cVar1;
  
  cVar1 = 0;
  if ((item != (cJSON *)0x0) && (cVar1 = 0, (item->type & 3U) != 0)) {
    cVar1 = 1;
  }
  return cVar1;
}

