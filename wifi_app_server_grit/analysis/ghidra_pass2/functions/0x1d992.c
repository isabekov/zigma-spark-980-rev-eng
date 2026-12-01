
cJSON * cJSON_DetachItemFromArray(cJSON *array,int which)

{
  cJSON *pcVar1;
  cJSON *parent;
  
  if (which < 0) {
    return (cJSON *)0x0;
  }
  pcVar1 = (cJSON *)FUN_0001cca2();
  pcVar1 = cJSON_DetachItemViaPointer(parent,pcVar1);
  return pcVar1;
}

