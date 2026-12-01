// rea decompile_all
// name: FUN_000ae96c
// address: 0xae96c
// body: available
// range: 0xae96c-0xaeacd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000ae9a6) */

int FUN_000ae96c(undefined4 param_1,float *param_2)

{
  int iVar1;
  float __x;
  float fVar2;
  float fVar3;
  
  fVar3 = *param_2;
  fVar2 = param_2[1];
  if (NAN(fVar3)) {
LAB_000aea5c:
    if (NAN(fVar2)) {
      if (fVar3 == 0.0) {
        return 0x10e;
      }
      iVar1 = 3;
    }
    else {
      iVar1 = 2;
    }
  }
  else if (0.0 <= fVar2) {
    if (fVar3 == 0.0) {
      return 0x5a;
    }
    iVar1 = 1;
  }
  else {
    if (fVar3 <= 0.0) goto LAB_000aea5c;
    if (fVar2 <= 0.0) {
      iVar1 = 4;
    }
    else {
      if ((fVar3 == 0.0) && (fVar2 == 0.0)) {
        return -1;
      }
      iVar1 = -1;
    }
  }
  __x = ABS(fVar2) / ABS(fVar3);
  if (__x <= 1.0) {
    if (__x == 1.0) {
      fVar2 = 45.0;
      goto LAB_000aea00;
    }
    if (__x < 1.0) {
      fVar2 = atanf(__x);
      fVar2 = floorf((fVar2 * 180.0) / 3.14159);
      goto LAB_000aea00;
    }
  }
  else {
    fVar2 = ABS(fVar3) / ABS(fVar2);
    if (fVar2 < 1.0) {
      fVar2 = atanf(fVar2);
      fVar2 = floorf((fVar2 * 180.0) / 3.14159);
      fVar2 = 90.0 - fVar2;
      goto LAB_000aea00;
    }
  }
  fVar2 = 361.0;
LAB_000aea00:
  if (iVar1 == 2) {
    fVar2 = 180.0 - fVar2;
  }
  else if (iVar1 == 3) {
    fVar2 = fVar2 + 180.0;
  }
  else if (iVar1 == 4) {
    fVar2 = fVar2 + 270.0;
  }
  return (int)fVar2;
}

