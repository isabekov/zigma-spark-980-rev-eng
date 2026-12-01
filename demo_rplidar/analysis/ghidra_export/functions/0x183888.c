
void FUN_00183888(int param_1,undefined4 *******param_2,undefined4 *param_3,int param_4,int *param_5
                 )

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  undefined4 *local_2b8;
  int local_2b0;
  int local_29c;
  int local_298;
  undefined4 local_294;
  undefined4 ******appppppuStack_290 [14];
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  undefined4 *local_230;
  undefined4 *local_22c;
  undefined4 local_228;
  undefined4 local_224;
  undefined4 auStack_220 [14];
  int *local_1e8;
  undefined4 local_1e4;
  undefined1 auStack_1e0 [56];
  undefined1 auStack_1a8 [56];
  undefined1 auStack_170 [104];
  int *local_108 [2];
  void *local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined1 auStack_c8 [56];
  undefined1 auStack_90 [108];
  
  local_29c = 0;
  local_298 = 0;
  local_294 = 0;
  FUN_000ad5cc((undefined4 *)(appppppuStack_290),(undefined4 *******)(param_2));
  opencv_2a0c48((undefined4 *)(&local_1e8),(undefined4)(appppppuStack_290));
  (**(code **)(*local_1e8 + 0xc))(local_1e8,&local_1e8,appppppuStack_290,0xffffffff);
  FUN_00050150((int)((int)auStack_170));
  FUN_00050150((int)((int)auStack_1a8));
  FUN_00050150((int)((int)auStack_1e0));
  opencv_2a0b2c((undefined4 *)(local_108),(undefined4)(appppppuStack_290));
  (**(code **)(*local_108[0] + 0xc))(local_108[0],local_108,appppppuStack_290,0xffffffff);
  FUN_00050150((int)((int)auStack_90));
  FUN_00050150((int)((int)auStack_c8));
  FUN_00050150((int)((int)&local_100));
  local_230 = (undefined4 *)(&local_250);
  local_22c = (undefined4 *)(&local_228);
  local_258 = 0x42ff0000;
  local_224 = 0;
  local_228 = 0;
  local_24c = 0;
  local_250 = 0;
  local_254 = 0;
  local_238 = 0;
  local_23c = 0;
  local_240 = 0;
  local_248 = 0;
  local_244 = 0;
  local_234 = 0;
  FUN_0017e5d8((int)(param_1),(int)((int)param_2),(undefined4 *)(&local_258));
  iVar4 = *param_5;
  if ((param_5[1] - iVar4 >> 2) * -0x55555555 != 0) {
    iVar8 = 0;
    uVar11 = 0;
    local_2b0 = 0;
    do {
      uVar1 = FUN_0017d390((int)(param_1),(int)((int)&local_258),(int *)((int *)(iVar4 + iVar8 + 4)),(int)(0));
      if (uVar1 == 0x7f) {
        local_2b0 = local_2b0 + 1;
        local_1e8 = (int *)((int *)0xffffffff);
        local_1e4 = 0xffffffff;
        local_100 = (void *)((void *)0x0);
        local_fc = 0;
        local_f8 = 0;
        FUN_00182d50((int)(param_1),(int)((int)&local_258),(undefined4 *******)(appppppuStack_290),(int)(param_4),(int *)((int *)(*param_5 + iVar8 + 4))
                     ,(int *)((int *)&local_1e8),(int *)((int *)local_108),(int)(local_2b0),(char)('\0'),(char)('\0'));
        FUN_00183840((undefined4 *)(&local_29c),(undefined4 *)(local_108));
        if (local_100 != (void *)0x0) {
          operator_delete(local_100);
        }
      }
      iVar4 = *param_5;
      uVar11 = uVar11 + 1;
      iVar8 = iVar8 + 0xc;
    } while (uVar11 < (uint)((param_5[1] - iVar4 >> 2) * -0x55555555));
  }
  FUN_000ad5cc((undefined4 *)(auStack_220),(undefined4 *******)(param_2));
  iVar8 = 0;
  uVar11 = 0;
  iVar4 = local_29c;
  if ((local_298 - local_29c >> 3) * -0x55555555 != 0) {
    do {
      piVar9 = (int *)((int *)(iVar4 + iVar8));
      puVar12 = (undefined4 *)((undefined4 *)piVar9[3]);
      puVar13 = (undefined4 *)((undefined4 *)piVar9[2]);
      uVar1 = (int)puVar12 - (int)puVar13 >> 3;
      if ((uVar1 < 6) && (*(int *)(iVar4 + iVar8) == 2)) {
        if (uVar1 == 0) {
          if (puVar12 != puVar13) {
            local_2b8 = (undefined4 *)((undefined4 *)0x0);
            goto LAB_00183a80;
          }
        }
        else {
          local_2b8 = (undefined4 *)(operator_new((int)puVar12 - (int)puVar13));
          puVar13 = (undefined4 *)((undefined4 *)piVar9[2]);
          puVar12 = (undefined4 *)((undefined4 *)piVar9[3]);
          if (puVar13 != puVar12) {
LAB_00183a80:
            puVar5 = (undefined4 *)(local_2b8);
            puVar6 = (undefined4 *)(puVar13);
            do {
              if (puVar5 != (undefined4 *)0x0) {
                *puVar5 = *puVar6;
                puVar5[1] = puVar6[1];
              }
              puVar6 = (undefined4 *)(puVar6 + 2);
              puVar5 = (undefined4 *)(puVar5 + 2);
            } while (puVar6 != puVar12);
            iVar4 = (int)(((int)puVar6 - (int)(puVar13 + 2) & 0xfffffff8U) + 8) >> 3;
            if (iVar4 != 0) {
              puVar12 = (undefined4 *)(local_2b8 + 9);
              iVar14 = 0;
              do {
                HintPreloadData(puVar12);
                iVar3 = puVar12[-8];
                if (*(int *)(param_4 + 8) == 0) {
LAB_00183ae8:
                  FUN_0017d188((int)(param_1),(int)((int)auStack_220),(int *)(puVar12 + -9),(uint)(0),(char)('\x01'));
                }
                else {
                  iVar2 = param_4 + 4;
                  iVar7 = *(int *)(param_4 + 8);
                  do {
                    while ((iVar10 = *(int *)(iVar7 + 0x14), iVar3 != iVar10 && iVar10 <= iVar3 ||
                           ((iVar3 == iVar10 && (*(int *)(iVar7 + 0x10) < (int)puVar12[-9]))))) {
                      iVar7 = *(int *)(iVar7 + 0xc);
                      if (iVar7 == 0) goto LAB_00183adc;
                    }
                    piVar9 = (int *)((int *)(iVar7 + 8));
                    iVar2 = iVar7;
                    iVar7 = *piVar9;
                  } while (*piVar9 != 0);
LAB_00183adc:
                  if ((((iVar2 == param_4 + 4) || (iVar3 < *(int *)(iVar2 + 0x14))) ||
                      ((iVar3 == *(int *)(iVar2 + 0x14) &&
                       ((int)puVar12[-9] < *(int *)(iVar2 + 0x10))))) ||
                     (*(int *)(iVar2 + 0x18) == -1)) goto LAB_00183ae8;
                }
                iVar14 = iVar14 + 1;
                puVar12 = (undefined4 *)(puVar12 + 2);
              } while (iVar14 != iVar4);
            }
            if (local_2b8 == (undefined4 *)0x0) goto LAB_00183b0a;
          }
          operator_delete(local_2b8);
        }
LAB_00183b0a:
        piVar9 = (int *)((int *)(local_29c + iVar8));
        iVar14 = *piVar9;
        iVar4 = local_29c;
      }
      else {
        iVar14 = *piVar9;
      }
      if (iVar14 == 1) {
        FUN_0017d188((int)(param_1),(int)((int)auStack_220),(int *)((int *)(piVar9[3] + -8)),(uint)(0),(char)('\x01'));
        iVar4 = local_29c;
      }
      uVar11 = uVar11 + 1;
      iVar8 = iVar8 + 0x18;
    } while (uVar11 < (uint)((local_298 - iVar4 >> 3) * -0x55555555));
  }
  FUN_0012aa90((undefined4 *)(param_3),(undefined4 *)(auStack_220));
  FUN_00050150((int)((int)auStack_220));
  FUN_00050150((int)((int)&local_258));
  FUN_00050150((int)((int)appppppuStack_290));
  FUN_0017ef60((int *)(&local_29c));
  return;
}

