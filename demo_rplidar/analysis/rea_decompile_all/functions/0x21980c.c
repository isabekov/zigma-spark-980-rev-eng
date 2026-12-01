// rea decompile_all
// name: FUN_0021980c
// address: 0x21980c
// body: available
// range: 0x21980c-0x21987d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_0021980c(float param_1,float param_2,undefined4 *param_3,int *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  iVar4 = *param_4;
  iVar6 = param_4[1];
  if (iVar4 != iVar6) {
    iVar5 = iVar4 + 0x50;
    do {
      HintPreloadData(iVar5);
      if ((param_1 <= *(float *)(iVar4 + 8)) && (*(float *)(iVar4 + 8) <= param_2)) {
        puVar3 = (undefined4 *)param_3[1];
        if (puVar3 == (undefined4 *)param_3[2]) {
          FUN_000b53bc(param_3,iVar4);
        }
        else {
          if (puVar3 != (undefined4 *)0x0) {
            uVar1 = *(undefined4 *)(iVar5 + -0x4c);
            uVar2 = *(undefined4 *)(iVar5 + -0x48);
            *puVar3 = *(undefined4 *)(iVar5 + -0x50);
            puVar3[1] = uVar1;
            puVar3[2] = uVar2;
          }
          param_3[1] = puVar3 + 3;
        }
      }
      iVar4 = iVar4 + 0xc;
      iVar5 = iVar5 + 0xc;
    } while (iVar6 != iVar4);
  }
  return param_3;
}

