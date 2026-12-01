// rea decompile_all
// name: FUN_00134ee8
// address: 0x134ee8
// body: available
// range: 0x134ee8-0x134f5b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00134ee8(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)(param_1 + 4);
  puVar4 = (undefined4 *)(param_2 + 0xc);
  if (puVar2 != puVar4) {
    iVar5 = ((int)puVar2 - (int)puVar4 >> 2) * -0x55555555;
    if (iVar5 < 1) {
      puVar4 = puVar2;
    }
    else {
      do {
        uVar1 = *puVar4;
        pvVar3 = (void *)puVar4[-3];
        *puVar4 = 0;
        puVar4[-2] = puVar4[1];
        puVar4[-3] = uVar1;
        puVar4[1] = 0;
        puVar4[-1] = puVar4[2];
        puVar4[2] = 0;
        if (pvVar3 != (void *)0x0) {
          operator_delete(pvVar3);
        }
        iVar5 = iVar5 + -1;
        puVar4 = puVar4 + 3;
      } while (iVar5 != 0);
      puVar4 = *(undefined4 **)(param_1 + 4);
    }
  }
  pvVar3 = (void *)puVar4[-3];
  *(undefined4 **)(param_1 + 4) = puVar4 + -3;
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  return param_2;
}

