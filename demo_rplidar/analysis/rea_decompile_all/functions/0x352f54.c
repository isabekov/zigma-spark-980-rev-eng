// rea decompile_all
// name: FUN_00352f54
// address: 0x352f54
// body: available
// range: 0x352f54-0x353147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00352f54(int *param_1,int param_2,int *param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_f4;
  int local_e0;
  int *local_dc;
  int local_d8;
  int local_d4 [4];
  int *local_c4;
  int local_c0;
  int local_bc;
  undefined1 local_b8;
  undefined1 local_b7;
  int *local_ac;
  int local_a8;
  int local_a4 [4];
  int local_94;
  int local_90;
  int *local_8c;
  int local_88;
  
  local_f4 = param_3[1];
  piVar1 = (int *)param_3[2];
  iVar2 = param_3[3];
  iVar3 = *param_3;
  if ((iVar3 == 0 && local_f4 == 0) && (piVar1 == (int *)0xffffffff && iVar2 == -1)) {
    piVar1 = *(int **)(param_2 + 0xc);
    iVar2 = *(int *)(param_2 + 8);
    if (-1 < iVar2 && -1 < (int)piVar1) {
      iVar3 = 0;
      local_f4 = 0;
      local_c4 = piVar1;
      local_c0 = iVar2;
      goto LAB_003530a6;
    }
    iVar3 = 0;
    local_f4 = 0;
  }
  else if ((((-1 < iVar3) && (-1 < iVar2 && (-1 < local_f4 && -1 < (int)piVar1))) &&
           (local_c4 = *(int **)(param_2 + 0xc), iVar3 + (int)piVar1 <= (int)local_c4)) &&
          (local_c0 = *(int *)(param_2 + 8), local_f4 + iVar2 <= local_c0)) goto LAB_003530a6;
  local_94 = 0x98;
  local_dc = local_d4;
  local_dc = (int *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)&local_94);
  local_d4[0] = local_94;
  memcpy(local_dc,
         "srcRoi.x >= 0 && srcRoi.y >= 0 && srcRoi.width >= 0 && srcRoi.height >= 0 && srcRoi.x + srcRoi.width <= src.cols && srcRoi.y + srcRoi.height <= src.rows"
         ,0x98);
  local_d8 = local_94;
  *(undefined1 *)((int)local_dc + local_94) = 0;
  local_e0 = 100;
  local_bc._0_1_ = 's';
  local_bc._1_1_ = 't';
  local_bc._2_1_ = 'a';
  local_bc._3_1_ = 'r';
  local_b8 = 0x74;
  local_b7 = 0;
  local_c0 = 5;
  local_c4 = &local_bc;
  local_ac = local_a4;
  local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
  local_a4[0] = local_e0;
  memcpy(local_ac,
         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/filter.cpp"
         ,100);
  local_a8 = local_e0;
  *(undefined1 *)((int)local_ac + local_e0) = 0;
  FUN_002bfcc8(&local_94,0xffffff29,&local_dc,&local_c4,&local_ac,0x13d);
  FUN_002c01e0(&local_94);
  FUN_002bfaa0(&local_94);
  if (local_ac != local_a4) {
    operator_delete(local_ac);
  }
  if (local_c4 != &local_bc) {
    operator_delete(local_c4);
  }
  if (local_dc != local_d4) {
    operator_delete(local_dc);
  }
  local_c4 = *(int **)(param_2 + 0xc);
  local_c0 = *(int *)(param_2 + 8);
LAB_003530a6:
  local_dc = (int *)0x0;
  local_d8 = 0;
  if (param_4 == 0) {
    FUN_00284a24(param_2,&local_c4,&local_dc);
  }
  local_94 = iVar3 + (int)local_dc;
  local_90 = local_f4 + local_d8;
  local_ac = local_c4;
  local_a8 = local_c0;
  local_8c = piVar1;
  local_88 = iVar2;
  (**(code **)(*param_1 + 8))(param_1,&local_ac,&local_94,param_5);
  return param_1[0x24] - local_d8;
}

