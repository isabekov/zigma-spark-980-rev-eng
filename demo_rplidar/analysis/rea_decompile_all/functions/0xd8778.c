// rea decompile_all
// name: FUN_000d8778
// address: 0xd8778
// body: available
// range: 0xd8778-0xd8943 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000d8778(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 *param_5,int param_6,int param_7,int param_8,undefined4 param_9,
                 int param_10)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  undefined1 auStack_68 [16];
  undefined4 *local_58;
  undefined4 uStack_54;
  undefined4 *puStack_50;
  int local_4c;
  int local_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 *local_38;
  int local_34;
  int local_30;
  int *local_2c;
  
  local_38 = (undefined4 *)*param_2;
  uVar5 = (param_7 - param_8 >> 2) + ((param_10 - param_6 >> 2) + -1) * 0x80 +
          ((int)param_5 - (int)param_3 >> 2);
  if (local_38 == *(undefined4 **)(param_1 + 8)) {
    iVar1 = *(int *)(param_1 + 0xc);
    iVar8 = (int)local_38 - iVar1;
    if ((uint)(iVar8 >> 2) < uVar5) {
      FUN_000d7a08(param_1,uVar5 - (iVar8 >> 2));
      local_38 = *(undefined4 **)(param_1 + 8);
      iVar1 = *(int *)(param_1 + 0xc);
      iVar8 = (int)local_38 - iVar1;
    }
    uVar2 = (iVar8 >> 2) - uVar5;
    iVar8 = *(int *)(param_1 + 0x10);
    piVar7 = *(int **)(param_1 + 0x14);
    if (uVar2 < 0x80) {
      puVar4 = local_38 + -uVar5;
    }
    else {
      if ((int)uVar2 < 1) {
        uVar5 = ~(~uVar2 >> 7);
      }
      else {
        uVar5 = (int)uVar2 >> 7;
      }
      piVar7 = piVar7 + uVar5;
      iVar1 = *piVar7;
      iVar8 = iVar1 + 0x200;
      puVar4 = (undefined4 *)(iVar1 + (uVar2 + uVar5 * -0x80) * 4);
    }
    puStack_50 = param_5;
    local_4c = param_6;
    local_48 = param_7;
    iStack_44 = param_8;
    uStack_40 = param_9;
    iStack_3c = param_10;
    local_58 = param_3;
    uStack_54 = param_4;
    local_38 = puVar4;
    local_34 = iVar1;
    local_30 = iVar8;
    local_2c = piVar7;
    FUN_000d78d4(auStack_68,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 &local_38);
    *(undefined4 **)(param_1 + 8) = puVar4;
    *(int *)(param_1 + 0xc) = iVar1;
    *(int *)(param_1 + 0x10) = iVar8;
    *(int **)(param_1 + 0x14) = piVar7;
  }
  else if (local_38 == *(undefined4 **)(param_1 + 0x18)) {
    puVar4 = *(undefined4 **)(param_1 + 0x20);
    uVar2 = ((int)puVar4 - (int)local_38 >> 2) - 1;
    if (uVar2 < uVar5) {
      FUN_000d7ab4(param_1,uVar5 - uVar2);
      local_38 = *(undefined4 **)(param_1 + 0x18);
      puVar4 = *(undefined4 **)(param_1 + 0x20);
    }
    iVar1 = *(int *)(param_1 + 0x1c);
    iVar8 = *(int *)(param_1 + 0x24);
    uVar2 = uVar5 + ((int)local_38 - iVar1 >> 2);
    if (uVar2 < 0x80) {
      puVar3 = local_38 + uVar5;
      puVar9 = puVar4;
      iVar11 = iVar8;
    }
    else {
      if ((int)uVar2 < 1) {
        uVar12 = ~(~uVar2 >> 7);
      }
      else {
        uVar12 = (int)uVar2 >> 7;
      }
      iVar1 = *(int *)(iVar8 + uVar12 * 4);
      iVar11 = iVar8 + uVar12 * 4;
      puVar9 = (undefined4 *)(iVar1 + 0x200);
      puVar3 = (undefined4 *)(iVar1 + (uVar2 + uVar12 * -0x80) * 4);
    }
    if (0 < (int)uVar5) {
      do {
        puVar6 = param_3 + 1;
        puVar10 = local_38 + 1;
        *local_38 = *param_3;
        param_3 = puVar6;
        if (puVar6 == param_5) {
          param_3 = *(undefined4 **)(param_6 + 4);
          param_6 = param_6 + 4;
          param_5 = param_3 + 0x80;
        }
        local_38 = puVar10;
        if (puVar10 == puVar4) {
          local_38 = *(undefined4 **)(iVar8 + 4);
          iVar8 = iVar8 + 4;
          puVar4 = local_38 + 0x80;
        }
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    *(undefined4 **)(param_1 + 0x18) = puVar3;
    *(int *)(param_1 + 0x1c) = iVar1;
    *(undefined4 **)(param_1 + 0x20) = puVar9;
    *(int *)(param_1 + 0x24) = iVar11;
  }
  else {
    local_34 = param_2[1];
    local_30 = param_2[2];
    local_2c = (int *)param_2[3];
    FUN_000d7e0c(param_1,&local_38,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 uVar5);
  }
  return;
}

