// rea decompile_all
// name: FUN_00262b30
// address: 0x262b30
// body: available
// range: 0x262b30-0x262be1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00262b30(double *param_1,int *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  double dVar4;
  double __x;
  undefined8 uVar5;
  double local_30 [2];
  
  while( true ) {
    uVar3 = *(uint *)(param_1 + 1);
    if (uVar3 == 3) {
      __x = *param_1;
      dVar4 = floor(__x);
      if (__x != dVar4) {
        if (param_3 == 0) {
          return 0;
        }
        if (1 < param_3) {
          dVar4 = dVar4 + 1.0;
        }
      }
      if (dVar4 < -9.223372036854776e+18) {
        return 0;
      }
      if (9.223372036854776e+18 <= dVar4) {
        return 0;
      }
      uVar5 = __aeabi_d2lz(SUB84(dVar4,0),(int)((ulonglong)dVar4 >> 0x20));
      *(undefined8 *)param_2 = uVar5;
      return 1;
    }
    if (uVar3 == 0x13) {
      iVar1 = *(int *)((int)param_1 + 4);
      *param_2 = *(int *)param_1;
      param_2[1] = iVar1;
      return 1;
    }
    if ((uVar3 & 0xf) != 4) break;
    iVar1 = FUN_0025e9f4(*(int *)param_1 + 0x10,local_30);
    iVar2 = *(int *)param_1;
    if (*(char *)(iVar2 + 4) == '\x04') {
      uVar3 = (uint)*(byte *)(iVar2 + 7);
    }
    else {
      uVar3 = *(uint *)(iVar2 + 0xc);
    }
    param_1 = local_30;
    if (uVar3 + 1 != iVar1) {
      return 0;
    }
  }
  return 0;
}

