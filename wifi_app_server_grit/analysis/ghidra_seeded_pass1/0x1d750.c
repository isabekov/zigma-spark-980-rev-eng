
int cJSON_ParseWithOpts(char *param_1,int *param_2,int param_3)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  char **ppcVar4;
  undefined4 uVar5;
  char *local_3c;
  uint local_38;
  uint local_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  memset(&local_3c,0,0x1c);
  DAT_00049e04 = (char *)0x0;
  DAT_00049e08 = 0;
  if (param_1 != (char *)0x0) {
    local_3c = param_1;
    sVar1 = strlen(param_1);
    local_38 = sVar1 + 1;
    uStack_24 = DAT_0003f618;
    uStack_28 = DAT_0003f614;
    uStack_2c = DAT_0003f610;
    iVar2 = FUN_0001cede();
    if (iVar2 != 0) {
      ppcVar4 = (char **)0x0;
      if (local_3c != (char *)0x0) {
        if (local_34 == 0) {
          if ((4 < local_38) && (iVar3 = strncmp(local_3c,&DAT_0002b66f,3), iVar3 == 0)) {
            local_34 = 3;
          }
          ppcVar4 = &local_3c;
        }
        else {
          ppcVar4 = (char **)0x0;
        }
      }
      uVar5 = FUN_0001cc78(ppcVar4);
      iVar3 = FUN_0001d420(iVar2,uVar5);
      if ((iVar3 != 0) &&
         ((param_3 == 0 ||
          ((FUN_0001cc78(&local_3c), local_34 < local_38 && (local_3c[local_34] == '\0')))))) {
        if (param_2 == (int *)0x0) {
          return iVar2;
        }
        *param_2 = (int)(local_3c + local_34);
        return iVar2;
      }
      cJSON_Delete(iVar2);
    }
    if (local_38 <= local_34) {
      if (local_38 == 0) {
        local_34 = 0;
      }
      else {
        local_34 = local_38 - 1;
      }
    }
    if (param_2 != (int *)0x0) {
      *param_2 = (int)(param_1 + local_34);
    }
    DAT_00049e04 = param_1;
    DAT_00049e08 = local_34;
  }
  return 0;
}

