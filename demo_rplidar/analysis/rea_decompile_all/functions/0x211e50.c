// rea decompile_all
// name: FUN_00211e50
// address: 0x211e50
// body: available
// range: 0x211e50-0x211f75 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double * FUN_00211e50(double *param_1,int param_2,uint param_3,int param_4,int param_5)

{
  int iVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined8 uVar10;
  uint local_48;
  int iStack_44;
  int local_3c;
  uint local_38;
  int iStack_34;
  
  local_38 = *(uint *)(param_5 + 8);
  iVar1 = *(int *)(param_5 + 0xc);
  local_48 = param_3;
  iStack_44 = param_4;
  iStack_34 = iVar1;
  if ((int)((param_4 - iVar1) - (uint)(param_3 < local_38)) < 0 !=
      (SBORROW4(param_4,iVar1) != SBORROW4(param_4 - iVar1,(uint)(param_3 < local_38)))) {
    uVar10 = FUN_00211adc(&local_48,&local_38,"time >= imu_tracker->time()");
    iVar1 = (int)((ulonglong)uVar10 >> 0x20);
    local_3c = (int)uVar10;
    if (local_3c != 0) {
      FUN_002524ca(&local_38,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/pose_extrapolator.cc"
                   ,0xf2,&local_3c);
      FUN_0024ffcc(&local_38);
      do {
        FUN_002524ee(&local_38);
      } while( true );
    }
  }
  FUN_00211b24(param_2,iVar1,local_48,iStack_44,param_5);
  iVar1 = *(int *)(param_2 + 0x90);
  dVar6 = *(double *)(iVar1 + 0x28);
  dVar2 = *(double *)(iVar1 + 0x38);
  dVar5 = *(double *)(iVar1 + 0x20);
  dVar7 = *(double *)(iVar1 + 0x30);
  dVar4 = dVar6 * dVar6 + dVar5 * dVar5 + dVar2 * dVar2 + dVar7 * dVar7;
  if (dVar4 <= 0.0) {
    dVar3 = 0.0;
    dVar5 = dVar3;
    dVar6 = dVar3;
    dVar2 = dVar3;
  }
  else {
    dVar3 = -dVar6 / dVar4;
    dVar5 = -dVar5 / dVar4;
    dVar6 = -dVar7 / dVar4;
    dVar2 = dVar2 / dVar4;
  }
  dVar7 = *(double *)(param_5 + 0x20);
  dVar8 = *(double *)(param_5 + 0x38);
  dVar9 = *(double *)(param_5 + 0x28);
  dVar4 = *(double *)(param_5 + 0x30);
  param_1[3] = ((dVar2 * dVar8 - dVar7 * dVar5) - dVar9 * dVar3) - dVar6 * dVar4;
  *param_1 = (dVar5 * dVar8 + dVar7 * dVar2 + dVar3 * dVar4) - dVar9 * dVar6;
  param_1[1] = (dVar3 * dVar8 + dVar9 * dVar2 + dVar7 * dVar6) - dVar5 * dVar4;
  param_1[2] = (dVar6 * dVar8 + dVar2 * dVar4 + dVar9 * dVar5) - dVar7 * dVar3;
  return param_1;
}

