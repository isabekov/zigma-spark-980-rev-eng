
int * FUN_00073880(float param_1,float param_2,undefined4 param_3,int *param_4,int param_5,
                  int param_6,int *param_7)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  uint in_fpscr;
  float fVar12;
  uint uVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  undefined4 local_34;
  
  iVar9 = param_4[0xd];
  iVar7 = param_4[0xe];
  puVar1 = (undefined1 *)((undefined1 *)*param_7);
  param_7[1] = (int)puVar1;
  if ((iVar9 != 0) || (iVar7 != 0)) {
    fVar16 = BITCAST(float, param_4[0xf]);
    fVar12 = BITCAST(float, VCVT_S32_TO_F32(iVar7 + -1,(byte)(in_fpscr >> 0x16) & 3));
    puVar3 = (undefined1 *)((undefined1 *)param_7[2]);
    fVar15 = BITCAST(float, param_4[0xb]);
    fVar12 = BITCAST(float, VCVT_S32_TO_F32((int)(fVar12 - BITCAST(float, param_4[0xc])),
                                        (byte)(in_fpscr >> 0x16) & 3));
    uVar13 = (uint)(fVar12 + -param_1 / fVar16);
    uVar4 = param_6 + uVar13;
    local_34 = param_2;
    if (puVar1 == puVar3) {
      FUN_00033be4((int *)(param_7),(undefined1 *)((undefined1 *)&local_34));
      puVar3 = (undefined1 *)((undefined1 *)param_7[2]);
      puVar1 = (undefined1 *)((undefined1 *)param_7[1]);
    }
    else {
      local_34._0_1_ = SUB41(param_2,0);
      iVar2 = 0;
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = (undefined1)local_34;
        iVar2 = param_7[1];
        puVar3 = (undefined1 *)((undefined1 *)param_7[2]);
      }
      puVar1 = (undefined1 *)((undefined1 *)(iVar2 + 1));
      param_7[1] = (int)puVar1;
    }
    if (puVar1 == puVar3) {
      FUN_00033be4((int *)(param_7),(undefined1 *)((undefined1 *)((int)&local_34 + 1)));
      puVar3 = (undefined1 *)((undefined1 *)param_7[2]);
      puVar1 = (undefined1 *)((undefined1 *)param_7[1]);
    }
    else {
      iVar2 = 0;
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = local_34._1_1_;
        iVar2 = param_7[1];
        puVar3 = (undefined1 *)((undefined1 *)param_7[2]);
      }
      puVar1 = (undefined1 *)((undefined1 *)(iVar2 + 1));
      param_7[1] = (int)puVar1;
    }
    if (puVar1 == puVar3) {
      FUN_00033be4((int *)(param_7),(undefined1 *)((undefined1 *)((int)&local_34 + 2)));
      puVar3 = (undefined1 *)((undefined1 *)param_7[2]);
      puVar1 = (undefined1 *)((undefined1 *)param_7[1]);
    }
    else {
      iVar2 = 0;
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = local_34._2_1_;
        iVar2 = param_7[1];
        puVar3 = (undefined1 *)((undefined1 *)param_7[2]);
      }
      puVar1 = (undefined1 *)((undefined1 *)(iVar2 + 1));
      param_7[1] = (int)puVar1;
    }
    if (puVar3 == puVar1) {
      FUN_00033be4((int *)(param_7),(undefined1 *)((undefined1 *)((int)&local_34 + 3)));
      puVar3 = (undefined1 *)((undefined1 *)param_7[2]);
      puVar1 = (undefined1 *)((undefined1 *)param_7[1]);
    }
    else {
      iVar2 = 0;
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = local_34._3_1_;
        iVar2 = param_7[1];
        puVar3 = (undefined1 *)((undefined1 *)param_7[2]);
      }
      puVar1 = (undefined1 *)((undefined1 *)(iVar2 + 1));
      param_7[1] = (int)puVar1;
    }
    local_34 = param_1;
    if (puVar1 == puVar3) {
      FUN_00033be4((int *)(param_7),(undefined1 *)((undefined1 *)&local_34));
      puVar3 = (undefined1 *)((undefined1 *)param_7[2]);
      puVar1 = (undefined1 *)((undefined1 *)param_7[1]);
    }
    else {
      local_34._0_1_ = SUB41(param_1,0);
      iVar2 = 0;
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = (undefined1)local_34;
        iVar2 = param_7[1];
        puVar3 = (undefined1 *)((undefined1 *)param_7[2]);
      }
      puVar1 = (undefined1 *)((undefined1 *)(iVar2 + 1));
      param_7[1] = (int)puVar1;
    }
    if (puVar1 == puVar3) {
      FUN_00033be4((int *)(param_7),(undefined1 *)((undefined1 *)((int)&local_34 + 1)));
      puVar3 = (undefined1 *)((undefined1 *)param_7[2]);
      puVar1 = (undefined1 *)((undefined1 *)param_7[1]);
    }
    else {
      iVar2 = 0;
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = local_34._1_1_;
        iVar2 = param_7[1];
        puVar3 = (undefined1 *)((undefined1 *)param_7[2]);
      }
      puVar1 = (undefined1 *)((undefined1 *)(iVar2 + 1));
      param_7[1] = (int)puVar1;
    }
    if (puVar1 == puVar3) {
      FUN_00033be4((int *)(param_7),(undefined1 *)((undefined1 *)((int)&local_34 + 2)));
      puVar3 = (undefined1 *)((undefined1 *)param_7[2]);
      puVar1 = (undefined1 *)((undefined1 *)param_7[1]);
    }
    else {
      iVar2 = 0;
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = local_34._2_1_;
        iVar2 = param_7[1];
        puVar3 = (undefined1 *)((undefined1 *)param_7[2]);
      }
      puVar1 = (undefined1 *)((undefined1 *)(iVar2 + 1));
      param_7[1] = (int)puVar1;
    }
    if (puVar1 == puVar3) {
      FUN_00033be4((int *)(param_7),(undefined1 *)((undefined1 *)((int)&local_34 + 3)));
      puVar3 = (undefined1 *)((undefined1 *)param_7[2]);
      puVar1 = (undefined1 *)((undefined1 *)param_7[1]);
    }
    else {
      iVar2 = 0;
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = local_34._3_1_;
        iVar2 = param_7[1];
        puVar3 = (undefined1 *)((undefined1 *)param_7[2]);
      }
      puVar1 = (undefined1 *)((undefined1 *)(iVar2 + 1));
      param_7[1] = (int)puVar1;
    }
    local_34 = fVar16;
    if (puVar1 == puVar3) {
      FUN_00033be4((int *)(param_7),(undefined1 *)((undefined1 *)&local_34));
      puVar3 = (undefined1 *)((undefined1 *)param_7[2]);
      puVar1 = (undefined1 *)((undefined1 *)param_7[1]);
    }
    else {
      local_34._0_1_ = SUB41(fVar16,0);
      iVar2 = 0;
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = (undefined1)local_34;
        iVar2 = param_7[1];
        puVar3 = (undefined1 *)((undefined1 *)param_7[2]);
      }
      puVar1 = (undefined1 *)((undefined1 *)(iVar2 + 1));
      param_7[1] = (int)puVar1;
    }
    if (puVar1 == puVar3) {
      FUN_00033be4((int *)(param_7),(undefined1 *)((undefined1 *)((int)&local_34 + 1)));
      puVar3 = (undefined1 *)((undefined1 *)param_7[2]);
      puVar1 = (undefined1 *)((undefined1 *)param_7[1]);
    }
    else {
      iVar2 = 0;
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = local_34._1_1_;
        iVar2 = param_7[1];
        puVar3 = (undefined1 *)((undefined1 *)param_7[2]);
      }
      puVar1 = (undefined1 *)((undefined1 *)(iVar2 + 1));
      param_7[1] = (int)puVar1;
    }
    if (puVar1 == puVar3) {
      FUN_00033be4((int *)(param_7),(undefined1 *)((undefined1 *)((int)&local_34 + 2)));
      puVar3 = (undefined1 *)((undefined1 *)param_7[2]);
      puVar1 = (undefined1 *)((undefined1 *)param_7[1]);
    }
    else {
      iVar2 = 0;
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = local_34._2_1_;
        iVar2 = param_7[1];
        puVar3 = (undefined1 *)((undefined1 *)param_7[2]);
      }
      puVar1 = (undefined1 *)((undefined1 *)(iVar2 + 1));
      param_7[1] = (int)puVar1;
    }
    if (puVar1 == puVar3) {
      FUN_00033be4((int *)(param_7),(undefined1 *)((undefined1 *)((int)&local_34 + 3)));
    }
    else {
      iVar2 = 0;
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = local_34._3_1_;
        iVar2 = param_7[1];
      }
      param_7[1] = iVar2 + 1;
    }
    if ((int)uVar13 < (int)uVar4) {
      iVar10 = iVar9 * uVar13;
      fVar12 = BITCAST(float, VCVT_S32_TO_F32((int)fVar15,(byte)(in_fpscr >> 0x16) & 3));
      iVar14 = (int)(-param_2 / fVar16 + fVar12);
      iVar2 = param_5 + iVar14;
      do {
        if (iVar14 < iVar2) {
          uVar5 = ~uVar13 >> 0x1f;
          if (iVar7 <= (int)uVar13) {
            uVar5 = 0;
          }
          iVar8 = iVar14;
          if (uVar5 == 0) {
            do {
              puVar1 = (undefined1 *)((undefined1 *)param_7[1]);
              local_34 = BITCAST(float, CONCAT31(local_34._1_3_,0x80));
              if ((undefined1 *)param_7[2] == puVar1) {
                FUN_00033be4((int *)(param_7),(undefined1 *)((undefined1 *)&local_34));
              }
              else {
                iVar6 = 0;
                if (puVar1 != (undefined1 *)0x0) {
                  *puVar1 = 0x80;
                  iVar6 = param_7[1];
                }
                param_7[1] = iVar6 + 1;
              }
              iVar8 = iVar8 + 1;
            } while (iVar2 != iVar8);
          }
          else {
            do {
              bVar11 = iVar8 == 0;
              if (-1 < iVar8) {
                bVar11 = iVar9 == iVar8;
              }
              if (!bVar11 && (-1 < iVar8 && iVar8 <= iVar9)) {
                puVar1 = (undefined1 *)((undefined1 *)param_7[1]);
                if (puVar1 != (undefined1 *)param_7[2]) {
                  iVar6 = 0;
                  if (puVar1 != (undefined1 *)0x0) {
                    *puVar1 = *(undefined1 *)(*param_4 + iVar8 + iVar10);
                    iVar6 = param_7[1];
                  }
                  goto LAB_00073a9c;
                }
                FUN_00033be4((int *)(param_7),(undefined1 *)((undefined1 *)(*param_4 + iVar8 + iVar10)));
              }
              else {
                puVar1 = (undefined1 *)((undefined1 *)param_7[1]);
                local_34 = BITCAST(float, CONCAT31(local_34._1_3_,0x80));
                if (puVar1 == (undefined1 *)param_7[2]) {
                  FUN_00033be4((int *)(param_7),(undefined1 *)((undefined1 *)&local_34));
                }
                else {
                  iVar6 = 0;
                  if (puVar1 != (undefined1 *)0x0) {
                    *puVar1 = 0x80;
                    iVar6 = param_7[1];
                  }
LAB_00073a9c:
                  param_7[1] = iVar6 + 1;
                }
              }
              iVar8 = iVar8 + 1;
            } while (iVar8 != iVar2);
          }
        }
        uVar13 = uVar13 + 1;
        iVar10 = iVar10 + iVar9;
      } while (uVar13 != uVar4);
    }
  }
  return (int *)(param_7);
}

