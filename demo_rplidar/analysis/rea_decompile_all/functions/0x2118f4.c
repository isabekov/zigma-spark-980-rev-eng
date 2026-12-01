// rea decompile_all
// name: FUN_002118f4
// address: 0x2118f4
// body: available
// range: 0x2118f4-0x2119a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002118f4(int param_1,uint *param_2)

{
  uint uVar1;
  ostream *poVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  bool bVar10;
  undefined1 auStack_28 [8];
  
  iVar6 = *(int *)(param_1 + 0x20);
  if (*(int *)(param_1 + 0x10) == iVar6) {
LAB_00211906:
    puVar8 = *(uint **)(param_1 + 0x80);
    if (puVar8 != (uint *)(*(int *)(param_1 + 0x88) + -0x38)) {
      if (puVar8 != (uint *)0x0) {
        uVar9 = param_2[1];
        uVar1 = param_2[2];
        uVar3 = param_2[3];
        uVar5 = param_2[4];
        uVar7 = param_2[5];
        *puVar8 = *param_2;
        puVar8[1] = uVar9;
        puVar8[2] = uVar1;
        puVar8[3] = uVar3;
        puVar8[4] = uVar5;
        puVar8[5] = uVar7;
        uVar1 = param_2[7];
        puVar8[6] = param_2[6];
        puVar8[7] = uVar1;
        uVar1 = param_2[9];
        uVar3 = param_2[10];
        uVar5 = param_2[0xb];
        puVar8[8] = param_2[8];
        puVar8[9] = uVar1;
        puVar8[10] = uVar3;
        puVar8[0xb] = uVar5;
        uVar1 = param_2[0xd];
        puVar8[0xc] = param_2[0xc];
        puVar8[0xd] = uVar1;
      }
      *(uint **)(param_1 + 0x80) = puVar8 + 0xe;
      goto LAB_0021194e;
    }
  }
  else {
    if (iVar6 == *(int *)(param_1 + 0x24)) {
      iVar6 = *(int *)(*(int *)(param_1 + 0x2c) + -4) + 0x1e0;
    }
    iVar4 = *(int *)(iVar6 + -0x4c);
    uVar1 = param_2[1];
    bVar10 = *param_2 < *(uint *)(iVar6 + -0x50);
    if ((int)((uVar1 - iVar4) - (uint)bVar10) < 0 ==
        (SBORROW4(uVar1,iVar4) != SBORROW4(uVar1 - iVar4,(uint)bVar10))) goto LAB_00211906;
    FUN_002524a8(auStack_28,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/pose_extrapolator.cc"
                 ,100);
    poVar2 = (ostream *)FUN_0024ffcc(auStack_28);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar2,
               "Check failed: timed_pose_queue_.empty() || imu_data.time >= timed_pose_queue_.back().time "
               ,0x5a);
    FUN_002524ee(auStack_28);
  }
  FUN_002117cc(param_1 + 0x68,param_2);
LAB_0021194e:
  FUN_00210dbc(param_1);
  return;
}

