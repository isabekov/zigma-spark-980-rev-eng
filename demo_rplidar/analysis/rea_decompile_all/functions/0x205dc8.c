// rea decompile_all
// name: thunk_FUN_00205d40
// address: 0x205dc8
// body: available
// range: 0x205dc8-0x205dcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 thunk_FUN_00205d40(void *param_1,void *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = (*(int *)((int)param_1 + 0x88) - *(int *)((int)param_1 + 0x84)) +
          (*(int *)((int)param_1 + 0x7c) - *(int *)((int)param_1 + 0x78)) + 0x78;
  if (iVar2 == param_3) {
    *(int *)((int)param_1 + 8) = iVar2;
    *(undefined4 *)((int)param_1 + 0xc) = 0;
    uVar1 = FUN_0019fbfc(param_1,0x78,0,iVar2,param_4);
    uVar1 = FUN_0019fbfc(*(int *)((int)param_1 + 0x78),
                         *(int *)((int)param_1 + 0x7c) - *(int *)((int)param_1 + 0x78),uVar1);
    uVar1 = FUN_0019fbfc(*(int *)((int)param_1 + 0x84),
                         *(int *)((int)param_1 + 0x88) - *(int *)((int)param_1 + 0x84),uVar1);
    *(undefined4 *)((int)param_1 + 0xc) = uVar1;
    memcpy(param_2,param_1,0x78);
    memcpy((void *)((int)param_2 + 0x78),*(void **)((int)param_1 + 0x78),
           *(int *)((int)param_1 + 0x7c) - (int)*(void **)((int)param_1 + 0x78));
    memcpy((void *)((*(int *)((int)param_1 + 0x7c) - *(int *)((int)param_1 + 0x78)) + 0x78 +
                   (int)param_2),*(void **)((int)param_1 + 0x84),
           *(int *)((int)param_1 + 0x88) - (int)*(void **)((int)param_1 + 0x84));
    return 1;
  }
  return 0;
}

