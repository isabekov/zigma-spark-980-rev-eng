// rea decompile_all
// name: FUN_003c1318
// address: 0x3c1318
// body: available
// range: 0x3c1318-0x3c180d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
FUN_003c1318(int param_1,undefined4 param_2,byte *param_3,int param_4,undefined4 param_5,
            undefined4 param_6,int param_7,uint param_8,undefined4 param_9,undefined4 param_10,
            undefined4 param_11,undefined4 param_12,undefined4 param_13,code *param_14,
            undefined4 param_15,undefined4 *param_16)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  longlong *plVar8;
  undefined4 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  bool bVar14;
  ulonglong uVar15;
  longlong lVar16;
  longlong lVar17;
  uint local_108;
  uint local_fc;
  int local_c0;
  void *local_bc;
  int local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  uint local_ac;
  char *local_a8;
  byte *local_a4;
  byte *local_a0;
  int local_9c;
  undefined4 local_98;
  code *local_94;
  undefined4 local_90;
  int local_8c;
  char *local_88;
  byte *pbStack_84;
  byte *local_80;
  int local_7c;
  undefined4 local_78;
  code *pcStack_74;
  undefined4 uStack_70;
  int local_6c;
  char *local_68;
  int local_64;
  byte *local_60;
  int local_5c;
  undefined4 local_58;
  code *local_54;
  undefined4 local_50;
  int local_4c;
  char *local_48;
  int iStack_44;
  byte *pbStack_40;
  int iStack_3c;
  undefined4 local_38;
  code *pcStack_34;
  undefined4 uStack_30;
  int local_2c;
  
  local_b4 = 0;
  local_b8 = 0;
  local_b0 = 0;
  local_98 = param_13;
  local_94 = param_14;
  local_90 = param_15;
  local_a8 = ".debug_info";
  local_ac = 0;
  local_8c = 0;
  local_c0 = 0;
  local_bc = (void *)0x0;
  local_a4 = param_3;
  local_a0 = param_3;
  local_9c = param_4;
  if (param_4 == 0) {
LAB_003c170e:
    iVar13 = FUN_003be520(param_1,&local_b8,param_14,param_15);
    uVar12 = local_ac;
    iVar3 = local_b8;
    if (iVar13 != 0) {
      FUN_003c18c8(local_b8,local_ac,0x18,&LAB_003bf300_1);
      puVar4 = (undefined4 *)FUN_003be360(param_1,0x44,param_14,param_15);
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[3] = uVar12;
        iVar13 = *(int *)(param_1 + 4);
        puVar4[4] = param_3;
        puVar4[1] = param_2;
        puVar4[2] = iVar3;
        puVar4[5] = param_4;
        *puVar4 = 0;
        puVar4[0xd] = 0;
        puVar4[6] = param_5;
        puVar4[0xe] = 0;
        puVar4[0xf] = 0;
        puVar4[7] = param_6;
        puVar4[0x10] = 0;
        puVar4[8] = param_9;
        puVar4[9] = param_10;
        puVar4[10] = param_11;
        puVar4[0xb] = param_12;
        puVar4[0xc] = param_13;
        if (iVar13 == 0) {
          puVar9 = (undefined4 *)(param_1 + 0x10);
          puVar11 = *(undefined4 **)(param_1 + 0x10);
          if (*(undefined4 **)(param_1 + 0x10) != (undefined4 *)0x0) {
            while( true ) {
              puVar9 = puVar11;
              if ((undefined4 *)*puVar9 == (undefined4 *)0x0) break;
              puVar11 = (undefined4 *)*puVar9;
            }
          }
          *puVar9 = puVar4;
        }
        else {
          do {
            piVar10 = (int *)(param_1 + 0x10);
            while( true ) {
              DataMemoryBarrier(0x1b);
              if ((int *)*piVar10 == (int *)0x0) break;
              piVar10 = (int *)*piVar10;
            }
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar10);
              bVar14 = *piVar10 == 0;
              if (!bVar14) goto LAB_003c1806;
              bVar14 = (bool)hasExclusiveAccess(piVar10);
            } while (!bVar14);
            *piVar10 = (int)puVar4;
            bVar14 = true;
LAB_003c1806:
            DataMemoryBarrier(0x1b);
          } while (!bVar14);
        }
        *param_16 = &LAB_003c127c_1;
        return 1;
      }
    }
  }
  else {
    do {
      pbVar1 = local_a0;
      iVar3 = FUN_003bf5c4(&local_a8);
      bVar14 = iVar3 == -1;
      if (bVar14) {
        iVar3 = FUN_003bf5f0(&local_a8);
      }
      local_108 = (uint)bVar14;
      local_88 = local_a8;
      pbStack_84 = local_a4;
      local_80 = local_a0;
      local_78 = local_98;
      pcStack_74 = local_94;
      uStack_70 = local_90;
      local_6c = local_8c;
      local_7c = iVar3;
      iVar3 = FUN_003bf58c(&local_a8,iVar3);
      if (iVar3 == 0) break;
      iVar3 = FUN_003bf688(&local_88);
      if (2 < iVar3 - 2U) {
        FUN_003bf244(&local_88,"unrecognized DWARF version");
        break;
      }
      if (local_108 == 0) {
        uVar12 = FUN_003bf5c4(&local_88);
        uVar15 = (ulonglong)uVar12;
      }
      else {
        uVar15 = FUN_003bf5f0();
      }
      uVar12 = (uint)uVar15;
      local_c0 = 0;
      local_bc = (void *)0x0;
      if ((int)(uVar15 >> 0x20) != 0 || param_8 <= uVar12) {
        (*param_14)(param_15,"abbrev offset out of range",0);
        break;
      }
      local_60 = (byte *)(param_7 + uVar12);
      local_5c = param_8 - uVar12;
      iVar13 = 0;
      local_68 = ".debug_abbrev";
      local_58 = param_13;
      local_64 = param_7;
      local_4c = 0;
      local_48 = ".debug_abbrev";
      iStack_44 = param_7;
      local_38 = param_13;
      local_2c = 0;
      local_54 = param_14;
      local_50 = param_15;
      pbStack_40 = local_60;
      iStack_3c = local_5c;
      pcStack_34 = param_14;
      uStack_30 = param_15;
      lVar16 = FUN_003bf6b0(&local_48);
      while (lVar16 != 0) {
        if (local_2c != 0) goto LAB_003c1622;
        iVar13 = iVar13 + 1;
        FUN_003bf6b0(&local_48);
        FUN_003bf58c(&local_48,1);
        while (lVar16 = FUN_003bf6b0(&local_48), lVar16 != 0) {
          FUN_003bf6b0(&local_48);
        }
        FUN_003bf6b0(&local_48);
        lVar16 = FUN_003bf6b0(&local_48);
      }
      if (local_2c != 0) break;
      if (iVar13 != 0) {
        local_c0 = iVar13;
        local_bc = (void *)FUN_003be360(param_1,iVar13 * 0x18,param_14,param_15);
        if (local_bc == (void *)0x0) break;
        memset(local_bc,0,iVar13 * 0x18);
        if (local_4c != 0) {
LAB_003c1616:
          FUN_003bf2a8(param_1,&local_c0,param_14,param_15);
          break;
        }
        iVar13 = 0;
        while (lVar16 = FUN_003bf6b0(&local_68), lVar16 != 0) {
          uVar5 = FUN_003bf6b0(&local_68);
          pbVar2 = local_60;
          iVar6 = FUN_003bf58c(&local_68,1);
          if (iVar6 == 0) {
            local_fc = 0;
          }
          else {
            local_fc = (uint)*pbVar2;
          }
          iVar6 = 0;
          local_48 = local_68;
          iStack_44 = local_64;
          pbStack_40 = local_60;
          iStack_3c = local_5c;
          local_38 = local_58;
          pcStack_34 = local_54;
          uStack_30 = local_50;
          local_2c = local_4c;
          while (lVar17 = FUN_003bf6b0(&local_48), lVar17 != 0) {
            iVar6 = iVar6 + 1;
            FUN_003bf6b0(&local_48);
          }
          if (iVar6 == 0) {
            FUN_003bf6b0(&local_68);
            FUN_003bf6b0(&local_68);
            iVar6 = 0;
            puVar4 = (undefined4 *)0x0;
          }
          else {
            puVar4 = (undefined4 *)FUN_003be360(param_1,iVar6 << 3,param_14,param_15);
            if (puVar4 == (undefined4 *)0x0) goto LAB_003c1616;
            iVar6 = 0;
            puVar11 = puVar4;
            while( true ) {
              lVar17 = FUN_003bf6b0(&local_68);
              uVar7 = FUN_003bf6b0(&local_68);
              if (lVar17 == 0) break;
              iVar6 = iVar6 + 1;
              *puVar11 = (int)lVar17;
              puVar11[1] = uVar7;
              puVar11 = puVar11 + 2;
            }
          }
          plVar8 = (longlong *)((int)local_bc + iVar13);
          iVar13 = iVar13 + 0x18;
          *(undefined4 *)(plVar8 + 1) = uVar5;
          *plVar8 = lVar16;
          *(int *)(plVar8 + 2) = iVar6;
          *(uint *)((int)plVar8 + 0xc) = local_fc;
          *(undefined4 **)((int)plVar8 + 0x14) = puVar4;
          if (local_4c != 0) goto LAB_003c1616;
        }
        FUN_003c18c8(local_bc,local_c0,0x18,&LAB_003bf0ac_1);
      }
      pbVar2 = local_80;
      iVar13 = FUN_003bf58c(&local_88,1);
      uVar12 = 0;
      if (iVar13 != 0) {
        uVar12 = (uint)*pbVar2;
      }
      puVar4 = (undefined4 *)FUN_003be360(param_1,0x40,param_14,param_15);
      if (puVar4 == (undefined4 *)0x0) break;
      puVar4[5] = uVar12;
      puVar4[3] = iVar3;
      puVar4[2] = (int)local_80 - (int)pbVar1;
      *puVar4 = local_80;
      puVar4[4] = local_108;
      puVar4[1] = local_7c;
      puVar4[7] = 0;
      puVar4[8] = 0;
      puVar4[9] = 0;
      puVar4[6] = 0;
      puVar4[10] = local_c0;
      puVar4[0xb] = local_bc;
      puVar4[0xc] = 0;
      puVar4[0xd] = 0;
      puVar4[0xe] = 0;
      puVar4[0xf] = 0;
      local_c0 = 0;
      local_bc = (void *)0x0;
      iVar3 = FUN_003bfce0(param_1,param_2,&local_88,param_11,param_12,param_9,param_10,param_13,
                           param_14,param_15,puVar4,&local_b8);
      if ((iVar3 == 0) || (local_6c != 0)) {
        FUN_003bf2a8(param_1,puVar4 + 10,param_14,param_15);
        FUN_003be2f8(param_1,puVar4,0x40,param_14,param_15);
        break;
      }
      if (local_9c == 0) {
        if (local_8c == 0) goto LAB_003c170e;
        break;
      }
    } while (local_8c == 0);
LAB_003c1622:
    FUN_003bf2a8(param_1,&local_c0,param_14,param_15);
    if (local_ac != 0) {
      uVar12 = 0;
      iVar3 = local_b8;
      do {
        piVar10 = (int *)(iVar3 + 0x10);
        uVar12 = uVar12 + 1;
        iVar3 = iVar3 + 0x18;
        FUN_003bf2a8(param_1,*piVar10 + 0x28,param_14,param_15);
      } while (uVar12 < local_ac);
    }
  }
  return 0;
}

