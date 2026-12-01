
cJSON * cJSON_Duplicate(cJSON *item,cJSON_bool recurse)

{
  cJSON *item_00;
  char *pcVar1;
  cJSON *pcVar2;
  undefined4 uVar3;
  cJSON *item_01;
  cJSON *pcVar4;
  
  if (item == (cJSON *)0x0) {
    return (cJSON *)0x0;
  }
  item_00 = (cJSON *)FUN_0001cede(DAT_0003f610);
  if (item_00 == (cJSON *)0x0) {
    return (cJSON *)0x0;
  }
  item_00->type = item->type & 0xfffffeff;
  item_00->valueint = item->valueint;
  uVar3 = *(undefined4 *)((int)&item->valuedouble + 4);
  *(undefined4 *)&item_00->valuedouble = *(undefined4 *)&item->valuedouble;
  *(undefined4 *)((int)&item_00->valuedouble + 4) = uVar3;
  if (item->valuestring != (char *)0x0) {
    pcVar1 = (char *)FUN_0001d2ec();
    item_00->valuestring = pcVar1;
    if (pcVar1 == (char *)0x0) goto LAB_0001df4e;
  }
  pcVar1 = item->string;
  if (pcVar1 != (char *)0x0) {
    if (-1 < item->type << 0x16) {
      pcVar1 = (char *)FUN_0001d2ec();
    }
    item_00->string = pcVar1;
    if (pcVar1 == (char *)0x0) goto LAB_0001df4e;
  }
  if (recurse == 0) {
    return item_00;
  }
  item_01 = item->child;
  pcVar4 = (cJSON *)0x0;
  while( true ) {
    if (item_01 == (cJSON *)0x0) {
      return item_00;
    }
    pcVar2 = cJSON_Duplicate(item_01,1);
    if (pcVar2 == (cJSON *)0x0) break;
    if (pcVar4 == (cJSON *)0x0) {
      item_00->child = pcVar2;
    }
    else {
      pcVar4->next = pcVar2;
      pcVar2->prev = pcVar4;
    }
    item_01 = item_01->next;
    pcVar4 = pcVar2;
  }
LAB_0001df4e:
  cJSON_Delete(item_00);
  return (cJSON *)0x0;
}

