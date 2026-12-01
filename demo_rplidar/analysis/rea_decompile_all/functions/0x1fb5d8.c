// rea decompile_all
// name: FUN_001fb5d8
// address: 0x1fb5d8
// body: available
// range: 0x1fb5d8-0x1fb621 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x001fb5fe */
/* WARNING: Restarted to delay deadcode elimination for space: register */

float FUN_001fb5d8(float *param_1,float *param_2)

{
  undefined8 in_d0;
  double dVar1;
  undefined8 in_d1;
  float fVar2;
  undefined8 in_d2;
  double dVar3;
  double local_40;
  double local_38;
  
  fVar2 = (float)((ulonglong)in_d1 >> 0x20);
  dVar3 = (double)fVar2;
  dVar1 = (double)(float)in_d0;
  FUN_001fb514(SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20),
               SUB84((double)(float)((ulonglong)in_d0 >> 0x20),0),fVar2,
               SUB84((double)(float)in_d1,0),(int)((ulonglong)(double)(float)in_d1 >> 0x20),
               SUB84(dVar3,0),(int)((ulonglong)dVar3 >> 0x20),SUB84((double)(float)in_d2,0),
               (int)((ulonglong)(double)(float)in_d2 >> 0x20),
               SUB84((double)(float)((ulonglong)in_d2 >> 0x20),0),&local_40);
  *param_1 = (float)local_40;
  *param_2 = (float)local_38;
  return (float)in_d0;
}

