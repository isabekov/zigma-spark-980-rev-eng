
int cJSON_GetArraySize(cJSON *array)

{
  int iVar1;
  cJSON *pcVar2;
  
  iVar1 = 0;
  if (array != (cJSON *)0x0) {
    iVar1 = 0;
    for (pcVar2 = array->child; pcVar2 != (cJSON *)0x0; pcVar2 = pcVar2->next) {
      iVar1 = iVar1 + 1;
    }
  }
  return iVar1;
}

