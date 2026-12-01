// rea decompile_all
// name: FUN_001fb514
// address: 0x1fb514
// body: available
// range: 0x1fb514-0x1fb5d5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x001fb5b0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_001fb514(double *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  double *pdVar4;
  undefined4 uVar5;
  uint in_fpscr;
  byte bVar6;
  double in_d0;
  undefined4 extraout_s1;
  double dVar7;
  double in_d1;
  double dVar8;
  double in_d2;
  double in_d3;
  double in_d4;
  double in_d5;
  double local_48;
  double local_40;
  double local_38;
  double local_30;
  double local_28;
  double local_20;
  
  pdVar4 = &local_48;
  local_48 = in_d2;
  local_40 = in_d3;
  local_38 = in_d4;
  local_30 = in_d5;
  local_28 = in_d0;
  local_20 = in_d1;
  FUN_001fb4a0();
  extraout_s1 = (undefined4)((ulonglong)in_d0 >> 0x20);
  uVar1 = in_fpscr & 0xfffffff | (uint)(in_d0 < 0.0) << 0x1f | (uint)(in_d0 == 0.0) << 0x1e |
          (uint)(0.0 <= in_d0) << 0x1d;
  bVar6 = (byte)(uVar1 >> 0x18);
  if ((int)uVar1 < 0) {
    local_30 = local_40;
    local_38 = local_48;
  }
  else {
    bVar6 = (byte)((in_fpscr & 0xfffffff) >> 0x18);
    if (in_d0 <= 1.0) {
      uVar2 = (undefined4)((ulonglong)in_d1 >> 0x20);
      FUN_001fb4cc(SUB84(local_28,0),extraout_s1,SUB84(local_20,0),uVar2,SUB84(local_48,0),
                   (int)((ulonglong)in_d2 >> 0x20),SUB84(local_40,0),(int)((ulonglong)in_d3 >> 0x20)
                   ,SUB84(local_38,0),(int)((ulonglong)in_d4 >> 0x20),SUB84(local_30,0));
      dVar8 = (double)CONCAT44(uVar2,SUB84(local_20,0));
      local_38 = (double)CONCAT44(extraout_s1,SUB84(local_28,0));
      dVar7 = dVar8 - in_d1;
      *param_1 = local_38;
      param_1[1] = dVar8;
      dVar7 = dVar7 * dVar7;
      goto LAB_001fb576;
    }
    pdVar4 = &local_38;
  }
  uVar2 = *(undefined4 *)((int)pdVar4 + 4);
  uVar3 = *(undefined4 *)(pdVar4 + 1);
  uVar5 = *(undefined4 *)((int)pdVar4 + 0xc);
  dVar7 = (local_30 - in_d1) * (local_30 - in_d1);
  *(undefined4 *)param_1 = *(undefined4 *)pdVar4;
  *(undefined4 *)((int)param_1 + 4) = uVar2;
  *(undefined4 *)(param_1 + 1) = uVar3;
  *(undefined4 *)((int)param_1 + 0xc) = uVar5;
LAB_001fb576:
  dVar7 = dVar7 + (local_38 - in_d0) * (local_38 - in_d0);
  if ((char)(bVar6 & 0xf | (byte)(((uint)(dVar7 < 0.0) << 0x1f) >> 0x18) |
             (byte)(((uint)(dVar7 == 0.0) << 0x1e) >> 0x18) |
            (byte)(((uint)(0.0 <= dVar7) << 0x1d) >> 0x18)) < '\0') {
    sqrt(dVar7);
  }
  return SUB84(SQRT(dVar7),0);
}

