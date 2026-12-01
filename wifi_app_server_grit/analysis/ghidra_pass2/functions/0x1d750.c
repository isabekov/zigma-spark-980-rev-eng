
cJSON * cJSON_ParseWithOpts(char *value,char **return_parse_end,cJSON_bool require_null_terminated)

{
  size_t sVar1;
  cJSON *item;
  int iVar2;
  char **ppcVar3;
  undefined4 uVar4;
  char *local_3c;
  uint local_38;
  uint local_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  memset(&local_3c,0,0x1c);
  DAT_00049e04 = (char *)0x0;
  DAT_00049e08 = 0;
  if (value != (char *)0x0) {
    local_3c = value;
    sVar1 = strlen(value);
    local_38 = sVar1 + 1;
    uStack_24 = DAT_0003f618;
    uStack_28 = DAT_0003f614;
    uStack_2c = DAT_0003f610;
    item = (cJSON *)FUN_0001cede();
    if (item != (cJSON *)0x0) {
      ppcVar3 = (char **)0x0;
      if (local_3c != (char *)0x0) {
        if (local_34 == 0) {
          if ((4 < local_38) && (iVar2 = strncmp(local_3c,&DAT_0002b66f,3), iVar2 == 0)) {
            local_34 = 3;
          }
          ppcVar3 = &local_3c;
        }
        else {
          ppcVar3 = (char **)0x0;
        }
      }
      uVar4 = FUN_0001cc78(ppcVar3);
      iVar2 = FUN_0001d420(item,uVar4);
      if ((iVar2 != 0) &&
         ((require_null_terminated == 0 ||
          ((FUN_0001cc78(&local_3c), local_34 < local_38 && (local_3c[local_34] == '\0')))))) {
        if (return_parse_end == (char **)0x0) {
          return item;
        }
        *return_parse_end = local_3c + local_34;
        return item;
      }
      cJSON_Delete(item);
    }
    if (local_38 <= local_34) {
      if (local_38 == 0) {
        local_34 = 0;
      }
      else {
        local_34 = local_38 - 1;
      }
    }
    if (return_parse_end != (char **)0x0) {
      *return_parse_end = value + local_34;
    }
    DAT_00049e04 = value;
    DAT_00049e08 = local_34;
  }
  return (cJSON *)0x0;
}

