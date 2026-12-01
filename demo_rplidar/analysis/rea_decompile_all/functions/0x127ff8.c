// rea decompile_all
// name: FUN_00127ff8
// address: 0x127ff8
// body: available
// range: 0x127ff8-0x1283ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00127ff8(float param_1,char *param_2,float *param_3,float *param_4,float *param_5,float *param_6
            ,undefined4 param_7,undefined1 *param_8)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float local_58;
  float local_54;
  char *local_50;
  float local_4c;
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  
  *param_8 = 0;
  local_48 = (undefined4 *)0x0;
  local_44 = (undefined4 *)0x0;
  local_40 = (undefined4 *)0x0;
  do {
    param_2 = param_2 + 0xc;
    pcVar6 = *(char **)param_2;
    puVar5 = local_44;
    if (param_2 != pcVar6) {
      do {
        pcVar7 = *(char **)(pcVar6 + 8);
        if (*pcVar7 == '\0') {
          fVar9 = (float)FUN_0011a1b8(param_4,param_5,pcVar7);
          fVar12 = fRam00000004;
        }
        else {
          fVar13 = *param_4;
          fVar14 = param_4[1];
          fVar9 = *(float *)(pcVar7 + 0x18);
          fVar16 = *param_5 - fVar13;
          fVar12 = *(float *)(pcVar7 + 0x1c);
          fVar10 = param_5[1] - fVar14;
          if (fVar10 == 0.0 && fVar16 == 0.0) {
LAB_00128366:
            fVar11 = fVar9 - fVar13;
            fVar15 = fVar12 - fVar14;
          }
          else {
            fVar15 = fVar12 - fVar14;
            fVar11 = fVar9 - fVar13;
            fVar18 = (fVar10 * fVar15 + fVar16 * fVar11) / (fVar10 * fVar10 + fVar16 * fVar16);
            if (fVar18 <= 1.0) {
              if (0.0 < fVar18) {
                fVar13 = fVar13 + fVar16 * fVar18;
                fVar14 = fVar14 + fVar10 * fVar18;
                goto LAB_00128366;
              }
            }
            else {
              fVar11 = fVar9 - *param_5;
              fVar15 = fVar12 - param_5[1];
            }
          }
          fVar9 = fVar15 * fVar15 + fVar11 * fVar11;
          fVar12 = fRam00000004;
        }
        fRam00000004 = fVar12;
        if (fVar9 <= param_1) {
          local_4c = -fVar9;
          local_50 = pcVar7;
          if (local_40 == puVar5) {
            FUN_00122968(&local_48,&local_50);
            fVar12 = (float)local_44[-1];
          }
          else {
            if (puVar5 != (undefined4 *)0x0) {
              *puVar5 = pcVar7;
              puVar5[1] = local_4c;
              fVar12 = local_4c;
            }
            local_44 = puVar5 + 2;
          }
          uVar8 = local_44[-2];
          iVar4 = (int)local_44 - (int)local_48 >> 3;
          iVar1 = iVar4 + -1;
          if (iVar1 < 1) {
LAB_00128344:
            puVar5 = local_48 + iVar1 * 2;
          }
          else {
            iVar4 = (iVar4 + -2) / 2;
            fVar9 = (float)local_48[iVar4 * 2 + 1];
            if (fVar12 <= fVar9) goto LAB_00128344;
            while( true ) {
              uVar2 = local_48[iVar4 * 2];
              local_48[iVar1 * 2 + 1] = fVar9;
              puVar5 = local_48 + iVar4 * 2;
              local_48[iVar1 * 2] = uVar2;
              if (iVar4 < 1) break;
              iVar3 = iVar4 + -1 >> 1;
              fVar9 = (float)local_48[iVar3 * 2 + 1];
              if (fVar12 <= fVar9) break;
              iVar1 = iVar4;
              iVar4 = iVar3;
            }
          }
          puVar5[1] = fVar12;
          *puVar5 = uVar8;
          puVar5 = local_44;
        }
        pcVar6 = *(char **)pcVar6;
      } while (pcVar6 != param_2);
    }
    while( true ) {
      if (local_48 == puVar5) {
        local_50 = (char *)0x0;
        local_4c = 0.0;
        goto LAB_00128376;
      }
      param_2 = (char *)*local_48;
      if (*param_2 == '\0') break;
      fVar9 = (float)local_48[1];
      if (0xf < (int)puVar5 - (int)local_48) {
        uVar8 = *local_48;
        local_4c = (float)puVar5[-1];
        local_50 = (char *)puVar5[-2];
        puVar5[-1] = fVar9;
        puVar5[-2] = uVar8;
        FUN_00122868(local_48,0,(int)(puVar5 + -2) - (int)local_48 >> 3,&local_50,0);
        puVar5 = local_44;
      }
      fVar12 = *param_3;
      local_44 = puVar5 + -2;
      fVar13 = param_3[1];
      local_58 = *(float *)(param_2 + 0x18);
      fVar14 = *param_4 - fVar12;
      local_54 = *(float *)(param_2 + 0x1c);
      fVar16 = param_4[1] - fVar13;
      if (fVar16 == 0.0 && fVar14 == 0.0) {
LAB_0012833a:
        fVar15 = local_58 - fVar12;
        fVar18 = local_54 - fVar13;
      }
      else {
        fVar18 = local_54 - fVar13;
        fVar15 = local_58 - fVar12;
        fVar10 = (fVar16 * fVar18 + fVar14 * fVar15) / (fVar16 * fVar16 + fVar14 * fVar14);
        if (fVar10 <= 1.0) {
          if (0.0 < fVar10) {
            fVar12 = fVar12 + fVar14 * fVar10;
            fVar13 = fVar13 + fVar16 * fVar10;
            goto LAB_0012833a;
          }
        }
        else {
          fVar15 = local_58 - *param_4;
          fVar18 = local_54 - param_4[1];
        }
      }
      fVar12 = *param_5;
      fVar13 = param_5[1];
      fVar14 = *param_6 - fVar12;
      fVar16 = param_6[1] - fVar13;
      if (fVar16 == 0.0 && fVar14 == 0.0) {
LAB_0012831e:
        fVar11 = local_58 - fVar12;
        fVar17 = local_54 - fVar13;
      }
      else {
        fVar17 = local_54 - fVar13;
        fVar11 = local_58 - fVar12;
        fVar10 = (fVar16 * fVar17 + fVar14 * fVar11) / (fVar16 * fVar16 + fVar14 * fVar14);
        if (fVar10 <= 1.0) {
          if (0.0 < fVar10) {
            fVar12 = fVar12 + fVar14 * fVar10;
            fVar13 = fVar13 + fVar16 * fVar10;
            goto LAB_0012831e;
          }
        }
        else {
          fVar11 = local_58 - *param_6;
          fVar17 = local_54 - param_6[1];
        }
      }
      fVar9 = -fVar9;
      puVar5 = local_44;
      if ((fVar9 < fVar18 * fVar18 + fVar15 * fVar15) && (fVar9 < fVar17 * fVar17 + fVar11 * fVar11)
         ) {
        iVar1 = FUN_00127b30(param_4,&local_58,param_7);
        if ((iVar1 != 0) && (iVar1 = FUN_00127b30(param_5,&local_58,param_7), iVar1 != 0)) {
          *param_8 = 1;
          local_50 = *(char **)(param_2 + 4);
          local_4c = *(float *)(param_2 + 8);
LAB_00128376:
          if (local_48 != (undefined4 *)0x0) {
            operator_delete(local_48);
          }
          return CONCAT44(local_4c,local_50);
        }
        puVar5 = local_44;
      }
    }
    if (0xf < (int)puVar5 - (int)local_48) {
      uVar8 = *local_48;
      local_4c = (float)puVar5[-1];
      local_50 = (char *)puVar5[-2];
      puVar5[-1] = local_48[1];
      puVar5[-2] = uVar8;
      FUN_00122868(local_48,0,(int)(puVar5 + -2) - (int)local_48 >> 3,&local_50,0);
      puVar5 = local_44;
    }
    local_44 = puVar5 + -2;
  } while( true );
}

