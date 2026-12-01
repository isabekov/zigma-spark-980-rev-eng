// rea decompile_all
// name: FUN_001098e4
// address: 0x1098e4
// body: available
// range: 0x1098e4-0x109a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_001098e4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  ostream *poVar4;
  undefined4 extraout_r1;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  longlong lVar9;
  longlong lVar10;
  void *local_64;
  double *local_60;
  double *local_5c;
  undefined1 auStack_58 [4];
  undefined4 local_54;
  int local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined4 local_44;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  int local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  
  lVar9 = FUN_0004be44();
  iVar3 = *(int *)(param_2 + 8);
  local_50 = 0;
  local_44 = 0;
  local_54 = 0;
  local_4c = &local_54;
  local_48 = &local_54;
  if ((-1 < iVar3) &&
     (iVar5 = **(int **)(param_2 + 0x9c),
     iVar3 < ((*(int **)(param_2 + 0x9c))[1] - iVar5 >> 2) * -0x57403d5d)) {
    local_64 = (void *)0x0;
    iVar5 = iVar3 * 0x42c + iVar5;
    local_60 = (double *)0x0;
    local_5c = (double *)0x0;
    iVar3 = *(int *)(iVar5 + 4);
    if (0 < iVar3) {
      iVar7 = 0;
      iVar6 = iVar5 + 0x3c;
      iVar1 = iVar5;
      do {
        if (local_60 == local_5c) {
          FUN_000a5cf0(&local_64,iVar1 + 8,iVar1 + 0xc);
          iVar3 = *(int *)(iVar5 + 4);
          if (iVar3 <= iVar7 + 1) break;
        }
        else {
          fVar8 = *(float *)(iVar6 + -0x30);
          HintPreloadData(iVar6);
          if (local_60 != (double *)0x0) {
            *local_60 = (double)*(float *)(iVar6 + -0x34);
            local_60[1] = (double)fVar8;
          }
          local_60 = local_60 + 2;
          if (iVar3 <= iVar7 + 1) break;
        }
        iVar7 = iVar7 + 1;
        iVar6 = iVar6 + 8;
        iVar1 = iVar1 + 8;
      } while( true );
    }
    FUN_000ca058(*(undefined4 *)(param_2 + 0x2c),auStack_40,&local_64);
    FUN_0002fc74(auStack_58,local_50);
    uVar2 = local_2c;
    local_50 = 0;
    local_44 = 0;
    local_4c = &local_54;
    local_48 = &local_54;
    if (local_38 != 0) {
      local_50 = local_38;
      local_4c = local_34;
      local_48 = local_30;
      *(undefined4 **)(local_38 + 4) = &local_54;
      local_38 = 0;
      local_2c = 0;
      local_34 = &uStack_3c;
      local_44 = uVar2;
      local_30 = local_34;
    }
    FUN_0002fc74(auStack_40,0);
    if (local_64 != (void *)0x0) {
      operator_delete(local_64);
    }
  }
  FUN_0024f8a8(&local_64,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x7f8);
  poVar4 = (ostream *)FUN_0024ffcc(&local_64);
  std::__ostream_insert<char,std::char_traits<char>>(poVar4,"RoomCleaning::calc_voxels t=",0x1c);
  lVar10 = FUN_0004be44();
  __aeabi_uldivmod((int)(lVar10 - lVar9),(int)((ulonglong)(lVar10 - lVar9) >> 0x20),1000,0);
  std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar4));
  FUN_0024ff84(&local_64);
  iVar3 = param_1 + 4;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(int *)(param_1 + 0xc) = iVar3;
  *(int *)(param_1 + 0x10) = iVar3;
  if (local_50 != 0) {
    *(int *)(param_1 + 8) = local_50;
    *(undefined4 **)(param_1 + 0xc) = local_4c;
    *(undefined4 **)(param_1 + 0x10) = local_48;
    *(int *)(local_50 + 4) = iVar3;
    local_50 = 0;
    *(undefined4 *)(param_1 + 0x14) = local_44;
    local_44 = 0;
    local_4c = &local_54;
    local_48 = &local_54;
  }
  FUN_0002fc74(auStack_58,0);
  return param_1;
}

