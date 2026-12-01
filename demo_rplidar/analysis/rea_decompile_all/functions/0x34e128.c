// rea decompile_all
// name: FUN_0034e128
// address: 0x34e128
// body: available
// range: 0x34e128-0x34e5f1 inclusive
// range: 0x34e624-0x34e6f5 inclusive
// range: 0x34e744-0x34e747 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x34e744 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0034e30a */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0034e128(undefined4 *param_1,int *param_2,undefined4 *param_3,int *param_4,uint param_5,
                 undefined4 param_6,undefined4 *param_7)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint in_fpscr;
  double in_d0;
  undefined8 uVar7;
  double dVar8;
  undefined4 uVar9;
  double dVar10;
  undefined1 **local_13e4;
  undefined4 local_13c8 [2];
  undefined1 *apuStack_13c0 [2];
  undefined1 auStack_13b8 [16];
  undefined1 *apuStack_13a8 [2];
  undefined1 auStack_13a0 [16];
  undefined1 *apuStack_1390 [2];
  undefined1 auStack_1388 [16];
  undefined1 *apuStack_1378 [2];
  undefined1 auStack_1370 [16];
  undefined1 *apuStack_1360 [2];
  undefined1 auStack_1358 [16];
  undefined1 *apuStack_1348 [2];
  undefined1 auStack_1340 [16];
  double dStack_1330;
  double local_1328;
  double local_1320;
  double local_1318;
  double local_1310;
  double local_1308;
  uint auStack_1300 [2];
  int local_12f8;
  int local_12f4;
  int local_12f0;
  int *local_12d8;
  uint local_12c8 [2];
  int local_12c0;
  int local_12bc;
  undefined1 auStack_1290 [4];
  int local_128c;
  int local_1288;
  int local_1284;
  int local_1280;
  int local_1268;
  undefined4 local_1258;
  undefined4 local_1254;
  undefined4 local_1250;
  undefined4 local_124c;
  undefined4 local_1248;
  undefined4 local_1244;
  undefined4 local_1240;
  undefined4 local_123c;
  undefined4 local_1238;
  undefined4 local_1234;
  undefined4 *local_1230;
  undefined4 *local_122c;
  undefined4 local_1228;
  undefined4 local_1224;
  uint auStack_1220 [4];
  double *local_1210;
  undefined4 local_120c;
  double *local_1208;
  uint *local_1204;
  uint *local_1200;
  undefined4 local_11fc;
  uint *local_11f8;
  undefined4 *local_11f4;
  undefined4 local_11f0;
  undefined4 local_11ec;
  undefined1 auStack_11e8 [108];
  undefined1 auStack_117c [108];
  undefined *puStack_1110;
  undefined1 auStack_110c [56];
  undefined1 auStack_10d4 [56];
  uint local_109c;
  undefined4 local_1098;
  undefined4 local_1090;
  undefined4 uStack_108c;
  undefined4 uStack_1088;
  undefined4 uStack_1084;
  undefined4 local_1080;
  undefined4 uStack_107c;
  undefined4 uStack_1078;
  undefined4 uStack_1074;
  undefined1 *local_1070;
  undefined1 *local_106c;
  double *local_1068;
  undefined1 *puStack_1060;
  uint local_105c;
  undefined1 auStack_1058 [4148];
  
  (**(code **)*param_1)(auStack_1300,param_1,0xffffffff);
  (**(code **)*param_3)(local_12c8,param_3,0xffffffff);
  puStack_1060 = (undefined1 *)*param_4;
  local_105c = param_4[1];
  if ((int)puStack_1060 * local_105c == 0) {
    local_105c = *local_12d8;
    puStack_1060 = (undefined1 *)local_12d8[1];
  }
  local_13e4 = &puStack_1060;
  (**(code **)(*param_2 + 0x40))(param_2,local_13e4,auStack_1300[0] & 0xfff,0xffffffff);
  (**(code **)*param_2)(auStack_1290,param_2,0xffffffff);
  if ((local_12f4 < 1) || (local_12f8 < 1)) {
    FUN_00333814(apuStack_13c0,"src.cols > 0 && src.rows > 0");
    FUN_00333814(apuStack_13a8,"warpAffine");
    FUN_00333814(apuStack_1390,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/imgwarp.cpp"
                );
    FUN_002bfcc8(auStack_11e8,0xffffff29,apuStack_13c0,apuStack_13a8);
    FUN_002c01e0(auStack_11e8);
    FUN_002bfaa0(auStack_11e8);
    if (apuStack_1390[0] != auStack_1388) {
      operator_delete(apuStack_1390[0]);
    }
    if (apuStack_13a8[0] != auStack_13a0) {
      operator_delete(apuStack_13a8[0]);
    }
    if (apuStack_13c0[0] != auStack_13b8) {
      operator_delete(apuStack_13c0[0]);
    }
  }
  if (local_1280 == local_12f0) {
    local_1230 = &local_1250;
    local_1258 = 0x42ff0000;
    local_122c = &local_1228;
    local_1224 = 0;
    local_1228 = 0;
    local_124c = 0;
    local_1250 = 0;
    local_1254 = 0;
    local_1238 = 0;
    local_123c = 0;
    local_1240 = 0;
    local_1248 = 0;
    local_1244 = 0;
    local_1234 = 0;
    FUN_002829f4(local_13e4,&local_1258);
    FUN_0029c588(auStack_1300,local_13e4);
    FUN_0012aa90(auStack_1300,&local_1258);
    FUN_00050150(&local_1258);
  }
  auStack_1220[0] = 0x42ff4006;
  uVar2 = param_5 & 7;
  local_11f8 = auStack_1220 + 2;
  auStack_1220[3] = 3;
  local_11f0 = 0x18;
  local_11f4 = &local_11f0;
  auStack_1220[1] = 2;
  auStack_1220[2] = 2;
  if (uVar2 == 3) {
    uVar2 = 1;
  }
  local_11ec = 8;
  local_1204 = auStack_1300;
  local_120c = 0;
  local_11fc = 0;
  local_1210 = &dStack_1330;
  local_1208 = &dStack_1330;
  local_1200 = local_1204;
  if (((1 < (local_12c8[0] & 0xfff) - 5) || (local_12c0 != 2)) || (local_12bc != 3)) {
    FUN_00333814(apuStack_1378,
                 "(M0.type() == CV_32F || M0.type() == CV_64F) && M0.rows == 2 && M0.cols == 3");
    FUN_00333814(apuStack_1360,"warpAffine");
    FUN_00333814(apuStack_1348,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/imgwarp.cpp"
                );
    FUN_002bfcc8(auStack_117c,0xffffff29,apuStack_1378,apuStack_1360);
    FUN_002c01e0(auStack_117c);
    FUN_002bfaa0(auStack_117c);
    if (apuStack_1348[0] != auStack_1340) {
      operator_delete(apuStack_1348[0]);
    }
    if (apuStack_1360[0] != auStack_1358) {
      operator_delete(apuStack_1360[0]);
    }
    if (apuStack_1378[0] != auStack_1370) {
      operator_delete(apuStack_1378[0]);
    }
  }
  FUN_002829f4(local_13e4,auStack_1220);
  FUN_0027e9d8(0,(int)((ulonglong)in_d0 >> 0x20),0,local_12c8,local_13e4,auStack_1220[0] & 0xfff);
  if (-1 < (int)(param_5 << 0x1b)) {
    dVar8 = dStack_1330 * local_1310 - local_1328 * local_1318;
    in_fpscr = in_fpscr & 0xfffffff | (uint)(dVar8 == 0.0) << 0x1e;
    if ((byte)(in_fpscr >> 0x1e) == 0) {
      dVar8 = 1.0 / dVar8;
      in_d0 = -dVar8;
    }
    else {
      in_d0 = -0.0;
      dVar8 = 0.0;
    }
    dVar10 = dVar8 * dStack_1330;
    local_1328 = local_1328 * in_d0;
    dStack_1330 = dVar8 * local_1310;
    local_1318 = local_1318 * in_d0;
    dVar8 = local_1328 * local_1308;
    local_1308 = -(dVar10 * local_1308) + -(local_1318 * local_1320);
    local_1320 = -dVar8 + -(dStack_1330 * local_1320);
    local_1310 = dVar10;
  }
  puStack_1060 = auStack_1058;
  local_105c = local_1284 * 2;
  if (local_105c < 0x409) {
    local_105c = 0x408;
  }
  else {
    if (0x1ffffffe < local_105c) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    puStack_1060 = operator_new__(local_1284 << 3);
  }
  local_1070 = puStack_1060;
  local_106c = puStack_1060 + local_1284 * 4;
  if (0 < local_1284) {
    puVar1 = (undefined4 *)(puStack_1060 + -4);
    puVar3 = (undefined4 *)(local_106c + -4);
    iVar6 = 0;
    do {
      iVar4 = iVar6 + 1;
      dVar8 = (double)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
      uVar9 = VectorFloatToSigned(dVar8 * dStack_1330 * 1024.0,(byte)(in_fpscr >> 0x16) & 3);
      puVar1 = puVar1 + 1;
      *puVar1 = uVar9;
      uVar9 = VectorFloatToSigned(dVar8 * local_1318 * 1024.0,(byte)(in_fpscr >> 0x16) & 3);
      puVar3 = puVar3 + 1;
      *puVar3 = uVar9;
      iVar6 = iVar4;
    } while (iVar4 < local_1284);
  }
  local_13c8[0] = 0;
  puStack_1110 = &DAT_004661d4;
  FUN_0012a850(auStack_110c,auStack_1300);
  FUN_0012a850(auStack_10d4,auStack_1290);
  local_1090 = *param_7;
  uStack_108c = param_7[1];
  uStack_1088 = param_7[2];
  uStack_1084 = param_7[3];
  uStack_1074 = param_7[7];
  local_1080 = param_7[4];
  uStack_107c = param_7[5];
  uStack_1078 = param_7[6];
  local_1098 = param_6;
  if (local_128c < 3) {
    local_1284 = local_1284 * local_1288;
  }
  else {
    if (local_128c < 9) {
      local_1284 = 1;
      iVar6 = 0;
    }
    else {
      local_1284 = 1;
      iVar6 = 0;
      iVar4 = local_1268 + 0x74;
      do {
        iVar6 = iVar6 + 8;
        HintPreloadData(iVar4);
        local_1284 = *(int *)(iVar4 + -0x58) *
                     *(int *)(iVar4 + -0x5c) *
                     *(int *)(iVar4 + -0x60) *
                     *(int *)(iVar4 + -100) *
                     *(int *)(iVar4 + -0x68) *
                     *(int *)(iVar4 + -0x6c) * *(int *)(iVar4 + -0x70) * *(int *)(iVar4 + -0x74) *
                     local_1284;
        iVar4 = iVar4 + 0x20;
      } while ((local_128c - 9U & 0xfffffff8) + 8 != iVar6);
    }
    piVar5 = (int *)(local_1268 + iVar6 * 4);
    do {
      iVar6 = iVar6 + 1;
      local_1284 = *piVar5 * local_1284;
      piVar5 = piVar5 + 1;
    } while (iVar6 < local_128c);
  }
  uVar7 = VectorFloatToUnsignedFixed(CONCAT44((int)((ulonglong)in_d0 >> 0x20),local_1284),0x20,0x10)
  ;
  local_109c = uVar2;
  local_1068 = &dStack_1330;
  FUN_002adfb0((int)uVar7,local_13c8,&puStack_1110);
  puStack_1110 = &DAT_004661d4;
  FUN_00050150(auStack_10d4);
  FUN_00050150(auStack_110c);
  FUN_002adfac(&puStack_1110);
  if (puStack_1060 != (undefined1 *)0x0 && puStack_1060 != auStack_1058) {
    operator_delete__(puStack_1060);
  }
  FUN_00050150(auStack_1220);
  FUN_00050150(auStack_1290);
  FUN_00050150(local_12c8);
  FUN_00050150(auStack_1300);
  return;
}

