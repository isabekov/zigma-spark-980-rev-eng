// rea decompile_all
// name: FUN_0025745e
// address: 0x25745e
// body: available
// range: 0x25745e-0x257509 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0025745e(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  char cVar1;
  int extraout_r2;
  longlong lVar2;
  undefined4 local_28;
  undefined4 uStack_24;
  int local_14;
  
  lVar2 = CONCAT44(param_4,param_3);
  local_14 = 0;
  do {
    uStack_24 = (undefined4)((ulonglong)lVar2 >> 0x20);
    local_28 = (undefined4)lVar2;
    if (*(uint *)(param_1 + 8) <= (uint)(*(int *)(param_1 + 4) + local_14)) break;
    __aeabi_uldivmod(local_28,uStack_24,param_5,param_5 >> 0x1f);
    lVar2 = __aeabi_uldivmod(local_28,uStack_24,param_5,param_5 >> 0x1f);
    if (extraout_r2 < 10) {
      cVar1 = (char)extraout_r2 + '0';
    }
    else {
      cVar1 = (char)extraout_r2 + 'W';
    }
    *(char *)(*(int *)(param_1 + 4) + local_14) = cVar1;
    local_14 = local_14 + 1;
  } while (lVar2 != 0);
  FUN_00257c00(*(undefined4 *)(param_1 + 4),local_14 + *(int *)(param_1 + 4));
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + local_14;
  return;
}

