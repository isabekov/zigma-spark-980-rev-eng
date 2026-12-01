// rea decompile_all
// name: FUN_0023cc88
// address: 0x23cc88
// body: available
// range: 0x23cc88-0x23cde1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0023cc88(double *param_1,undefined4 param_2,undefined8 *param_3,int *param_4,
                 undefined4 param_5,undefined8 *param_6)

{
  int iVar1;
  uint in_fpscr;
  undefined4 uVar2;
  double in_d0;
  double dVar3;
  undefined4 extraout_s1;
  double dVar4;
  double local_2e0;
  int *local_2d8;
  undefined4 local_2d4;
  double local_2d0;
  undefined8 local_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  undefined8 local_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
  undefined4 local_298;
  undefined4 uStack_294;
  undefined4 local_290;
  undefined4 uStack_28c;
  undefined8 local_288;
  undefined8 local_280;
  undefined1 auStack_278 [572];
  
  local_288 = *param_3;
  local_2b0 = param_3[2];
  local_280 = param_3[1];
  dVar4 = *param_1;
  dVar3 = (double)VectorUnsignedToFloat
                            ((param_4[1] - *param_4 >> 2) * -0x55555555,(byte)(in_fpscr >> 0x16) & 3
                            );
  local_2c0 = local_288;
  local_2b8 = local_280;
  if (dVar3 < 0.0) {
    sqrt(dVar3);
    local_288 = *param_3;
    local_280 = param_3[1];
  }
  local_2e0 = dVar4 / SQRT(dVar3);
  local_290 = *(undefined4 *)(param_1 + 1);
  uStack_28c = *(undefined4 *)((int)param_1 + 0xc);
  dVar3 = param_1[2];
  local_2d4 = param_5;
  local_2d8 = param_4;
  local_2d0 = pow(10.0,0.9 - in_d0);
  iVar1 = DAT_004d6b1c;
  local_2d0 = dVar3 * local_2d0;
  DAT_004d6b1c = DAT_004d6b1c + 1;
  local_2c8 = local_2b0;
  FUN_0024a110(auStack_278,(param_4[1] - *param_4 >> 2) * -0x55555555,&local_2c0,iVar1,&local_2e0,
               &local_290,&local_2d0);
  FUN_0024e1a0(auStack_278);
  FUN_0024a374(auStack_278,&local_2a8,&local_2a0,&local_298);
  uVar2 = FUN_0024a394(auStack_278);
  param_1[3] = (double)CONCAT44(extraout_s1,uVar2);
  *param_6 = local_2a8;
  param_6[1] = local_2a0;
  *(undefined4 *)(param_6 + 2) = local_298;
  *(undefined4 *)((int)param_6 + 0x14) = uStack_294;
  FUN_0024a1c0(auStack_278);
  return;
}

