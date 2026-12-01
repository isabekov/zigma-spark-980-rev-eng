// rea decompile_all
// name: FUN_00096e98
// address: 0x96e98
// body: available
// range: 0x96e98-0x96fad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00096e98(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,char param_6,
                 char param_7)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint *local_34;
  uint *local_30;
  uint *local_2c;
  
  local_34 = (uint *)((param_4 | param_5) >> 0x1f);
  if ((int)param_3 <= (int)param_5) {
    local_34 = (uint *)0x1;
  }
  if ((int)param_2 <= (int)param_4) {
    local_34 = (uint *)0x1;
  }
  if (param_7 == param_6) {
    local_34 = (uint *)0x1;
  }
  if (local_34 == (uint *)0x0) {
    local_40 = param_5;
    local_44 = param_4;
    local_30 = local_34;
    local_2c = local_34;
    FUN_0004f1b8(&local_34,&local_44);
    if (local_30 == local_2c) {
      FUN_0004f1b8(&local_34,&local_40);
      puVar1 = local_30;
    }
    else {
      if (local_30 != (uint *)0x0) {
        *local_30 = local_40;
      }
      local_30 = local_30 + 1;
      puVar1 = local_30;
    }
    while (7 < (uint)((int)puVar1 - (int)local_34)) {
      uVar6 = puVar1[-1];
      iVar4 = 0;
      puVar1 = puVar1 + -2;
      uVar5 = *puVar1;
      *(char *)(uVar6 * param_2 + param_1 + uVar5) = param_7;
      local_30 = puVar1;
      do {
        uVar3 = (&DAT_003d3550)[iVar4] + uVar5;
        bVar7 = uVar3 == 0;
        if (-1 < (int)uVar3) {
          bVar7 = param_2 == uVar3;
        }
        if (!bVar7 && (-1 < (int)uVar3 && (int)uVar3 <= (int)param_2)) {
          uVar2 = (&DAT_003d3580)[iVar4] + uVar6;
          bVar7 = uVar2 == 0;
          if (-1 < (int)uVar2) {
            bVar7 = param_3 == uVar2;
          }
          if ((!bVar7 && (-1 < (int)uVar2 && (int)uVar2 <= (int)param_3)) &&
             (*(char *)(uVar2 * param_2 + param_1 + uVar3) == param_6)) {
            local_3c = uVar3;
            local_38 = uVar2;
            if (local_2c == puVar1) {
              FUN_0004f1b8(&local_34,&local_3c);
            }
            else {
              if (puVar1 != (uint *)0x0) {
                *puVar1 = uVar3;
              }
              local_30 = puVar1 + 1;
            }
            if (local_30 == local_2c) {
              FUN_0004f1b8(&local_34,&local_38);
              puVar1 = local_30;
            }
            else {
              if (local_30 != (uint *)0x0) {
                *local_30 = local_38;
              }
              local_30 = local_30 + 1;
              puVar1 = local_30;
            }
          }
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 != 8);
    }
    if (local_34 != (uint *)0x0) {
      operator_delete(local_34);
    }
  }
  return;
}

