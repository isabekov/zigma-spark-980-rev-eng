// rea decompile_all
// name: FUN_000533ec
// address: 0x533ec
// body: available
// range: 0x533ec-0x53483 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000533ec(int param_1,int param_2,uint param_3,undefined4 *param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar4 = *(int *)(param_1 + 0x20);
  if (iVar4 != *(int *)(param_1 + 0x1c)) {
    if (param_2 == 0) {
      uVar5 = (param_3 ^ 1) & 1;
    }
    else {
      uVar5 = 0;
    }
    if (uVar5 == 0) {
      puVar1 = *(undefined4 **)(iVar4 + -8);
      if ((param_2 < (int)puVar1 - *(int *)(iVar4 + -0xc) >> 4) &&
         (puVar2 = (undefined4 *)(*(int *)(iVar4 + -0xc) + param_2 * 0x10), puVar1 != puVar2)) {
        *(undefined4 **)(iVar4 + -8) = puVar2;
        puVar1 = puVar2;
      }
      if (param_3 != 0) {
        local_20 = *param_4;
        local_1c = param_4[1];
        local_18 = *param_5;
        local_14 = param_5[1];
        if (*(undefined4 **)(iVar4 + -4) != puVar1) {
          if (puVar1 != (undefined4 *)0x0) {
            *puVar1 = local_20;
            puVar1[1] = local_1c;
            puVar1[2] = local_18;
            puVar1[3] = local_14;
          }
          *(undefined4 **)(iVar4 + -8) = puVar1 + 4;
          return;
        }
        FUN_000529a8(iVar4 + -0xc,&local_20,&local_18);
      }
    }
    else {
      pvVar3 = *(void **)(iVar4 + -0xc);
      *(int *)(param_1 + 0x20) = iVar4 + -0x10;
      if (pvVar3 != (void *)0x0) {
        operator_delete(pvVar3);
        return;
      }
    }
  }
  return;
}

