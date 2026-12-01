// rea decompile_all
// name: FUN_0035090c
// address: 0x35090c
// body: available
// range: 0x35090c-0x350981 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0035090c(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar3 = *(int *)(param_1 + 0x18);
  if (iVar3 < 1) {
    FUN_00350398(&local_38);
    puVar2 = *(undefined4 **)(param_1 + 0x10);
    if (puVar2 == *(undefined4 **)(param_1 + 0x14)) {
      FUN_00350858(param_1 + 0xc,&local_38);
      puVar2 = *(undefined4 **)(param_1 + 0x10);
    }
    else {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = local_38;
        puVar2[1] = uStack_34;
        puVar2[2] = uStack_30;
        puVar2[3] = uStack_2c;
        puVar2[4] = local_28;
        puVar2[5] = uStack_24;
        puVar2[6] = uStack_20;
        puVar2[7] = uStack_1c;
      }
      puVar2 = puVar2 + 8;
      *(undefined4 **)(param_1 + 0x10) = puVar2;
    }
    iVar1 = *(int *)(param_1 + 0xc);
    iVar3 = ((int)puVar2 - iVar1 >> 5) + -1;
  }
  else {
    iVar1 = *(int *)(param_1 + 0xc);
  }
  puVar2 = (undefined4 *)(iVar1 + iVar3 * 0x20);
  *(undefined4 *)(param_1 + 0x18) = puVar2[1];
  FUN_003503ac(&local_38,iVar3 << 2);
  *puVar2 = local_38;
  puVar2[1] = uStack_34;
  puVar2[2] = uStack_30;
  puVar2[3] = uStack_2c;
  puVar2[4] = local_28;
  puVar2[5] = uStack_24;
  puVar2[6] = uStack_20;
  puVar2[7] = uStack_1c;
  return iVar3 << 2;
}

