// rea decompile_all
// name: FUN_00314ebc
// address: 0x314ebc
// body: available
// range: 0x314ebc-0x315269 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 *
FUN_00314ebc(undefined4 *param_1,undefined4 param_2,int param_3,undefined *param_4,float *param_5,
            undefined1 param_6)

{
  char cVar1;
  undefined4 uVar2;
  float fVar3;
  int local_e4;
  int local_e0;
  int *local_dc;
  int local_d8;
  int local_d4 [4];
  undefined4 *local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined1 local_b4;
  undefined1 local_b3;
  int *local_ac;
  int local_a8;
  int local_a4 [4];
  int local_94 [28];
  
  cVar1 = DAT_004f5461;
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 0xc) = param_6;
  if (cVar1 == '\0') {
    FUN_00311bd8();
  }
  if (param_4 == (undefined *)0x0) {
    param_4 = &UNK_0040f468;
  }
  if (param_5 == (float *)0x0) {
    param_5 = (float *)&DAT_0040f48c;
  }
  local_e4 = 0;
  do {
    param_1[local_e4 * 3 + 1] = *(undefined4 *)(param_4 + local_e4 * 0xc);
    param_1[local_e4 * 3 + 2] = *(undefined4 *)(param_4 + local_e4 * 0xc + 4);
    param_1[local_e4 * 3 + 3] = *(undefined4 *)(param_4 + local_e4 * 0xc + 8);
    if (param_3 == 0) {
      uVar2 = param_1[local_e4 * 3 + 1];
      param_1[local_e4 * 3 + 1] = param_1[local_e4 * 3 + 3];
      param_1[local_e4 * 3 + 3] = uVar2;
    }
    if (((((float)param_1[local_e4 * 3 + 1] < 0.0) || ((float)param_1[local_e4 * 3 + 2] < 0.0)) ||
        ((float)param_1[local_e4 * 3 + 3] < 0.0)) ||
       (1.5 <= (float)param_1[local_e4 * 3 + 2] + (float)param_1[local_e4 * 3 + 1] +
               (float)param_1[local_e4 * 3 + 3])) {
      local_94[0] = 0x72;
      local_dc = local_d4;
      local_dc = (int *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)local_94);
      local_d4[0] = local_94[0];
      memcpy(local_dc,
             "coeffs[i*3] >= 0 && coeffs[i*3+1] >= 0 && coeffs[i*3+2] >= 0 && coeffs[i*3] + coeffs[i*3+1] + coeffs[i*3+2] < 1.5f"
             ,0x72);
      local_bc = 0x32424752;
      uStack_b8 = 0x5f76754c;
      local_d8 = local_94[0];
      *(undefined1 *)((int)local_dc + local_94[0]) = 0;
      local_b4 = 0x66;
      local_e0 = 99;
      local_b3 = 0;
      local_c0 = 9;
      local_c4 = &local_bc;
      local_ac = local_a4;
      local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
      local_a4[0] = local_e0;
      memcpy(local_ac,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
             ,99);
      local_a8 = local_e0;
      *(undefined1 *)((int)local_ac + local_e0) = 0;
      FUN_002bfcc8(local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x766);
      FUN_002c01e0(local_94);
      FUN_002bfaa0(local_94);
      if (local_ac != local_a4) {
        operator_delete(local_ac);
      }
      if (local_c4 != &local_bc) {
        operator_delete(local_c4);
      }
      if (local_dc != local_d4) {
        operator_delete(local_dc);
      }
    }
    local_e4 = local_e4 + 1;
  } while (local_e4 < 3);
  fVar3 = 1.0 / (*param_5 + param_5[1] * 15.0 + param_5[2] * 3.0);
  param_1[10] = *param_5 * 4.0 * fVar3;
  param_1[0xb] = param_5[1] * 9.0 * fVar3;
  if (param_5[1] != 1.0) {
    local_94[0] = 0x11;
    local_dc = local_d4;
    local_dc = (int *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)local_94);
    local_d4[0] = local_94[0];
    *local_dc = 0x74696877;
    local_dc[1] = 0x5b747065;
    *(char *)(local_dc + 4) = 'f';
    local_dc[2] = 0x3d205d31;
    local_dc[3] = 0x2e31203d;
    local_d8 = local_94[0];
    *(char *)((int)local_dc + local_94[0]) = '\0';
    local_e0 = 99;
    local_bc = 0x32424752;
    uStack_b8 = 0x5f76754c;
    local_b4 = 0x66;
    local_b3 = 0;
    local_c0 = 9;
    local_c4 = &local_bc;
    local_ac = local_a4;
    local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
    local_a4[0] = local_e0;
    memcpy(local_ac,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/color.cpp"
           ,99);
    local_a8 = local_e0;
    *(undefined1 *)((int)local_ac + local_e0) = 0;
    FUN_002bfcc8(local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x76d);
    FUN_002c01e0(local_94);
    FUN_002bfaa0(local_94);
    if (local_ac != local_a4) {
      operator_delete(local_ac);
    }
    if (local_c4 != &local_bc) {
      operator_delete(local_c4);
    }
    if (local_dc != local_d4) {
      operator_delete(local_dc);
      return param_1;
    }
  }
  return param_1;
}

