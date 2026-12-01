// rea decompile_all
// name: FUN_00384378
// address: 0x384378
// body: available
// range: 0x384378-0x38475b inclusive
// range: 0x384774-0x3848dd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


float FUN_00384378(int *param_1,undefined4 param_2,int param_3,int *param_4)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  float *pfVar9;
  uint uVar10;
  int iVar11;
  int *piVar12;
  code *pcVar13;
  int iVar14;
  uint in_fpscr;
  float fVar15;
  double dVar16;
  float fVar17;
  uint local_88;
  float *local_80;
  float *local_78;
  undefined1 auStack_70 [28];
  undefined1 auStack_54 [32];
  
  iVar2 = FUN_00387e3c(param_2);
  puVar3 = (uint *)FUN_00387f58(param_2);
  iVar4 = FUN_00387e40(param_2);
  if (param_3 == 1) {
    iVar5 = FUN_00388014(param_2);
  }
  else {
    iVar5 = FUN_00387fd8();
  }
  iVar6 = FUN_00387e7c(param_2);
  iVar11 = 0;
  if (iVar5 != 0) {
    iVar11 = *(int *)(iVar5 + 0x10);
  }
  uVar8 = *puVar3;
  if ((int)(uVar8 << 0x11) < 0) {
    iVar14 = 1;
  }
  else {
    iVar14 = __aeabi_idiv(puVar3[1],
                          ((uVar8 & 0xfff) >> 3) + 1 << (0xba50U >> ((uVar8 & 7) << 1) & 3));
  }
  cVar1 = *(char *)(*(int *)(iVar6 + 0x10) + *(int *)(iVar6 + 0x18) + -1);
  if (iVar5 == 0) {
    if (param_3 == 0) goto LAB_003845ee;
LAB_00384606:
    fVar17 = -3.4028235e+38;
  }
  else {
    local_88 = *(uint *)(iVar5 + 0x18);
    if (local_88 == 0 && param_3 == 0) {
LAB_003845ee:
      local_88 = *(uint *)(iVar2 + 0x14);
    }
    uVar8 = 0;
    if (param_4 != (int *)0x0) {
      uVar8 = local_88;
    }
    if ((param_4 == (int *)0x0 || local_88 == 0) || (int)uVar8 < 0) {
      local_80 = (float *)0x0;
      if (cVar1 == '\x01') {
        if (0 < (int)local_88) goto LAB_0038450a;
        if (local_88 != 0) {
          fVar17 = 0.0;
          goto LAB_003845d0;
        }
        goto LAB_00384606;
      }
    }
    else {
      local_80 = (float *)*param_4;
      uVar8 = param_4[1] - (int)local_80 >> 2;
      if (uVar8 < local_88) {
        FUN_0005420c(param_4,local_88 - uVar8);
        local_80 = (float *)*param_4;
      }
      else if (local_88 < uVar8) {
        param_4[1] = (int)(local_80 + local_88);
      }
      if (cVar1 == '\x01') {
LAB_0038450a:
        fVar17 = 0.0;
        uVar8 = 0;
        do {
          uVar10 = uVar8;
          if (iVar11 != 0) {
            uVar10 = *(uint *)(iVar11 + uVar8 * 4);
          }
          puVar7 = auStack_54;
          FUN_002d8350(iVar2,auStack_70,uVar10,uVar10 + 1,1);
          if (iVar4 == 0) {
            pcVar13 = *(code **)(*param_1 + 0x2c);
            puVar7 = (undefined1 *)0x0;
          }
          else {
            FUN_002d8350(iVar4,puVar7,uVar10,uVar10 + 1,1);
            pcVar13 = *(code **)(*param_1 + 0x2c);
          }
          iVar5 = (*pcVar13)(param_1,auStack_70,puVar7,0);
          dVar16 = *(double *)(iVar5 + 8);
          pfVar9 = local_80 + uVar8;
          uVar8 = uVar8 + 1;
          if (local_80 != (float *)0x0) {
            *pfVar9 = (float)dVar16;
          }
          fVar15 = ABS((float)dVar16 - *(float *)(iVar14 * 4 * uVar10 + puVar3[4]));
          uVar10 = in_fpscr & 0xfffffff | (uint)(fVar15 == 1.1920929e-07) << 0x1e;
          in_fpscr = uVar10 | (uint)(1.1920929e-07 <= fVar15) << 0x1d;
          fVar15 = (float)VectorSignedToFloat((uint)((bool)((byte)(in_fpscr >> 0x1d) & 1) &&
                                                    !SUB41(uVar10 >> 0x1e,0)),
                                              (byte)(in_fpscr >> 0x16) & 3);
          fVar17 = fVar17 + fVar15;
        } while (local_88 != uVar8);
LAB_003845d0:
        fVar15 = (float)VectorSignedToFloat(local_88,(byte)(in_fpscr >> 0x16) & 3);
        return (fVar17 / fVar15) * 100.0;
      }
    }
    if ((int)local_88 < 1) {
      if (local_88 == 0) goto LAB_00384606;
      fVar17 = 0.0;
    }
    else {
      iVar14 = iVar14 * 4;
      fVar17 = 0.0;
      if (iVar11 == 0) {
        if (local_80 == (float *)0x0) {
          if (iVar4 == 0) {
            iVar4 = 0;
            uVar8 = 0;
            do {
              uVar10 = uVar8 + 1;
              FUN_002d8350(iVar2,auStack_70,uVar8,uVar10,1);
              iVar5 = (**(code **)(*param_1 + 0x2c))(param_1,auStack_70,0);
              pfVar9 = (float *)(puVar3[4] + iVar4);
              iVar4 = iVar4 + iVar14;
              fVar15 = (float)*(double *)(iVar5 + 8) - *pfVar9;
              fVar17 = fVar17 + fVar15 * fVar15;
              uVar8 = uVar10;
            } while (local_88 != uVar10);
          }
          else {
            iVar5 = 0;
            uVar8 = 0;
            do {
              uVar10 = uVar8 + 1;
              FUN_002d8350(iVar2,auStack_70,uVar8,uVar10,1);
              FUN_002d8350(iVar4,auStack_54,uVar8,uVar10,1);
              iVar11 = (**(code **)(*param_1 + 0x2c))(param_1,auStack_70,auStack_54,0);
              pfVar9 = (float *)(puVar3[4] + iVar5);
              iVar5 = iVar5 + iVar14;
              fVar15 = (float)*(double *)(iVar11 + 8) - *pfVar9;
              fVar17 = fVar17 + fVar15 * fVar15;
              uVar8 = uVar10;
            } while (local_88 != uVar10);
          }
        }
        else if (iVar4 == 0) {
          iVar4 = 0;
          uVar8 = 0;
          do {
            uVar10 = uVar8 + 1;
            FUN_002d8350(iVar2,auStack_70,uVar8,uVar10,1);
            iVar5 = (**(code **)(*param_1 + 0x2c))(param_1,auStack_70,0);
            dVar16 = *(double *)(iVar5 + 8);
            *local_80 = (float)dVar16;
            local_80 = local_80 + 1;
            pfVar9 = (float *)(puVar3[4] + iVar4);
            iVar4 = iVar4 + iVar14;
            fVar15 = (float)dVar16 - *pfVar9;
            fVar17 = fVar17 + fVar15 * fVar15;
            uVar8 = uVar10;
          } while (local_88 != uVar10);
        }
        else {
          iVar5 = 0;
          uVar8 = 0;
          do {
            uVar10 = uVar8 + 1;
            FUN_002d8350(iVar2,auStack_70,uVar8,uVar10,1);
            FUN_002d8350(iVar4,auStack_54,uVar8,uVar10,1);
            iVar11 = (**(code **)(*param_1 + 0x2c))(param_1,auStack_70,auStack_54,0);
            dVar16 = *(double *)(iVar11 + 8);
            *local_80 = (float)dVar16;
            local_80 = local_80 + 1;
            pfVar9 = (float *)(puVar3[4] + iVar5);
            iVar5 = iVar5 + iVar14;
            fVar15 = (float)dVar16 - *pfVar9;
            fVar17 = fVar17 + fVar15 * fVar15;
            uVar8 = uVar10;
          } while (uVar10 != local_88);
        }
      }
      else if (local_80 == (float *)0x0) {
        if (iVar4 == 0) {
          piVar12 = (int *)(iVar11 + -4);
          uVar8 = 0;
          do {
            piVar12 = piVar12 + 1;
            iVar5 = *piVar12;
            uVar8 = uVar8 + 1;
            FUN_002d8350(iVar2,auStack_70,iVar5,iVar5 + 1,1);
            iVar4 = (**(code **)(*param_1 + 0x2c))(param_1,auStack_70,0);
            fVar15 = (float)*(double *)(iVar4 + 8) - *(float *)(iVar14 * iVar5 + puVar3[4]);
            fVar17 = fVar17 + fVar15 * fVar15;
          } while (local_88 != uVar8);
        }
        else {
          piVar12 = (int *)(iVar11 + -4);
          uVar8 = 0;
          do {
            piVar12 = piVar12 + 1;
            iVar11 = *piVar12;
            uVar8 = uVar8 + 1;
            FUN_002d8350(iVar2,auStack_70,iVar11,iVar11 + 1,1);
            FUN_002d8350(iVar4,auStack_54,iVar11,iVar11 + 1,1);
            iVar5 = (**(code **)(*param_1 + 0x2c))(param_1,auStack_70,auStack_54,0);
            fVar15 = (float)*(double *)(iVar5 + 8) - *(float *)(iVar14 * iVar11 + puVar3[4]);
            fVar17 = fVar17 + fVar15 * fVar15;
          } while (local_88 != uVar8);
        }
      }
      else {
        piVar12 = (int *)(iVar11 + -4);
        if (iVar4 == 0) {
          uVar8 = 0;
          do {
            piVar12 = piVar12 + 1;
            iVar5 = *piVar12;
            uVar8 = uVar8 + 1;
            FUN_002d8350(iVar2,auStack_70,iVar5,iVar5 + 1,1);
            iVar4 = (**(code **)(*param_1 + 0x2c))(param_1,auStack_70,0);
            dVar16 = *(double *)(iVar4 + 8);
            *local_80 = (float)dVar16;
            local_80 = local_80 + 1;
            fVar15 = (float)dVar16 - *(float *)(iVar14 * iVar5 + puVar3[4]);
            fVar17 = fVar17 + fVar15 * fVar15;
          } while (local_88 != uVar8);
        }
        else {
          uVar8 = 0;
          local_78 = local_80;
          do {
            piVar12 = piVar12 + 1;
            iVar11 = *piVar12;
            uVar8 = uVar8 + 1;
            FUN_002d8350(iVar2,auStack_70,iVar11,iVar11 + 1,1);
            FUN_002d8350(iVar4,auStack_54,iVar11,iVar11 + 1,1);
            iVar5 = (**(code **)(*param_1 + 0x2c))(param_1,auStack_70,auStack_54,0);
            dVar16 = *(double *)(iVar5 + 8);
            *local_78 = (float)dVar16;
            local_78 = local_78 + 1;
            fVar15 = (float)dVar16 - *(float *)(iVar14 * iVar11 + puVar3[4]);
            fVar17 = fVar17 + fVar15 * fVar15;
          } while (local_88 != uVar8);
        }
      }
    }
    fVar15 = (float)VectorSignedToFloat(local_88,(byte)(in_fpscr >> 0x16) & 3);
    fVar17 = fVar17 / fVar15;
  }
  return fVar17;
}

