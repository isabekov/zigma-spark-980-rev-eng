
undefined4 * FUN_0001ce84(int param_1,char *param_2,int param_3)

{
  __int32_t **pp_Var1;
  int iVar2;
  byte *pbVar3;
  int *piVar4;
  undefined4 *puVar5;
  char *pcVar6;
  byte *pbVar7;
  
  if (param_1 == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  else if (param_2 == (char *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    piVar4 = *(int **)(param_1 + 8);
    if (param_3 == 0) {
      for (; puVar5 = (undefined4 *)0x0, piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
        pcVar6 = (char *)piVar4[8];
        if (pcVar6 != (char *)0x0) {
          if (param_2 == pcVar6) {
            return piVar4;
          }
          pp_Var1 = __ctype_tolower_loc();
          pbVar3 = (byte *)(param_2 + -1);
          pbVar7 = (byte *)(pcVar6 + -1);
          while( true ) {
            pbVar3 = pbVar3 + 1;
            pbVar7 = pbVar7 + 1;
            if ((*pp_Var1)[*pbVar3] != (*pp_Var1)[*pbVar7]) break;
            if (*pbVar3 == 0) {
              return piVar4;
            }
          }
        }
      }
    }
    else {
      while ((puVar5 = piVar4, piVar4 != (undefined4 *)0x0 &&
             (iVar2 = strcmp(param_2,(char *)piVar4[8]), iVar2 != 0))) {
        piVar4 = (int *)*piVar4;
      }
    }
  }
  return puVar5;
}

