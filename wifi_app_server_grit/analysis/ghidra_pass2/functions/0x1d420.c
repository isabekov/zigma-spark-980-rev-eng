
undefined4 FUN_0001d420(int param_1,int *param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  cJSON *pcVar5;
  char *pcVar6;
  uint uVar7;
  cJSON *item;
  int iVar8;
  uint uVar9;
  cJSON *pcVar10;
  uint uVar11;
  bool bVar12;
  double dVar13;
  byte *local_64;
  byte local_60 [64];
  
  if (param_2 == (int *)0x0) {
    return 0;
  }
  iVar8 = *param_2;
  if (iVar8 == 0) {
    return 0;
  }
  uVar7 = param_2[2];
  uVar9 = param_2[1];
  uVar11 = uVar7 + 4;
  if ((uVar11 <= uVar9) && (iVar3 = strncmp((char *)(iVar8 + uVar7),"null",4), iVar3 == 0)) {
    *(undefined4 *)(param_1 + 0xc) = 4;
    param_2[2] = uVar11;
    return 1;
  }
  if ((uVar7 + 5 <= uVar9) && (iVar3 = strncmp((char *)(iVar8 + uVar7),"false",5), iVar3 == 0)) {
    *(undefined4 *)(param_1 + 0xc) = 1;
    param_2[2] = uVar7 + 5;
    return 1;
  }
  if ((uVar11 <= uVar9) && (iVar3 = strncmp((char *)(iVar8 + uVar7),"true",4), iVar3 == 0)) {
    *(undefined4 *)(param_1 + 0xc) = 2;
    *(undefined4 *)(param_1 + 0x14) = 1;
    param_2[2] = uVar11;
    return 1;
  }
  if (uVar9 <= uVar7) {
    return 0;
  }
  uVar11 = (uint)*(byte *)(iVar8 + uVar7);
  if (uVar11 == 0x22) {
    uVar4 = FUN_0001caa8(param_1,param_2);
    return uVar4;
  }
  if ((uVar11 == 0x2d) || (uVar11 - 0x30 < 10)) {
    iVar3 = 0;
    local_64 = (byte *)0x0;
    do {
      bVar1 = *(byte *)(iVar8 + uVar7 + iVar3);
      if (bVar1 < 0x3a) {
        if (((bVar1 < 0x30) && (bVar1 != 0x2d)) && (bVar1 != 0x2e)) {
          bVar12 = bVar1 == 0x2b;
          goto LAB_0001d4dc;
        }
      }
      else if (bVar1 != 0x45) {
        bVar12 = bVar1 == 0x65;
LAB_0001d4dc:
        if (!bVar12) goto LAB_0001d4ea;
      }
      local_60[iVar3] = bVar1;
      iVar3 = iVar3 + 1;
      if ((iVar3 == 0x3f) || (iVar3 == uVar9 - uVar7)) goto LAB_0001d4ea;
    } while( true );
  }
  if (uVar11 == 0x5b) {
    if (999 < (uint)param_2[3]) {
      return 0;
    }
    param_2[3] = param_2[3] + 1;
    if (*(char *)(iVar8 + uVar7) != '[') {
      return 0;
    }
    param_2[2] = uVar7 + 1;
    FUN_0001cc78(param_2);
    uVar7 = param_2[2];
    if (uVar7 < (uint)param_2[1]) {
      if (*(char *)(*param_2 + uVar7) == ']') {
        item = (cJSON *)0x0;
      }
      else {
        item = (cJSON *)0x0;
        param_2[2] = uVar7 - 1;
        pcVar10 = (cJSON *)0x0;
        do {
          pcVar5 = (cJSON *)FUN_0001cede(param_2[4]);
          if (pcVar5 == (cJSON *)0x0) {
            if (item == (cJSON *)0x0) {
              return 0;
            }
            goto LAB_0001d5f6;
          }
          if (item == (cJSON *)0x0) {
            item = pcVar5;
          }
          else {
            pcVar10->next = pcVar5;
            pcVar5->prev = pcVar10;
          }
          param_2[2] = param_2[2] + 1;
          FUN_0001cc78(param_2);
          iVar8 = FUN_0001d420(pcVar5,param_2);
          if (iVar8 == 0) goto LAB_0001d5f6;
          FUN_0001cc78(param_2);
          if ((uint)param_2[1] <= (uint)param_2[2]) goto LAB_0001d5f6;
          cVar2 = *(char *)(*param_2 + param_2[2]);
          pcVar10 = pcVar5;
        } while (cVar2 == ',');
        if (cVar2 != ']') goto LAB_0001d5f6;
      }
      param_2[3] = param_2[3] + -1;
      *(undefined4 *)(param_1 + 0xc) = 0x20;
      *(cJSON **)(param_1 + 8) = item;
      goto LAB_0001d5e2;
    }
  }
  else {
    if (uVar11 != 0x7b) {
      return 0;
    }
    if (999 < (uint)param_2[3]) {
      return 0;
    }
    param_2[3] = param_2[3] + 1;
    if (*(char *)(iVar8 + uVar7) != '{') {
      return 0;
    }
    param_2[2] = uVar7 + 1;
    FUN_0001cc78(param_2);
    uVar7 = param_2[2];
    if (uVar7 < (uint)param_2[1]) {
      if (*(char *)(*param_2 + uVar7) == '}') {
        item = (cJSON *)0x0;
      }
      else {
        item = (cJSON *)0x0;
        param_2[2] = uVar7 - 1;
        pcVar10 = (cJSON *)0x0;
        do {
          pcVar5 = (cJSON *)FUN_0001cede(param_2[4]);
          if (pcVar5 == (cJSON *)0x0) {
            if (item == (cJSON *)0x0) {
              return 0;
            }
            goto LAB_0001d5f6;
          }
          if (item == (cJSON *)0x0) {
            item = pcVar5;
          }
          else {
            pcVar10->next = pcVar5;
            pcVar5->prev = pcVar10;
          }
          param_2[2] = param_2[2] + 1;
          FUN_0001cc78(param_2);
          iVar8 = FUN_0001caa8(pcVar5,param_2);
          if (iVar8 == 0) goto LAB_0001d5f6;
          FUN_0001cc78(param_2);
          pcVar6 = pcVar5->valuestring;
          uVar7 = param_2[1];
          pcVar5->valuestring = (char *)0x0;
          pcVar5->string = pcVar6;
          uVar9 = param_2[2];
          if ((uVar7 <= uVar9) || (*(char *)(*param_2 + uVar9) != ':')) goto LAB_0001d5f6;
          param_2[2] = uVar9 + 1;
          FUN_0001cc78(param_2);
          iVar8 = FUN_0001d420(pcVar5,param_2);
          if (iVar8 == 0) goto LAB_0001d5f6;
          FUN_0001cc78(param_2);
          if ((uint)param_2[1] <= (uint)param_2[2]) goto LAB_0001d5f6;
          cVar2 = *(char *)(*param_2 + param_2[2]);
          pcVar10 = pcVar5;
        } while (cVar2 == ',');
        if (cVar2 != '}') {
LAB_0001d5f6:
          cJSON_Delete(item);
          return 0;
        }
      }
      param_2[3] = param_2[3] + -1;
      *(undefined4 *)(param_1 + 0xc) = 0x40;
      *(cJSON **)(param_1 + 8) = item;
LAB_0001d5e2:
      param_2[2] = param_2[2] + 1;
      return 1;
    }
  }
  param_2[2] = uVar7 - 1;
  return 0;
LAB_0001d4ea:
  local_60[iVar3] = 0;
  dVar13 = strtod((char *)local_60,(char **)&local_64);
  if (local_64 == local_60) {
    return 0;
  }
  *(double *)(param_1 + 0x18) = dVar13;
  if (dVar13 < 2147483647.0) {
    if (-2147483648.0 < dVar13) {
      *(int *)(param_1 + 0x14) = (int)(longlong)dVar13;
      goto LAB_0001d51a;
    }
    uVar4 = 0x80000000;
  }
  else {
    uVar4 = 0x7fffffff;
  }
  *(undefined4 *)(param_1 + 0x14) = uVar4;
LAB_0001d51a:
  iVar8 = param_2[2];
  *(undefined4 *)(param_1 + 0xc) = 8;
  param_2[2] = (int)(local_64 + (iVar8 - (int)local_60));
  return 1;
}

