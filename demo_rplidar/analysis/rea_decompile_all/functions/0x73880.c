// rea decompile_all
// name: FUN_00073880
// address: 0x73880
// body: available
// range: 0x73880-0x73ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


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
  bool bVar10;
  uint in_fpscr;
  float fVar11;
  uint uVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  undefined4 local_34;
  
  iVar9 = param_4[0xd];
  iVar7 = param_4[0xe];
  puVar1 = (undefined1 *)*param_7;
  param_7[1] = (int)puVar1;
  if ((iVar9 != 0) || (iVar7 != 0)) {
    fVar15 = (float)param_4[0xf];
    fVar11 = (float)VectorSignedToFloat(iVar7 + -1,(byte)(in_fpscr >> 0x16) & 3);
    puVar3 = (undefined1 *)param_7[2];
    fVar14 = (float)param_4[0xb];
    fVar11 = (float)VectorSignedToFloat((int)(fVar11 - (float)param_4[0xc]),
                                        (byte)(in_fpscr >> 0x16) & 3);
    uVar12 = (uint)(fVar11 + -param_1 / fVar15);
    uVar4 = param_6 + uVar12;
    local_34 = param_2;
    if (puVar1 == puVar3) {
      FUN_00033be4(param_7,&local_34);
      puVar3 = (undefined1 *)param_7[2];
      puVar1 = (undefined1 *)param_7[1];
    }
    else {
      local_34._0_1_ = SUB41(param_2,0);
      iVar2 = 0;
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = (undefined1)local_34;
        iVar2 = param_7[1];
        puVar3 = (undefined1 *)param_7[2];
      }
      puVar1 = (undefined1 *)(iVar2 + 1);
      param_7[1] = (int)puVar1;
    }
    if (puVar1 == puVar3) {
      FUN_00033be4(param_7,(int)&local_34 + 1);
      puVar3 = (undefined1 *)param_7[2];
      puVar1 = (undefined1 *)param_7[1];
    }
    else {
      iVar2 = 0;
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = local_34._1_1_;
        iVar2 = param_7[1];
        puVar3 = (undefined1 *)param_7[2];
      }
      puVar1 = (undefined1 *)(iVar2 + 1);
      param_7[1] = (int)puVar1;
    }
    if (puVar1 == puVar3) {
      FUN_00033be4(param_7,(int)&local_34 + 2);
      puVar3 = (undefined1 *)param_7[2];
      puVar1 = (undefined1 *)param_7[1];
    }
    else {
      iVar2 = 0;
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = local_34._2_1_;
        iVar2 = param_7[1];
        puVar3 = (undefined1 *)param_7[2];
      }
      puVar1 = (undefined1 *)(iVar2 + 1);
      param_7[1] = (int)puVar1;
    }
    if (puVar3 == puVar1) {
      FUN_00033be4(param_7,(int)&local_34 + 3);
      puVar3 = (undefined1 *)param_7[2];
      puVar1 = (undefined1 *)param_7[1];
    }
    else {
      iVar2 = 0;
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = local_34._3_1_;
        iVar2 = param_7[1];
        puVar3 = (undefined1 *)param_7[2];
      }
      puVar1 = (undefined1 *)(iVar2 + 1);
      param_7[1] = (int)puVar1;
    }
    local_34 = param_1;
    if (puVar1 == puVar3) {
      FUN_00033be4(param_7,&local_34);
      puVar3 = (undefined1 *)param_7[2];
      puVar1 = (undefined1 *)param_7[1];
    }
    else {
      local_34._0_1_ = SUB41(param_1,0);
      iVar2 = 0;
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = (undefined1)local_34;
        iVar2 = param_7[1];
        puVar3 = (undefined1 *)param_7[2];
      }
      puVar1 = (undefined1 *)(iVar2 + 1);
      param_7[1] = (int)puVar1;
    }
    if (puVar1 == puVar3) {
      FUN_00033be4(param_7,(int)&local_34 + 1);
      puVar3 = (undefined1 *)param_7[2];
      puVar1 = (undefined1 *)param_7[1];
    }
    else {
      iVar2 = 0;
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = local_34._1_1_;
        iVar2 = param_7[1];
        puVar3 = (undefined1 *)param_7[2];
      }
      puVar1 = (undefined1 *)(iVar2 + 1);
      param_7[1] = (int)puVar1;
    }
    if (puVar1 == puVar3) {
      FUN_00033be4(param_7,(int)&local_34 + 2);
      puVar3 = (undefined1 *)param_7[2];
      puVar1 = (undefined1 *)param_7[1];
    }
    else {
      iVar2 = 0;
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = local_34._2_1_;
        iVar2 = param_7[1];
        puVar3 = (undefined1 *)param_7[2];
      }
      puVar1 = (undefined1 *)(iVar2 + 1);
      param_7[1] = (int)puVar1;
    }
    if (puVar1 == puVar3) {
      FUN_00033be4(param_7,(int)&local_34 + 3);
      puVar3 = (undefined1 *)param_7[2];
      puVar1 = (undefined1 *)param_7[1];
    }
    else {
      iVar2 = 0;
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = local_34._3_1_;
        iVar2 = param_7[1];
        puVar3 = (undefined1 *)param_7[2];
      }
      puVar1 = (undefined1 *)(iVar2 + 1);
      param_7[1] = (int)puVar1;
    }
    local_34 = fVar15;
    if (puVar1 == puVar3) {
      FUN_00033be4(param_7,&local_34);
      puVar3 = (undefined1 *)param_7[2];
      puVar1 = (undefined1 *)param_7[1];
    }
    else {
      local_34._0_1_ = SUB41(fVar15,0);
      iVar2 = 0;
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = (undefined1)local_34;
        iVar2 = param_7[1];
        puVar3 = (undefined1 *)param_7[2];
      }
      puVar1 = (undefined1 *)(iVar2 + 1);
      param_7[1] = (int)puVar1;
    }
    if (puVar1 == puVar3) {
      FUN_00033be4(param_7,(int)&local_34 + 1);
      puVar3 = (undefined1 *)param_7[2];
      puVar1 = (undefined1 *)param_7[1];
    }
    else {
      iVar2 = 0;
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = local_34._1_1_;
        iVar2 = param_7[1];
        puVar3 = (undefined1 *)param_7[2];
      }
      puVar1 = (undefined1 *)(iVar2 + 1);
      param_7[1] = (int)puVar1;
    }
    if (puVar1 == puVar3) {
      FUN_00033be4(param_7,(int)&local_34 + 2);
      puVar3 = (undefined1 *)param_7[2];
      puVar1 = (undefined1 *)param_7[1];
    }
    else {
      iVar2 = 0;
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = local_34._2_1_;
        iVar2 = param_7[1];
        puVar3 = (undefined1 *)param_7[2];
      }
      puVar1 = (undefined1 *)(iVar2 + 1);
      param_7[1] = (int)puVar1;
    }
    if (puVar1 == puVar3) {
      FUN_00033be4(param_7,(int)&local_34 + 3);
    }
    else {
      iVar2 = 0;
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = local_34._3_1_;
        iVar2 = param_7[1];
      }
      param_7[1] = iVar2 + 1;
    }
    if ((int)uVar12 < (int)uVar4) {
      iVar2 = iVar9 * uVar12;
      fVar11 = (float)VectorSignedToFloat((int)fVar14,(byte)(in_fpscr >> 0x16) & 3);
      iVar13 = (int)(-param_2 / fVar15 + fVar11);
      param_5 = param_5 + iVar13;
      do {
        if (iVar13 < param_5) {
          uVar5 = ~uVar12 >> 0x1f;
          if (iVar7 <= (int)uVar12) {
            uVar5 = 0;
          }
          iVar8 = iVar13;
          if (uVar5 == 0) {
            do {
              puVar1 = (undefined1 *)param_7[1];
              local_34 = (float)CONCAT31(local_34._1_3_,0x80);
              if ((undefined1 *)param_7[2] == puVar1) {
                FUN_00033be4(param_7,&local_34);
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
            } while (param_5 != iVar8);
          }
          else {
            do {
              bVar10 = iVar8 == 0;
              if (-1 < iVar8) {
                bVar10 = iVar9 == iVar8;
              }
              if (!bVar10 && (-1 < iVar8 && iVar8 <= iVar9)) {
                puVar1 = (undefined1 *)param_7[1];
                if (puVar1 != (undefined1 *)param_7[2]) {
                  iVar6 = 0;
                  if (puVar1 != (undefined1 *)0x0) {
                    *puVar1 = *(undefined1 *)(*param_4 + iVar8 + iVar2);
                    iVar6 = param_7[1];
                  }
                  goto LAB_00073a9c;
                }
                FUN_00033be4(param_7,*param_4 + iVar8 + iVar2);
              }
              else {
                puVar1 = (undefined1 *)param_7[1];
                local_34 = (float)CONCAT31(local_34._1_3_,0x80);
                if (puVar1 == (undefined1 *)param_7[2]) {
                  FUN_00033be4(param_7,&local_34);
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
            } while (iVar8 != param_5);
          }
        }
        uVar12 = uVar12 + 1;
        iVar2 = iVar2 + iVar9;
      } while (uVar12 != uVar4);
    }
  }
  return param_7;
}

