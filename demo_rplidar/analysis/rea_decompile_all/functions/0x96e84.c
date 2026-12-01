// rea decompile_all
// name: FUN_00096e84
// address: 0x96e84
// body: available
// range: 0x96c50-0x96e77 inclusive
// range: 0x96e84-0x96e97 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00096e84(int param_1,int param_2,int param_3,uint param_4,uint param_5,char param_6,
                 char param_7)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  char *pcVar12;
  int iVar13;
  char *pcVar14;
  uint uVar15;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint *local_34;
  uint *local_30;
  uint *local_2c;
  
  local_34 = (uint *)((param_5 | param_4) >> 0x1f);
  if (param_3 <= (int)param_5) {
    local_34 = (uint *)0x1;
  }
  if (param_2 <= (int)param_4) {
    local_34 = (uint *)0x1;
  }
  if (param_6 == param_7) {
    local_34 = (uint *)0x1;
  }
  if (local_34 == (uint *)0x0) {
    local_48 = param_5;
    local_4c = param_4;
    local_30 = local_34;
    local_2c = local_34;
    FUN_0004f1b8(&local_34,&local_4c);
    if (local_30 == local_2c) {
      FUN_0004f1b8(&local_34,&local_48);
    }
    else {
      if (local_30 != (uint *)0x0) {
        *local_30 = local_48;
      }
      local_30 = local_30 + 1;
    }
    puVar5 = local_34;
LAB_00096cc0:
    puVar4 = local_30;
    if (7 < (uint)((int)local_30 - (int)puVar5)) {
      while( true ) {
        uVar15 = local_30[-1];
        local_30 = local_30 + -2;
        uVar11 = *local_30;
        if ((-1 < (int)uVar11) && (*(char *)(param_1 + uVar11 + uVar15 * param_2) == param_6)) {
          uVar11 = uVar11 - 1;
          pcVar14 = (char *)(uVar15 * param_2 + uVar11 + param_1);
          while ((uVar11 != 0xffffffff && (param_6 == *pcVar14))) {
            uVar11 = uVar11 - 1;
            pcVar14 = pcVar14 + -1;
          }
        }
        uVar10 = uVar11 + 1;
        if (param_2 <= (int)uVar10) break;
        iVar13 = uVar10 + uVar15 * param_2;
        if (*(char *)(param_1 + iVar13) != param_6) break;
        uVar8 = uVar15 - 1;
        uVar6 = uVar15 + 1;
        iVar9 = uVar8 * param_2 + param_1;
        bVar2 = false;
        pcVar14 = (char *)(iVar13 + param_1 + -1);
        bVar3 = false;
        puVar7 = local_30;
        pcVar12 = (char *)(uVar11 + 2 + uVar15 * param_2 + param_1);
        puVar4 = local_30;
        do {
          local_30 = puVar4;
          pcVar14 = pcVar14 + 1;
          *pcVar14 = param_7;
          if (bVar3) {
            if (0 < (int)uVar15) {
              bVar3 = *(char *)(iVar9 + uVar10) == param_6;
            }
            if (!bVar2) goto LAB_00096d5a;
LAB_00096da8:
            puVar5 = local_34;
            puVar4 = local_30;
            if ((int)uVar15 < param_3 + -1) {
              bVar2 = *(char *)(param_1 + param_2 * uVar6 + uVar10) == param_6;
            }
          }
          else {
            if ((0 < (int)uVar15) && (*(char *)(iVar9 + uVar10) == param_6)) {
              local_44 = uVar10;
              local_40 = uVar8;
              if (local_2c == puVar7) {
                FUN_0004f1b8(&local_34,&local_44);
                if (local_30 == local_2c) goto LAB_00096e3e;
              }
              else {
                if (puVar7 != (uint *)0x0) {
                  *puVar7 = uVar10;
                }
                local_30 = puVar7 + 1;
                if (local_30 == local_2c) {
LAB_00096e3e:
                  FUN_0004f1b8(&local_34,&local_40);
                  bVar3 = true;
                  puVar7 = local_30;
                  goto LAB_00096d52;
                }
              }
              if (local_30 != (uint *)0x0) {
                *local_30 = local_40;
              }
              local_30 = local_30 + 1;
              bVar3 = true;
              puVar7 = local_30;
            }
LAB_00096d52:
            if (bVar2) goto LAB_00096da8;
LAB_00096d5a:
            puVar5 = local_34;
            puVar4 = local_30;
            if (((int)uVar15 < param_3 + -1) &&
               (*(char *)(param_1 + param_2 * uVar6 + uVar10) == param_6)) {
              local_3c = uVar10;
              local_38 = uVar6;
              if (local_2c == puVar7) {
                FUN_0004f1b8(&local_34,&local_3c);
              }
              else {
                if (puVar7 != (uint *)0x0) {
                  *puVar7 = uVar10;
                }
                local_30 = puVar7 + 1;
              }
              if (local_30 == local_2c) {
                FUN_0004f1b8(&local_34,&local_38);
                bVar2 = true;
                puVar7 = local_30;
                puVar5 = local_34;
                puVar4 = local_30;
              }
              else {
                if (local_30 != (uint *)0x0) {
                  *local_30 = local_38;
                }
                bVar2 = true;
                puVar7 = local_30 + 1;
                puVar5 = local_34;
                puVar4 = local_30 + 1;
              }
            }
          }
          local_30 = puVar7;
          local_34 = puVar5;
          if (param_2 == uVar10 + 1) break;
          uVar10 = uVar10 + 1;
          cVar1 = *pcVar12;
          puVar7 = local_30;
          pcVar12 = pcVar12 + 1;
        } while (param_6 == cVar1);
        if ((uint)((int)local_30 - (int)puVar5) < 8) goto LAB_00096dd2;
      }
      goto LAB_00096cc0;
    }
LAB_00096dd2:
    local_30 = puVar4;
    if (puVar5 != (uint *)0x0) {
      operator_delete(puVar5);
    }
  }
  return;
}

