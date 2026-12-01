// rea decompile_all
// name: FUN_00180068
// address: 0x180068
// body: available
// range: 0x180068-0x18044d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00180068(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  double dVar8;
  float fVar9;
  float fVar10;
  double dVar11;
  int local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  uint *local_68;
  undefined4 local_64;
  uint local_60 [4];
  undefined8 local_50;
  uint local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  
  if (param_2 == 0) {
    return;
  }
  local_7c = param_2;
  if (param_3 == 0) {
    if ((*(char *)(param_2 + 0x10) == '\0') || (*(char *)(param_2 + 0x11) == '\0')) {
      iVar2 = *(int *)(param_1 + 0x10c);
      for (iVar5 = *(int *)(param_1 + 0x108); iVar5 != iVar2; iVar5 = iVar5 + 0x10) {
        fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(local_7c + 8),
                                           (byte)(in_fpscr >> 0x16) & 3);
        fVar9 = (float)VectorSignedToFloat(*(undefined4 *)(local_7c + 4),
                                           (byte)(in_fpscr >> 0x16) & 3);
        HintPreloadData(iVar5 + 0x88);
        fVar6 = hypotf(fVar9 - *(float *)(iVar5 + 8),fVar6 - *(float *)(iVar5 + 0xc));
        in_fpscr = in_fpscr & 0xfffffff;
        if (fVar6 < 16.0) {
          iVar2 = *(int *)(param_1 + 0x114);
          iVar5 = *(int *)(param_1 + 0x118);
          *(undefined1 *)(local_7c + 0x10) = 1;
          if (iVar5 == iVar2) goto LAB_00180318;
          fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(local_7c + 8),
                                             (byte)(in_fpscr >> 0x16) & 3);
          fVar9 = (float)VectorSignedToFloat(*(undefined4 *)(local_7c + 4),
                                             (byte)(in_fpscr >> 0x16) & 3);
          hypotf(fVar9 - *(float *)(iVar2 + 8),fVar6 - *(float *)(iVar2 + 0xc));
          goto LAB_001803a2;
        }
      }
      iVar2 = *(int *)(param_1 + 0x118);
      for (iVar5 = *(int *)(param_1 + 0x114); iVar2 != iVar5; iVar5 = iVar5 + 0x10) {
        fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(local_7c + 8),
                                           (byte)(in_fpscr >> 0x16) & 3);
        fVar9 = (float)VectorSignedToFloat(*(undefined4 *)(local_7c + 4),
                                           (byte)(in_fpscr >> 0x16) & 3);
        HintPreloadData(iVar5 + 0x88);
        fVar6 = hypotf(fVar9 - *(float *)(iVar5 + 8),fVar6 - *(float *)(iVar5 + 0xc));
        in_fpscr = in_fpscr & 0xfffffff;
        if (fVar6 < 16.0) goto LAB_001803a2;
      }
    }
    goto LAB_00180318;
  }
  if (param_3 == 1) {
    piVar3 = *(int **)(param_1 + 0x1a8);
    if (piVar3 == *(int **)(param_1 + 0x1ac)) {
      FUN_0017ffec(param_1 + 0x1a4,&local_7c);
    }
    else {
      if (piVar3 != (int *)0x0) {
        *piVar3 = param_2;
      }
      *(int **)(param_1 + 0x1a8) = piVar3 + 1;
    }
    goto LAB_00180318;
  }
  if (param_3 != 3) goto LAB_00180318;
  local_64 = 0;
  iVar5 = *(int *)(param_1 + 0x224) + 1;
  local_60[0] = local_60[0] & 0xffffff00;
  *(int *)(param_1 + 0x224) = iVar5;
  local_68 = local_60;
  FUN_000493b0(&local_50,vsnprintf,0x10,"%d",iVar5);
  uVar4 = local_60[0];
  puVar1 = local_68;
  if ((uint *)local_50 == &local_48) {
    std::__cxx11::string::_M_assign((string *)&local_68);
  }
  else {
    if (local_68 != local_60) {
      local_68 = (uint *)local_50;
      local_64 = local_50._4_4_;
      local_60[0] = local_48;
      if (puVar1 != (uint *)0x0) {
        local_50._0_4_ = puVar1;
        local_48 = uVar4;
        goto LAB_001800ee;
      }
    }
    local_60[0] = local_48;
    local_64 = local_50._4_4_;
    local_68 = (uint *)local_50;
    local_50._0_4_ = &local_48;
  }
