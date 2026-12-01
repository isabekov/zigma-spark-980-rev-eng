// rea decompile_all
// name: FUN_0025af80
// address: 0x25af80
// body: available
// range: 0x25af80-0x25b02d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4
FUN_0025af80(int param_1,int param_2,int param_3,int param_4,undefined4 param_5,int param_6)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int local_28;
  int local_24;
  
  iVar2 = 0;
  if (param_4 != 0) {
    iVar2 = FUN_0025a0f8(param_1,param_4);
    iVar2 = iVar2 - *(int *)(param_1 + 0x20);
  }
  local_28 = *(int *)(param_1 + 0xc) + (param_2 + 1) * -0x10;
  if ((param_6 == 0) || (*(short *)(param_1 + 0x6c) != 0)) {
    local_24 = param_3;
    uVar3 = FUN_0025caa0(param_1,&LAB_0025a290_1,&local_28,local_28 - *(int *)(param_1 + 0x20),iVar2
                        );
  }
  else {
    iVar4 = *(int *)(param_1 + 0x14);
    *(int *)(iVar4 + 0x10) = param_6;
    *(undefined4 *)(iVar4 + 0x18) = param_5;
    uVar3 = *(undefined4 *)(param_1 + 0x5c);
    *(int *)(iVar4 + 0x1c) = local_28 - *(int *)(param_1 + 0x20);
    uVar1 = *(ushort *)(iVar4 + 0x22);
    *(undefined4 *)(iVar4 + 0x14) = uVar3;
    *(int *)(param_1 + 0x5c) = iVar2;
    *(ushort *)(iVar4 + 0x22) = uVar1 & 0xfffe | (ushort)*(byte *)(param_1 + 0x74) | 0x10;
    FUN_0025c86c(param_1,local_28,param_3);
    *(ushort *)(iVar4 + 0x22) = *(ushort *)(iVar4 + 0x22) & 0xffef;
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(iVar4 + 0x14);
    uVar3 = 0;
  }
  if (param_3 == -1) {
    if (*(uint *)(*(int *)(param_1 + 0x14) + 4) < *(uint *)(param_1 + 0xc)) {
      *(uint *)(*(int *)(param_1 + 0x14) + 4) = *(uint *)(param_1 + 0xc);
    }
  }
  return uVar3;
}

