
cJSON_bool cJSON_HasObjectItem(cJSON *object,char *string)

{
  cJSON *pcVar1;
  
  pcVar1 = cJSON_GetObjectItem(object,string);
  return (uint)(pcVar1 != (cJSON *)0x0);
}

