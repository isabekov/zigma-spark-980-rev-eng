// rea decompile_all
// name: FUN_00109e50
// address: 0x109e50
// body: available
// range: 0x109e50-0x109fc1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00109e50(int param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  ostream *poVar3;
  float *pfVar4;
  undefined4 extraout_r1;
  int iVar5;
  int iVar6;
  float fVar7;
  longlong lVar8;
  longlong lVar9;
  undefined1 auStack_6c [8];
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
  
  lVar8 = FUN_0004be44();
  iVar6 = param_3[1];
  iVar2 = *param_3;
  local_50 = 0;
  local_54 = 0;
  local_44 = 0;
  local_64 = (void *)0x0;
  local_60 = (double *)0x0;
  local_5c = (double *)0x0;
  local_4c = &local_54;
  local_48 = &local_54;
  if (iVar6 - iVar2 < 8) {
LAB_00109ee4:
    FUN_000ca058(*(undefined4 *)(param_2 + 4),auStack_40,&local_64);
    FUN_0002fc74(auStack_58,local_50);
    uVar1 = local_2c;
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
      local_44 = uVar1;
      local_30 = local_34;
    }
    FUN_0002fc74(auStack_40,0);
    FUN_0024f8a8(auStack_6c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
                 ,0x1fae);
    poVar3 = (ostream *)FUN_0024ffcc(auStack_6c);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar3,"DynamicCleaning::calc_voxels_by_region t=",0x29);
    lVar9 = FUN_0004be44();
    __aeabi_uldivmod((int)(lVar9 - lVar8),(int)((ulonglong)(lVar9 - lVar8) >> 0x20),1000,0);
    std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar3));
    FUN_0024ff84(auStack_6c);
    iVar2 = param_1 + 4;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(int *)(param_1 + 0xc) = iVar2;
    *(int *)(param_1 + 0x10) = iVar2;
    if (local_50 != 0) {
      *(int *)(param_1 + 8) = local_50;
      *(undefined4 **)(param_1 + 0xc) = local_4c;
      *(undefined4 **)(param_1 + 0x10) = local_48;
      *(int *)(local_50 + 4) = iVar2;
      local_50 = 0;
      *(undefined4 *)(param_1 + 0x14) = local_44;
      local_44 = 0;
      local_4c = &local_54;
      local_48 = &local_54;
    }
    iVar2 = 0;
    if (local_64 != (void *)0x0) {
      operator_delete(local_64);
      iVar2 = local_50;
    }
    FUN_0002fc74(auStack_58,iVar2);
    return param_1;
  }
  iVar5 = 0;
  do {
    pfVar4 = (float *)(iVar2 + iVar5 * 8);
    if (local_60 == local_5c) {
      FUN_000a5cf0(&local_64,pfVar4,pfVar4 + 1);
      iVar2 = *param_3;
      iVar6 = param_3[1];
      if (iVar6 - iVar2 >> 3 <= iVar5 + 1) goto LAB_00109ee4;
    }
    else {
      fVar7 = pfVar4[1];
      if (local_60 != (double *)0x0) {
        *local_60 = (double)*pfVar4;
        local_60[1] = (double)fVar7;
      }
      local_60 = local_60 + 2;
      if (iVar6 - iVar2 >> 3 <= iVar5 + 1) goto LAB_00109ee4;
    }
    iVar5 = iVar5 + 1;
  } while( true );
}

