// rea decompile_all
// name: FUN_001863f0
// address: 0x1863f0
// body: available
// range: 0x1863f0-0x186683 inclusive
// range: 0x1866b0-0x18691f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001863f0(undefined4 param_1,int param_2,int *param_3,int *param_4,int *param_5,int param_6)

{
  code *pcVar1;
  byte bVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  uint in_fpscr;
  float fVar16;
  float fVar17;
  int **local_8c;
  int **local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int *local_74;
  float local_70;
  void *local_6c;
  undefined4 *local_68;
  undefined4 *local_64;
  void *local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  
  iVar14 = *param_3;
  uVar8 = 0;
  uVar4 = param_3[1] - iVar14;
  local_6c = (void *)0x0;
  local_68 = (undefined4 *)0x0;
  local_64 = (undefined4 *)0x0;
  local_60 = (void *)0x0;
  local_5c = (undefined4 *)0x0;
  local_58 = (undefined4 *)0x0;
  local_54 = (undefined4 *)0x0;
  local_50 = (undefined4 *)0x0;
  local_4c = (undefined4 *)0x0;
  if (uVar4 >> 2 == 0) {
    iVar14 = *param_4;
    uVar4 = param_4[1] - iVar14;
    if ((int)uVar4 >> 2 != 0) goto LAB_001864a2;
  }
  else {
    do {
      while( true ) {
        iVar5 = *(int *)(iVar14 + uVar8 * 4);
        iVar12 = uVar8 * 4;
        if ((*(uint *)(iVar5 + 4) < 3) && (*(int *)(iVar5 + 8) != 4)) break;
LAB_00186442:
        uVar8 = uVar8 + 1;
        if ((uint)((int)uVar4 >> 2) <= uVar8) goto LAB_00186492;
      }
      local_84 = *(undefined4 *)(iVar5 + 0x10);
      local_80 = *(undefined4 *)(iVar5 + 0x14);
      iVar5 = param_6 + 4;
      iVar14 = FUN_001804f8(param_6,&local_84);
      if ((iVar5 != iVar14) && (*(int *)(iVar14 + 0x18) == 1)) {
        fVar17 = (float)VectorSignedToFloat(*(int *)(*(int *)(*param_3 + iVar12) + 0x10) -
                                            *(int *)(param_2 + 4),(byte)(in_fpscr >> 0x16) & 3);
        fVar16 = (float)VectorSignedToFloat(*(int *)(*(int *)(*param_3 + iVar12) + 0x14) -
                                            *(int *)(param_2 + 8),(byte)(in_fpscr >> 0x16) & 3);
        fVar16 = atan2f(fVar16 + 1e-05,fVar17 + 1e-05);
        local_70 = ((fVar16 + 3.1415925 + 0.7853981) * 180.0) / 3.1415925;
        uVar4 = in_fpscr & 0xfffffff | (uint)(local_70 < 360.0) << 0x1f |
                (uint)(local_70 == 360.0) << 0x1e;
        in_fpscr = uVar4 | (uint)NAN(local_70) << 0x1c;
        bVar2 = (byte)(uVar4 >> 0x18);
        if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          local_70 = local_70 - 360.0;
        }
        iVar14 = *param_3;
        iVar13 = *(int *)(iVar14 + iVar12);
        local_74 = *(int **)(iVar13 + 0x18);
        if (local_50 == local_4c) {
          FUN_00183fe8(&local_54,&local_74);
          iVar14 = *param_3;
          iVar13 = *(int *)(iVar14 + iVar12);
        }
        else {
          if (local_50 != (undefined4 *)0x0) {
            *local_50 = local_74;
            local_50[1] = local_70;
          }
          local_50 = local_50 + 2;
        }
        local_74 = *(int **)(iVar13 + 0x10);
        local_70 = *(float *)(iVar13 + 0x14);
        if (*(int *)(param_6 + 8) == 0) {
LAB_00186660:
          local_8c = &local_74;
          iVar12 = FUN_001842d0(param_6,iVar5,&local_8c);
          iVar14 = *param_3;
        }
        else {
          iVar12 = iVar5;
          iVar13 = *(int *)(param_6 + 8);
          do {
            while ((iVar11 = *(int *)(iVar13 + 0x14),
                   !(local_70 == (float)iVar11 || (int)local_70 < iVar11) ||
                   ((local_70 == (float)iVar11 && (*(int *)(iVar13 + 0x10) < (int)local_74))))) {
              iVar13 = *(int *)(iVar13 + 0xc);
              if (iVar13 == 0) goto LAB_0018663e;
            }
            piVar9 = (int *)(iVar13 + 8);
            iVar12 = iVar13;
            iVar13 = *piVar9;
          } while (*piVar9 != 0);
LAB_0018663e:
          bVar15 = iVar5 == iVar12;
          iVar5 = iVar12;
          if (((bVar15) || ((int)local_70 < *(int *)(iVar12 + 0x14))) ||
             ((local_70 == (float)*(int *)(iVar12 + 0x14) &&
              ((int)local_74 < *(int *)(iVar12 + 0x10))))) goto LAB_00186660;
        }
        iVar5 = param_3[1];
        *(undefined4 *)(iVar12 + 0x18) = 2;
        uVar4 = iVar5 - iVar14;
        goto LAB_00186442;
      }
      iVar14 = *param_3;
      uVar8 = uVar8 + 1;
      uVar4 = param_3[1] - iVar14;
    } while (uVar8 < (uint)((int)uVar4 >> 2));
LAB_00186492:
    iVar14 = *param_4;
    uVar4 = param_4[1] - iVar14;
    if (uVar4 >> 2 != 0) {
LAB_001864a2:
      uVar8 = 0;
      do {
        while( true ) {
          iVar5 = *(int *)(iVar14 + uVar8 * 4);
          iVar12 = uVar8 * 4;
          if ((*(uint *)(iVar5 + 4) < 3) && (*(int *)(iVar5 + 8) != 4)) break;
LAB_001864be:
          uVar8 = uVar8 + 1;
          if ((uint)((int)uVar4 >> 2) <= uVar8) goto LAB_0018650e;
        }
        local_7c = *(undefined4 *)(iVar5 + 0x10);
        local_78 = *(undefined4 *)(iVar5 + 0x14);
        iVar5 = param_6 + 4;
        iVar14 = FUN_001804f8(param_6,&local_7c);
        if ((iVar14 != iVar5) && (*(int *)(iVar14 + 0x18) == 1)) {
          fVar17 = (float)VectorSignedToFloat(*(int *)(*(int *)(*param_4 + iVar12) + 0x10) -
                                              *(int *)(param_2 + 4),(byte)(in_fpscr >> 0x16) & 3);
          fVar16 = (float)VectorSignedToFloat(*(int *)(*(int *)(*param_4 + iVar12) + 0x14) -
                                              *(int *)(param_2 + 8),(byte)(in_fpscr >> 0x16) & 3);
          fVar16 = atan2f(fVar16 + 1e-05,fVar17 + 1e-05);
          local_70 = ((fVar16 + 3.1415925 + 0.7853981) * 180.0) / 3.1415925;
          uVar4 = in_fpscr & 0xfffffff | (uint)(local_70 < 360.0) << 0x1f |
                  (uint)(local_70 == 360.0) << 0x1e;
          in_fpscr = uVar4 | (uint)NAN(local_70) << 0x1c;
          bVar2 = (byte)(uVar4 >> 0x18);
          if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            local_70 = local_70 - 360.0;
          }
          iVar14 = *param_4;
          iVar13 = *(int *)(iVar14 + iVar12);
          local_74 = *(int **)(iVar13 + 0x18);
          if (local_50 == local_4c) {
            FUN_00183fe8(&local_54,&local_74);
            iVar14 = *param_4;
            iVar13 = *(int *)(iVar14 + iVar12);
          }
          else {
            if (local_50 != (undefined4 *)0x0) {
              *local_50 = local_74;
              local_50[1] = local_70;
            }
            local_50 = local_50 + 2;
          }
          local_74 = *(int **)(iVar13 + 0x10);
          local_70 = *(float *)(iVar13 + 0x14);
          if (*(int *)(param_6 + 8) == 0) {
LAB_00186774:
            local_88 = &local_74;
            iVar12 = FUN_001842d0(param_6,iVar5,&local_88);
            iVar14 = *param_4;
          }
          else {
            iVar12 = iVar5;
            iVar13 = *(int *)(param_6 + 8);
            do {
              while ((iVar11 = *(int *)(iVar13 + 0x14),
                     !(local_70 == (float)iVar11 || (int)local_70 < iVar11) ||
                     ((local_70 == (float)iVar11 && (*(int *)(iVar13 + 0x10) < (int)local_74))))) {
                iVar13 = *(int *)(iVar13 + 0xc);
                if (iVar13 == 0) goto LAB_00186752;
              }
              piVar9 = (int *)(iVar13 + 8);
              iVar12 = iVar13;
              iVar13 = *piVar9;
            } while (*piVar9 != 0);
LAB_00186752:
            bVar15 = iVar5 == iVar12;
            iVar5 = iVar12;
            if (((bVar15) || ((int)local_70 < *(int *)(iVar12 + 0x14))) ||
               ((local_70 == (float)*(int *)(iVar12 + 0x14) &&
                ((int)local_74 < *(int *)(iVar12 + 0x10))))) goto LAB_00186774;
          }
          iVar5 = param_4[1];
          *(undefined4 *)(iVar12 + 0x18) = 2;
          uVar4 = iVar5 - iVar14;
          goto LAB_001864be;
        }
        uVar8 = uVar8 + 1;
        iVar14 = *param_4;
        uVar4 = param_4[1] - iVar14;
      } while (uVar8 < (uint)((int)uVar4 >> 2));
    }
