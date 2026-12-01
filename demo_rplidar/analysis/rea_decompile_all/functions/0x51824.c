// rea decompile_all
// name: FUN_00051824
// address: 0x51824
// body: available
// range: 0x51824-0x519df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00051824(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 auStack_3c [16];
  
  iVar1 = *param_2;
  iVar3 = param_2[1] - iVar1;
  if (iVar3 < 0xc) {
    return;
  }
  iVar7 = 0;
  local_80 = 0;
  do {
    iVar5 = *(int *)(iVar1 + iVar7);
    if (0xf < *(int *)(iVar1 + iVar7 + 4) - iVar5) {
      iVar3 = 0;
      do {
        iVar4 = iVar3 * 0x10;
        iVar3 = iVar3 + 1;
        puVar6 = (undefined4 *)(iVar5 + iVar4);
        local_78 = *puVar6;
        local_74 = puVar6[1];
        local_70 = 0;
        local_54 = 0;
        local_50 = 0;
        local_4c = 0;
        local_48 = 0;
        local_44 = 0;
        local_40 = 0x3fc90fdb;
        FUN_000517b8(auStack_3c,&local_54,&local_48);
        FUN_000517b8(&local_60,auStack_3c,&local_78);
        iVar5 = *(int *)(*param_2 + iVar7);
        *puVar6 = local_60;
        local_54 = 0;
        local_50 = 0;
        local_4c = 0;
        local_48 = 0;
        local_44 = 0;
        local_40 = 0x3fc90fdb;
        FUN_000517b8(auStack_3c,&local_54,&local_48);
        FUN_000517b8(&local_60,auStack_3c,&local_78);
        iVar1 = *(int *)(*param_2 + iVar7);
        *(undefined4 *)(iVar5 + iVar4 + 4) = local_5c;
        iVar1 = iVar1 + iVar4;
        local_6c = *(undefined4 *)(iVar1 + 8);
        local_68 = *(undefined4 *)(iVar1 + 0xc);
        local_64 = 0;
        local_54 = 0;
        local_50 = 0;
        local_4c = 0;
        local_48 = 0;
        local_44 = 0;
        local_40 = 0x3fc90fdb;
        FUN_000517b8(auStack_3c,&local_54,&local_48);
        FUN_000517b8(&local_60,auStack_3c,&local_6c);
        iVar8 = *(int *)(*param_2 + iVar7);
        *(undefined4 *)(iVar1 + 8) = local_60;
        local_54 = 0;
        local_50 = 0;
        local_4c = 0;
        local_48 = 0;
        local_44 = 0;
        local_40 = 0x3fc90fdb;
        FUN_000517b8(auStack_3c,&local_54,&local_48);
        FUN_000517b8(&local_60,auStack_3c,&local_6c);
        iVar1 = *param_2;
        iVar5 = *(int *)(iVar1 + iVar7);
        iVar2 = *(int *)(iVar1 + iVar7 + 4);
        *(undefined4 *)(iVar4 + iVar8 + 0xc) = local_5c;
      } while (iVar3 < iVar2 - iVar5 >> 4);
      iVar3 = param_2[1] - iVar1;
    }
    iVar7 = iVar7 + 0xc;
    local_80 = local_80 + 1;
  } while (local_80 < (iVar3 >> 2) * -0x55555555);
  return;
}

