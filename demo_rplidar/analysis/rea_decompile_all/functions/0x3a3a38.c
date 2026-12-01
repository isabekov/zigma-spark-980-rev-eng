// rea decompile_all
// name: FUN_003a3a38
// address: 0x3a3a38
// body: available
// range: 0x3a3a38-0x3a3aeb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a3a38(int param_1,int param_2,void *param_3,size_t param_4,undefined4 *param_5)

{
  ushort uVar1;
  undefined2 uVar2;
  void *__dest;
  undefined4 uVar3;
  int iVar4;
  
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  if (param_3 != (void *)0x0) {
    FUN_0038fe70(param_1,param_2,0x2000,0);
    __dest = (void *)FUN_00394e7c(param_1,0x100);
    *(void **)(param_2 + 0x9c) = __dest;
    *(void **)(param_1 + 0x2fc) = __dest;
    if (param_4 - 1 < 0x100) {
      memcpy(__dest,param_3,param_4);
    }
  }
  if (param_5 == (undefined4 *)0x0) {
    *(short *)(param_2 + 0x16) = (short)param_4;
    if (param_4 == 0) {
      return;
    }
    goto LAB_003a3a9e;
  }
  iVar4 = 1 << *(sbyte *)(param_2 + 0x18);
  if (*(char *)(param_2 + 0x19) == '\0') {
    uVar1 = *(ushort *)(param_5 + 2);
joined_r0x003a3ae8:
    if (iVar4 < (int)(uint)uVar1) {
LAB_003a3ac6:
      FUN_00393b74(param_1,"tRNS chunk has out-of-range samples for bit_depth");
    }
  }
  else if (*(char *)(param_2 + 0x19) == '\x02') {
    if (((int)(uint)*(ushort *)((int)param_5 + 2) <= iVar4) &&
       ((int)(uint)*(ushort *)(param_5 + 1) <= iVar4)) {
      uVar1 = *(ushort *)((int)param_5 + 6);
      goto joined_r0x003a3ae8;
    }
    goto LAB_003a3ac6;
  }
  uVar3 = param_5[1];
  if (param_4 == 0) {
    param_4 = 1;
  }
  uVar2 = *(undefined2 *)(param_5 + 2);
  *(undefined4 *)(param_2 + 0xa0) = *param_5;
  *(undefined4 *)(param_2 + 0xa4) = uVar3;
  *(undefined2 *)(param_2 + 0xa8) = uVar2;
  *(short *)(param_2 + 0x16) = (short)param_4;
LAB_003a3a9e:
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x10;
  *(uint *)(param_2 + 0xe8) = *(uint *)(param_2 + 0xe8) | 0x2000;
  return;
}

