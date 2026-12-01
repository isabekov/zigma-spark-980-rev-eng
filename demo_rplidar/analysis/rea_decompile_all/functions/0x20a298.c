// rea decompile_all
// name: FUN_0020a298
// address: 0x20a298
// body: available
// range: 0x20a298-0x20a5b3 inclusive
// range: 0x20a5c8-0x20a9e9 inclusive
// range: 0x20aa08-0x20aa13 inclusive
// range: 0x20aa16-0x20ac6d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_0020a298(int *param_1,int param_2,float *param_3,int param_4,int *param_5)

{
  undefined1 uVar1;
  void *__s;
  uint uVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  float fVar9;
  int iVar10;
  undefined4 *puVar11;
  void *pvVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  void *__n;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined4 *puVar19;
  bool bVar20;
  bool bVar21;
  float fVar22;
  float fVar23;
  int local_a4;
  int local_9c;
  int local_90;
  int local_88;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  void *local_58;
  undefined4 local_54;
  float *local_50;
  float *local_4c;
  float *local_48;
  undefined4 *local_44;
  float *local_40;
  float *local_3c;
  float *local_38;
  int local_34;
  
  iVar4 = 1 - param_4;
  fVar23 = 1.0 - *(float *)(param_2 + 0x50);
  *param_1 = iVar4;
  param_1[1] = iVar4;
  fVar5 = *param_3;
  fVar9 = param_3[1];
  param_1[4] = (int)fVar23;
  fVar22 = *(float *)(param_2 + 0x4c);
  local_a4 = (int)fVar5 + param_4 + -1;
  param_1[2] = local_a4;
  fVar22 = 1.0 - fVar22;
  iVar10 = (int)fVar9 + param_4 + -1;
  __n = (void *)(iVar10 * local_a4);
  param_1[3] = iVar10;
  fVar23 = fVar22 - fVar23;
  param_1[5] = (int)fVar22;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[6] = (int)(longlong)(((fVar23 - 0.1) * 255.0) / fVar23);
  pvVar12 = __n;
  if (__n != (void *)0x0) {
    __s = operator_new((uint)__n);
    pvVar12 = (void *)((int)__s + (int)__n);
    param_1[7] = (int)__s;
    param_1[9] = (int)pvVar12;
    memset(__s,0,(size_t)__n);
    local_a4 = param_1[2];
  }
  fVar5 = param_3[1];
  iVar10 = *param_5;
  iVar6 = param_5[1];
  param_1[8] = (int)pvVar12;
  uVar7 = iVar6 - iVar10 >> 2;
  uVar2 = (int)fVar5 * local_a4;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  if (uVar7 < uVar2) {
    FUN_0005420c(param_5,uVar2 - uVar7);
    fVar5 = param_3[1];
  }
  else if (uVar2 < uVar7) {
    param_5[1] = iVar10 + uVar2 * 4;
  }
  if (fVar5 != 0.0) {
    local_9c = (param_4 + 0x3fffffff) * 4;
    fVar5 = 0.0;
    local_90 = 0;
    do {
      local_58 = (void *)0x0;
      local_54 = 0;
      local_50 = (float *)0x0;
      local_4c = (float *)0x0;
      local_48 = (float *)0x0;
      local_44 = (undefined4 *)0x0;
      local_40 = (float *)0x0;
      local_3c = (float *)0x0;
      local_38 = (float *)0x0;
      local_34 = 0;
      FUN_00209704(&local_58);
      local_60 = 0.0;
      local_5c = fVar5;
      fVar9 = (float)FUN_002036d0(param_2,&local_60);
      local_74 = 1.0 - ABS(fVar9);
      while (local_40 != local_50) {
        while (local_3c != local_40) {
          if (local_74 <= local_40[-1]) {
            if (local_40 == local_38 + -1) goto LAB_0020a40a;
            goto LAB_0020a9e4;
          }
          local_40 = local_40 + -1;
          if (local_40 == local_50) goto LAB_0020a5f2;
        }
        if (local_74 <= *(float *)(*(int *)(local_34 + -4) + 0x1fc)) break;
        operator_delete(local_40);
        local_3c = *(float **)(local_34 + -4);
        local_34 = local_34 + -4;
        local_38 = local_3c + 0x80;
        local_40 = local_3c + 0x7f;
      }
LAB_0020a5f2:
      if (local_40 == local_38 + -1) {
LAB_0020a40a:
        FUN_0020a100(&local_58,&local_74);
        if (iVar4 != 0) goto LAB_0020a41a;
LAB_0020a612:
        fVar9 = *param_3;
        uVar2 = (int)fVar9 - param_4;
      }
      else {
        if (local_40 != (float *)0x0) {
LAB_0020a9e4:
          *local_40 = local_74;
        }
        local_40 = local_40 + 1;
        if (iVar4 == 0) goto LAB_0020a612;
LAB_0020a41a:
        fVar9 = *param_3;
        iVar6 = iVar4 * 4 + local_9c;
        iVar10 = iVar4;
        do {
          while( true ) {
            *(float *)(*param_5 + iVar6) = *local_50;
            if ((int)fVar9 <= iVar10 + param_4) break;
            local_60 = (float)(iVar10 + param_4);
            local_5c = fVar5;
            fVar9 = (float)FUN_002036d0(param_2,&local_60);
            local_70 = 1.0 - ABS(fVar9);
            pfVar8 = local_50;
            while (local_40 != pfVar8) {
              if (local_3c == local_40) {
                if (local_70 <= *(float *)(*(int *)(local_34 + -4) + 0x1fc)) break;
                operator_delete(local_40);
                local_3c = *(float **)(local_34 + -4);
                local_34 = local_34 + -4;
                local_38 = local_3c + 0x80;
                local_40 = local_3c + 0x7f;
                pfVar8 = local_50;
              }
              else {
                if (local_70 <= local_40[-1]) {
                  if (local_40 == local_38 + -1) goto LAB_0020a494;
                  goto LAB_0020a94a;
                }
                local_40 = local_40 + -1;
              }
            }
            if (local_40 == local_38 + -1) {
LAB_0020a494:
              FUN_0020a100(&local_58,&local_70);
            }
            else {
              if (local_40 != (float *)0x0) {
LAB_0020a94a:
                *local_40 = local_70;
              }
              local_40 = local_40 + 1;
            }
            iVar10 = iVar10 + 1;
            fVar9 = *param_3;
            iVar6 = iVar6 + 4;
            if (iVar10 == 0) goto LAB_0020a4a6;
          }
          iVar10 = iVar10 + 1;
          iVar6 = iVar6 + 4;
        } while (iVar10 != 0);
LAB_0020a4a6:
        uVar2 = (int)fVar9 - param_4;
      }
      if (0 < (int)uVar2) {
        fVar22 = 0.0;
        iVar10 = local_9c;
        do {
          *(float *)(*param_5 + iVar10) = *local_50;
          local_60 = fVar22;
          local_5c = fVar5;
          fVar9 = (float)FUN_002036d0(param_2,&local_60);
          if (1.0 - ABS(fVar9) == *local_50) {
            if (local_50 == local_48 + -1) {
              operator_delete(local_4c);
              local_50 = (float *)local_44[1];
              local_44 = local_44 + 1;
              local_48 = local_50 + 0x80;
              local_4c = local_50;
            }
            else {
              local_50 = local_50 + 1;
            }
          }
          local_60 = (float)((int)fVar22 + param_4);
          local_5c = fVar5;
          fVar9 = (float)FUN_002036d0(param_2,&local_60);
          local_6c = 1.0 - ABS(fVar9);
          while (local_40 != local_50) {
            while (local_3c != local_40) {
              if (local_6c <= local_40[-1]) {
                if (local_40 == local_38 + -1) goto LAB_0020a4c4;
                goto LAB_0020a9c4;
              }
              local_40 = local_40 + -1;
              if (local_40 == local_50) goto LAB_0020a56a;
            }
            if (local_6c <= *(float *)(*(int *)(local_34 + -4) + 0x1fc)) break;
            operator_delete(local_40);
            local_3c = *(float **)(local_34 + -4);
            local_34 = local_34 + -4;
            local_38 = local_3c + 0x80;
            local_40 = local_3c + 0x7f;
          }
LAB_0020a56a:
          if (local_40 == local_38 + -1) {
LAB_0020a4c4:
            FUN_0020a100(&local_58,&local_6c);
          }
          else {
            if (local_40 != (float *)0x0) {
LAB_0020a9c4:
              *local_40 = local_6c;
            }
            local_40 = local_40 + 1;
          }
          fVar9 = *param_3;
          fVar22 = (float)((int)fVar22 + 1);
          iVar10 = iVar10 + 4;
          uVar2 = (int)fVar9 - param_4;
        } while ((int)fVar22 < (int)uVar2);
      }
      fVar22 = (float)(uVar2 & ~((int)uVar2 >> 0x1f));
      if (fVar22 != fVar9) {
        iVar10 = (param_4 + (int)fVar22 + -1 + local_90) * 4;
        do {
          while( true ) {
            *(float *)(*param_5 + iVar10) = *local_50;
            local_60 = fVar22;
            local_5c = fVar5;
            fVar9 = (float)FUN_002036d0(param_2,&local_60);
            if (1.0 - ABS(fVar9) == *local_50) break;
LAB_0020a63a:
            fVar22 = (float)((int)fVar22 + 1);
            iVar10 = iVar10 + 4;
            if (*param_3 == fVar22) goto LAB_0020a69c;
          }
          if (local_50 != local_48 + -1) {
            local_50 = local_50 + 1;
            goto LAB_0020a63a;
          }
          fVar22 = (float)((int)fVar22 + 1);
          operator_delete(local_4c);
          iVar10 = iVar10 + 4;
          local_50 = (float *)local_44[1];
          local_44 = local_44 + 1;
          local_48 = local_50 + 0x80;
          local_4c = local_50;
        } while (*param_3 != fVar22);
      }
LAB_0020a69c:
      if (local_58 != (void *)0x0) {
        puVar15 = (undefined4 *)(local_34 + 4);
        if (local_44 < puVar15) {
          puVar11 = (undefined4 *)(local_34 + -0x18);
          puVar19 = local_44 + 1;
          bVar21 = puVar19 <= puVar11;
          bVar20 = puVar11 == puVar19;
          if (bVar21 && !bVar20) {
            bVar21 = (undefined4 *)0x1a < puVar15;
            bVar20 = puVar15 == (undefined4 *)0x1b;
          }
          puVar14 = local_44;
          puVar13 = local_44;
          if (!bVar21 || bVar20) goto LAB_0020a728;
          do {
            puVar19 = puVar13 + 8;
            HintPreloadData(puVar13 + 0xe);
            operator_delete((void *)*puVar13);
            operator_delete((void *)puVar13[1]);
            operator_delete((void *)puVar13[2]);
            operator_delete((void *)puVar13[3]);
            operator_delete((void *)puVar13[4]);
            operator_delete((void *)puVar13[5]);
            operator_delete((void *)puVar13[6]);
            operator_delete((void *)puVar13[7]);
            puVar14 = puVar13 + 9;
            puVar13 = puVar19;
          } while (puVar14 < puVar11);
          operator_delete((void *)*puVar19);
          while (puVar14 < puVar15) {
            puVar19 = puVar14 + 1;
LAB_0020a728:
            operator_delete((void *)*puVar14);
            puVar14 = puVar19;
          }
        }
        operator_delete(local_58);
      }
      fVar5 = (float)((int)fVar5 + 1);
      local_90 = local_90 + local_a4;
      local_9c = local_9c + local_a4 * 4;
    } while (param_3[1] != fVar5);
  }
  if (param_1[2] != 0) {
    iVar10 = local_a4 * 4;
    local_90 = 0;
    local_88 = iVar10;
    do {
      local_58 = (void *)0x0;
      local_54 = 0;
      local_50 = (float *)0x0;
      local_4c = (float *)0x0;
      local_48 = (float *)0x0;
      local_44 = (undefined4 *)0x0;
      local_40 = (float *)0x0;
      local_3c = (float *)0x0;
      local_38 = (float *)0x0;
      local_34 = 0;
      FUN_00209704(&local_58);
      iVar6 = local_90 * 4;
      local_68 = *(float *)(*param_5 + iVar6);
      while (local_40 != local_50) {
        while (local_3c != local_40) {
          if (local_68 <= local_40[-1]) {
            if (local_40 == local_38 + -1) goto LAB_0020a7e8;
            goto LAB_0020ac68;
          }
          local_40 = local_40 + -1;
          if (local_40 == local_50) goto LAB_0020aa78;
        }
        if (local_68 <= *(float *)(*(int *)(local_34 + -4) + 0x1fc)) break;
        operator_delete(local_40);
        local_3c = *(float **)(local_34 + -4);
        local_34 = local_34 + -4;
        local_38 = local_3c + 0x80;
        local_40 = local_3c + 0x7f;
      }
LAB_0020aa78:
      if (local_40 == local_38 + -1) {
LAB_0020a7e8:
        FUN_0020a100(&local_58,&local_68);
      }
      else {
        if (local_40 != (float *)0x0) {
LAB_0020ac68:
          *local_40 = local_68;
        }
        local_40 = local_40 + 1;
      }
      if (iVar4 != 0) {
        iVar17 = local_90 + local_a4 * (iVar4 + param_4 + -1);
        iVar16 = iVar4;
        iVar18 = local_88;
        do {
          while( true ) {
            iVar3 = param_1[7];
            uVar1 = FUN_002098d0(*local_50,param_1);
            *(undefined1 *)(iVar3 + iVar17) = uVar1;
            if (iVar16 + param_4 < (int)param_3[1]) break;
LAB_0020a806:
            iVar16 = iVar16 + 1;
            iVar18 = iVar18 + iVar10;
            iVar17 = iVar17 + local_a4;
            if (iVar16 == 0) goto LAB_0020a880;
          }
          local_64 = *(float *)(*param_5 + iVar18);
          while (local_40 != local_50) {
            while (local_3c != local_40) {
              if (local_64 <= local_40[-1]) {
                if (local_40 == local_38 + -1) goto LAB_0020a86e;
                goto LAB_0020aa92;
              }
              local_40 = local_40 + -1;
              if (local_40 == local_50) goto LAB_0020aa20;
            }
            if (local_64 <= *(float *)(*(int *)(local_34 + -4) + 0x1fc)) break;
            operator_delete(local_40);
            local_3c = *(float **)(local_34 + -4);
            local_34 = local_34 + -4;
            local_38 = local_3c + 0x80;
            local_40 = local_3c + 0x7f;
          }
LAB_0020aa20:
          if (local_40 != local_38 + -1) {
            if (local_40 != (float *)0x0) {
LAB_0020aa92:
              *local_40 = local_64;
            }
            local_40 = local_40 + 1;
            goto LAB_0020a806;
          }
LAB_0020a86e:
          FUN_0020a100(&local_58,&local_64);
          iVar16 = iVar16 + 1;
          iVar18 = iVar18 + iVar10;
          iVar17 = iVar17 + local_a4;
        } while (iVar16 != 0);
      }
LAB_0020a880:
      fVar5 = param_3[1];
      uVar2 = (int)fVar5 - param_4;
      if (0 < (int)uVar2) {
        iVar16 = 0;
        iVar18 = (param_4 + -1) * local_a4 + local_90;
        do {
          iVar17 = param_1[7];
          uVar1 = FUN_002098d0(*local_50,param_1);
          *(undefined1 *)(iVar17 + iVar18) = uVar1;
          iVar17 = *param_5;
          if (*(float *)(iVar17 + iVar6) == *local_50) {
            if (local_50 == local_48 + -1) {
              operator_delete(local_4c);
              iVar17 = *param_5;
              local_50 = (float *)local_44[1];
              local_44 = local_44 + 1;
              local_48 = local_50 + 0x80;
              local_4c = local_50;
            }
            else {
              local_50 = local_50 + 1;
            }
          }
          local_60 = *(float *)(iVar17 + param_4 * local_a4 * 4 + iVar6);
          while (pfVar8 = local_50, local_50 != local_40) {
            while (local_3c != local_40) {
              if (local_60 <= local_40[-1]) {
                if (local_40 == local_38 + -1) goto LAB_0020a8a6;
                goto LAB_0020ab08;
              }
              local_40 = local_40 + -1;
              if (local_50 == local_40) goto LAB_0020a930;
            }
            if (local_60 <= *(float *)(*(int *)(local_34 + -4) + 0x1fc)) {
              pfVar8 = local_40;
              break;
            }
            operator_delete(local_40);
            local_3c = *(float **)(local_34 + -4);
            local_34 = local_34 + -4;
            local_38 = local_3c + 0x80;
            local_40 = local_3c + 0x7f;
          }
LAB_0020a930:
          if (pfVar8 == local_38 + -1) {
LAB_0020a8a6:
            FUN_0020a100(&local_58,&local_60);
          }
          else {
            local_40 = pfVar8;
            if (pfVar8 != (float *)0x0) {
LAB_0020ab08:
              *local_40 = local_60;
            }
            local_40 = local_40 + 1;
          }
          iVar16 = iVar16 + 1;
          fVar5 = param_3[1];
          iVar6 = iVar6 + iVar10;
          iVar18 = iVar18 + local_a4;
          uVar2 = (int)fVar5 - param_4;
        } while (iVar16 < (int)uVar2);
      }
      fVar9 = (float)(uVar2 & ~((int)uVar2 >> 0x1f));
      if (fVar9 != fVar5) {
        iVar16 = local_a4 * (param_4 + (int)fVar9 + -1) + local_90;
        iVar6 = (local_a4 * (int)fVar9 + local_90) * 4;
        do {
          iVar18 = param_1[7];
          uVar1 = FUN_002098d0(*local_50,param_1);
          *(undefined1 *)(iVar18 + iVar16) = uVar1;
          if (*(float *)(*param_5 + iVar6) == *local_50) {
            if (local_50 == local_48 + -1) {
              operator_delete(local_4c);
              local_50 = (float *)local_44[1];
              local_44 = local_44 + 1;
              local_48 = local_50 + 0x80;
              local_4c = local_50;
            }
            else {
              local_50 = local_50 + 1;
            }
          }
          fVar9 = (float)((int)fVar9 + 1);
          iVar6 = iVar6 + iVar10;
          iVar16 = iVar16 + local_a4;
        } while (param_3[1] != fVar9);
      }
      if (local_58 != (void *)0x0) {
        puVar15 = (undefined4 *)(local_34 + 4);
        if (local_44 < puVar15) {
          puVar19 = (undefined4 *)(local_34 + -0x18);
          puVar11 = local_44 + 1;
          bVar21 = puVar11 <= puVar19;
          bVar20 = puVar19 == puVar11;
          if (bVar21 && !bVar20) {
            bVar21 = (undefined4 *)0x1a < puVar15;
            bVar20 = puVar15 == (undefined4 *)0x1b;
          }
          puVar14 = local_44;
          puVar13 = local_44;
          if (!bVar21 || bVar20) goto LAB_0020ac34;
          do {
            puVar11 = puVar13 + 8;
            HintPreloadData(puVar13 + 0xe);
            operator_delete((void *)*puVar13);
            operator_delete((void *)puVar13[1]);
            operator_delete((void *)puVar13[2]);
            operator_delete((void *)puVar13[3]);
            operator_delete((void *)puVar13[4]);
            operator_delete((void *)puVar13[5]);
            operator_delete((void *)puVar13[6]);
            operator_delete((void *)puVar13[7]);
            puVar14 = puVar13 + 9;
            puVar13 = puVar11;
          } while (puVar14 < puVar19);
          operator_delete((void *)*puVar11);
          while (puVar14 < puVar15) {
            puVar11 = puVar14 + 1;
LAB_0020ac34:
            operator_delete((void *)*puVar14);
            puVar14 = puVar11;
          }
        }
        operator_delete(local_58);
      }
      local_90 = local_90 + 1;
      local_88 = local_88 + 4;
    } while (param_1[2] != local_90);
  }
  return param_1;
}

