// rea decompile_all
// name: FUN_00208ee0
// address: 0x208ee0
// body: available
// range: 0x208ee0-0x208f9b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00208ee0(undefined4 *param_1,int param_2,float *param_3)

{
  void *pvVar1;
  int *piVar2;
  double local_70 [2];
  double local_60;
  double dStack_58;
  undefined4 local_50;
  undefined4 local_4c;
  double local_40;
  double local_38;
  int local_24 [3];
  
  local_70[0] = (double)*(float *)(param_2 + 4);
  local_24[1] = 0;
  local_24[2] = 0;
  local_40 = (double)*param_3 + local_70[0] * 80.0;
  local_38 = (double)param_3[1] + local_70[0] * 80.0;
  local_50 = 0xa0;
  local_4c = 0xa0;
  local_60 = local_40;
  dStack_58 = local_38;
  if (*(float *)(param_2 + 4) <= 0.0) {
    piVar2 = local_24 + 1;
    local_24[0] = FUN_00203b18(local_70,piVar2,"resolution_ > 0.");
    if (local_24[0] != 0) {
      FUN_002524ca(piVar2,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/map_limits.h"
                   ,0x2d,local_24);
      FUN_0024ffcc(piVar2);
      do {
        FUN_002524ee(piVar2);
      } while( true );
    }
  }
  pvVar1 = operator_new(0x90);
  FUN_00206c94(pvVar1,local_70);
  *param_1 = pvVar1;
  return param_1;
}