LAB_0018650e:
    puVar3 = local_50;
    puVar6 = local_54;
    if (local_50 != local_54) {
      iVar14 = (int)local_50 - (int)local_54;
      FUN_00186108(local_54,local_50,(0x1f - LZCOUNT(iVar14 >> 3)) * 2,0x17ccdd);
      if (iVar14 < 0x88) {
        FUN_0017cd64(puVar6,puVar3,0x17ccdd);
      }
      else {
        FUN_0017cd64(puVar6,puVar6 + 0x20,0x17ccdd);
        if (puVar3 != puVar6 + 0x20) {
          puVar6 = puVar6 + 0x2e;
          do {
            HintPreloadData(puVar6);
            local_74 = (int *)puVar6[-0xe];
            local_70 = (float)puVar6[-0xd];
            piVar9 = puVar6 + -0xe;
            piVar10 = puVar6 + -0x10;
            while( true ) {
              iVar14 = FUN_0017ccdc(&local_74,piVar10);
              if (iVar14 == 0) break;
              piVar10[2] = *piVar10;
              piVar10[3] = piVar10[1];
              piVar9 = piVar10;
              piVar10 = piVar10 + -2;
            }
            puVar7 = puVar6 + -0xc;
            puVar6 = puVar6 + 2;
            *piVar9 = (int)local_74;
            piVar9[1] = (int)local_70;
          } while (puVar3 != puVar7);
        }
      }
      puVar6 = local_50;
      goto LAB_0018654e;
    }
  }
  puVar6 = local_54;