LAB_001800ee:
  puVar1 = (uint *)local_50;
  local_50 = ZEXT48((uint *)local_50);
  *(undefined1 *)puVar1 = 0;
  if (puVar1 != &local_48) {
    operator_delete(puVar1);
  }
  iVar5 = param_1 + 0x1ec;
  fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(local_7c + 4),(byte)(in_fpscr >> 0x16) & 3);
  fVar9 = (float)VectorSignedToFloat(*(undefined4 *)(local_7c + 8),(byte)(in_fpscr >> 0x16) & 3);
  local_70 = VectorFloatToSigned((double)fVar6,(byte)(in_fpscr >> 0x16) & 3);
  local_6c = VectorFloatToSigned((double)fVar9,(byte)(in_fpscr >> 0x16) & 3);
  if (*(char *)(local_7c + 0x10) == '\0') {
    memset(&local_50,0,0x20);
    local_50 = 0x4069000000000000;
  }
  else {
    memset(&local_50,0,0x20);
    local_50 = 0x403e000000000000;
  }
  uStack_34 = 0;
  local_38 = 0;
  uStack_3c = 0;
  local_40 = 0;
  uStack_44 = 0;
  local_48 = 0;
  FUN_002c5194(iVar5,&local_70,2,&local_50,0xffffffff,8,0);
  iVar2 = *(int *)(local_7c + 0x14);
  if (iVar2 != 0) {
    dVar8 = (double)VectorSignedToFloat(*(int *)(local_7c + 4) + *(int *)(iVar2 + 4),
                                        (byte)(in_fpscr >> 0x16) & 3);
    dVar11 = (double)VectorSignedToFloat(*(int *)(local_7c + 8) + *(int *)(iVar2 + 8),
                                         (byte)(in_fpscr >> 0x16) & 3);
    local_70 = VectorFloatToSigned((double)(float)(dVar8 * 0.5),(byte)(in_fpscr >> 0x16) & 3);
    local_6c = VectorFloatToSigned((double)(float)(dVar11 * 0.5),(byte)(in_fpscr >> 0x16) & 3);
    memset(&local_50,0,0x20);
    local_50 = 0x4049000000000000;
    local_38 = 0;
    uStack_34 = 0;
    local_40 = 0;
    uStack_3c = 0;
    local_48 = 0;
    uStack_44 = 0;
    FUN_002c7148(0x33333333,iVar5,&local_68,&local_70,0,&local_50,1,8,0);
    fVar10 = (float)VectorSignedToFloat(*(undefined4 *)(local_7c + 8),(byte)(in_fpscr >> 0x16) & 3);
    fVar7 = (float)VectorSignedToFloat(*(undefined4 *)(local_7c + 4),(byte)(in_fpscr >> 0x16) & 3);
    fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(local_7c + 0x14) + 4),
                                       (byte)(in_fpscr >> 0x16) & 3);
    fVar9 = (float)VectorSignedToFloat(*(undefined4 *)(*(int *)(local_7c + 0x14) + 8),
                                       (byte)(in_fpscr >> 0x16) & 3);
    local_70 = VectorFloatToSigned((double)fVar6,(byte)(in_fpscr >> 0x16) & 3);
    local_6c = VectorFloatToSigned((double)fVar9,(byte)(in_fpscr >> 0x16) & 3);
    local_78 = VectorFloatToSigned((double)fVar7,(byte)(in_fpscr >> 0x16) & 3);
    local_74 = VectorFloatToSigned((double)fVar10,(byte)(in_fpscr >> 0x16) & 3);
    memset(&local_50,0,0x20);
    local_50 = 0x4044000000000000;
    local_38 = 0;
    uStack_34 = 0;
    local_40 = 0;
    uStack_3c = 0;
    local_48 = 0;
    uStack_44 = 0;
    FUN_002c4fd8(iVar5,&local_78,&local_70,&local_50,1,8,0);
  }
  if (local_68 != local_60) {
    operator_delete(local_68);
  }
LAB_00180318:
  FUN_0017f70c(&local_50,local_7c + 0x18);
  if ((uint)(local_50._4_4_ - (int)(uint *)local_50) >> 2 != 0) {
    uVar4 = 0;
    do {
      FUN_00180068(param_1,*(undefined4 *)((int)(uint *)local_50 + uVar4 * 4),param_3);
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(local_50._4_4_ - (int)(uint *)local_50 >> 2));
  }
  if ((uint *)local_50 != (void *)0x0) {
    operator_delete((uint *)local_50);
  }
  return;
LAB_001803a2:
  *(undefined1 *)(local_7c + 0x11) = 1;
  goto LAB_00180318;
}