LAB_0018654e:
  if ((uint)((int)puVar6 - (int)local_54) >> 3 != 0) {
    uVar4 = 0;
    do {
      if (local_64 == local_68) {
        FUN_0017ff70(&local_6c,*param_5 + local_54[uVar4 * 2] * 4);
      }
      else {
        if (local_68 != (undefined4 *)0x0) {
          *local_68 = *(undefined4 *)(*param_5 + local_54[uVar4 * 2] * 4);
        }
        local_68 = local_68 + 1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)((int)local_50 - (int)local_54 >> 3));
  }
  if ((uint)((int)local_68 - (int)local_6c) >> 2 != 0) {
    uVar4 = 0;
    do {
      local_74 = operator_new(0x24);
      local_74[1] = 0;
      local_74[2] = 0;
      iVar14 = *(int *)((int)local_6c + uVar4 * 4);
      local_74[6] = 0;
      local_74[7] = 0;
      local_74[8] = 0;
      if (iVar14 == 0) {
        uRam00000004 = 0;
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0x1868ce);
        (*pcVar1)();
      }
      iVar13 = *(int *)(iVar14 + 0x10);
      iVar5 = *(int *)(iVar14 + 0x14);
      iVar12 = param_5[1];
      local_74[3] = *(int *)(iVar14 + 0x18);
      iVar11 = *param_5;
      iVar14 = *(int *)(iVar14 + 4);
      local_74[1] = iVar13;
      local_74[2] = iVar5;
      *local_74 = iVar14;
      *(undefined1 *)(local_74 + 4) = 0;
      local_74[5] = param_2;
      *(undefined1 *)((int)local_74 + 0x11) = 0;
      if ((((uint)(iVar12 - iVar11) < 0x7c) || (iVar14 != 2)) ||
         (iVar5 = iVar5 - *(int *)(param_2 + 8), iVar13 = iVar13 - *(int *)(param_2 + 4),
         299 < iVar13 * iVar13 + iVar5 * iVar5)) {
        if (local_5c == local_58) {
          FUN_0017ffec(&local_60,&local_74);
        }
        else {
          if (local_5c != (undefined4 *)0x0) {
            *local_5c = local_74;
          }
          local_5c = local_5c + 1;
        }
      }
      else {
        operator_delete(local_74,0x24);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)((int)local_68 - (int)local_6c >> 2));
  }
  FUN_0017f75c(param_2 + 0x18,&local_60);
  if (local_54 != (undefined4 *)0x0) {
    operator_delete(local_54);
  }
  if (local_60 != (void *)0x0) {
    operator_delete(local_60);
  }
  if (local_6c != (void *)0x0) {
    operator_delete(local_6c);
  }
  return;
}

