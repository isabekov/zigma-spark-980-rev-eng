// rea decompile_all
// name: FUN_0011d458
// address: 0x11d458
// body: available
// range: 0x11d458-0x11d9f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011d458(int param_1,float *param_2,float *param_3,float *param_4)

{
  byte *pbVar1;
  ostream *poVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  int *piVar8;
  byte *pbVar9;
  byte bVar10;
  int iVar11;
  byte bVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int **ppiVar16;
  int iVar17;
  pthread_mutex_t *__mutex;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auStack_29c [8];
  void *local_294;
  undefined4 local_290;
  undefined4 local_28c;
  undefined1 *local_288 [2];
  undefined1 auStack_280 [16];
  undefined1 *local_270 [2];
  undefined1 auStack_268 [16];
  undefined1 *local_258 [2];
  undefined1 auStack_250 [16];
  undefined1 *local_240 [2];
  undefined1 auStack_238 [16];
  undefined1 *local_228 [2];
  undefined1 auStack_220 [16];
  undefined1 *local_210 [2];
  undefined1 auStack_208 [16];
  undefined1 *local_1f8 [2];
  undefined1 auStack_1f0 [16];
  undefined1 *local_1e0 [2];
  undefined1 auStack_1d8 [16];
  undefined1 *local_1c8 [2];
  undefined1 auStack_1c0 [16];
  undefined1 *local_1b0 [2];
  undefined1 auStack_1a8 [16];
  undefined1 *local_198 [2];
  undefined1 auStack_190 [16];
  char *local_180;
  int iStack_17c;
  char acStack_178 [16];
  undefined1 auStack_168 [44];
  int *local_13c;
  float local_138;
  int local_134;
  _Rb_tree_node_base *local_130;
  
  FUN_0024f8a8(&local_13c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x1766);
  poVar2 = (ostream *)FUN_0024ffcc(&local_13c);
  std::__ostream_insert<char,std::char_traits<char>>
            (poVar2,"DynamicCleaning::set_extent(room=",0x21);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,*(int *)(param_1 + 0xc) + 1);
  std::operator<<(poVar2,")");
  FUN_0024ff84(&local_13c);
  FUN_000b1878(auStack_168);
  fVar18 = *param_2;
  fVar20 = *param_3;
  fVar19 = param_2[1];
  fVar21 = param_3[1];
  fVar3 = *param_4;
  fVar5 = param_4[1];
  *(float *)(param_1 + 0x28) = fVar18;
  *(float *)(param_1 + 0x2c) = fVar19;
  *(float *)(param_1 + 0x30) = fVar20 - fVar18;
  *(float *)(param_1 + 0x34) = fVar19 - fVar21;
  *(float *)(param_1 + 0x20) = fVar3;
  *(float *)(param_1 + 0x24) = fVar5;
  iVar4 = FUN_0004be1c();
  if (iVar4 != 0) {
    FUN_0004d808(local_288);
    FUN_0004bec4(local_270);
    FUN_0002c208(&local_13c,local_288,local_270);
    if (local_270[0] != auStack_268) {
      operator_delete(local_270[0]);
    }
    if (local_288[0] != auStack_280) {
      operator_delete(local_288[0]);
    }
    FUN_00069ad0(local_258,&local_13c,&DAT_003daabc);
    FUN_001073d0(param_1,local_258,0);
    if (local_258[0] != auStack_250) {
      operator_delete(local_258[0]);
    }
    if (local_13c != &local_134) {
      operator_delete(local_13c);
    }
  }
  local_294 = (void *)0x0;
  local_290 = 0;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  local_28c = 0;
  FUN_001066f4(param_1,param_1 + 0x28);
  local_13c = *(int **)(param_1 + 0x28);
  local_138 = *(float *)(param_1 + 0x2c);
  FUN_0010c3c4(&local_294,&local_13c);
  local_13c = *(int **)(param_1 + 0x28);
  local_138 = *(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x34);
  FUN_0010c3c4(&local_294,&local_13c);
  local_13c = (int *)(*(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x30));
  local_138 = *(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x34);
  FUN_0010c3c4(&local_294,&local_13c);
  local_138 = *(float *)(param_1 + 0x2c);
  local_13c = (int *)(*(float *)(param_1 + 0x28) + *(float *)(param_1 + 0x30));
  FUN_0010c3c4(&local_294,&local_13c);
  iVar13 = param_1 + 0x8c;
  iVar17 = param_1 + 0x80;
  FUN_0011ca90(param_1,&local_294,param_4,iVar17,iVar13,0);
  FUN_00102b7c(iVar17);
  iVar15 = *(int *)(param_1 + 0x90);
  for (iVar4 = *(int *)(param_1 + 0x8c); iVar4 != iVar15; iVar4 = iVar4 + 0xc) {
    FUN_00102b7c(iVar4);
  }
  FUN_001019b8(local_240,"1");
  FUN_000723e8(auStack_168,local_240);
  if (local_240[0] != auStack_238) {
    operator_delete(local_240[0]);
  }
  if (*(int *)(param_1 + 0x84) == *(int *)(param_1 + 0x80)) {
    fVar3 = (float)FUN_000a2ae0();
    fVar3 = fVar3 / 2000.0;
    local_13c = (int *)(*param_4 - fVar3);
    local_138 = param_4[1] + fVar3;
    FUN_0010c3c4(iVar17,&local_13c);
    local_13c = (int *)(*param_4 - fVar3);
    local_138 = param_4[1] - fVar3;
    FUN_0010c3c4(iVar17,&local_13c);
    local_13c = (int *)(*param_4 + fVar3);
    local_138 = param_4[1] - fVar3;
    FUN_0010c3c4(iVar17,&local_13c);
    local_13c = (int *)(*param_4 + fVar3);
    local_138 = param_4[1] + fVar3;
    FUN_0010c3c4(iVar17,&local_13c);
    FUN_0010827c(iVar13);
    FUN_00109e50(&local_13c,param_1,iVar17);
    FUN_001019b8(local_228,"2");
    FUN_000723e8(auStack_168,local_228);
    if (local_228[0] != auStack_220) {
      operator_delete(local_228[0]);
    }
    FUN_000294b0(param_1 + 0x39c);
    for (; local_130 != (_Rb_tree_node_base *)&local_138;
        local_130 = (_Rb_tree_node_base *)std::_Rb_tree_increment(local_130)) {
      iVar4 = (int)*(short *)(local_130 + 0x10) - *(int *)(param_1 + 0x38c);
      iVar15 = (int)*(short *)(local_130 + 0x12) - *(int *)(param_1 + 0x390);
      if ((-1 < iVar4 && -1 < iVar15) && (iVar11 = *(int *)(param_1 + 0x394), iVar4 < iVar11)) {
        bVar10 = (byte)iVar4;
        iVar14 = iVar15;
        if (iVar15 < *(int *)(param_1 + 0x398)) {
          iVar14 = iVar11 * iVar15 + iVar4;
          iVar11 = *(int *)(param_1 + 0x380);
          bVar10 = *(byte *)(iVar11 + iVar14) | 1;
        }
        if (iVar15 < *(int *)(param_1 + 0x398)) {
          *(byte *)(iVar11 + iVar14) = bVar10;
        }
      }
    }
    FUN_001019b8(local_210,"3");
    FUN_000723e8(auStack_168,local_210);
    local_1c8[0] = local_210[0];
    if (local_210[0] != auStack_208) goto LAB_0011d742;
  }
  else {
    FUN_00109e50(&local_13c,param_1,iVar17);
    FUN_001019b8(local_1f8,"4");
    FUN_000723e8(auStack_168,local_1f8);
    if (local_1f8[0] != auStack_1f0) {
      operator_delete(local_1f8[0]);
    }
    FUN_000294b0(param_1 + 0x39c);
    for (; local_130 != (_Rb_tree_node_base *)&local_138;
        local_130 = (_Rb_tree_node_base *)std::_Rb_tree_increment(local_130)) {
      iVar4 = (int)*(short *)(local_130 + 0x10) - *(int *)(param_1 + 0x38c);
      iVar15 = (int)*(short *)(local_130 + 0x12) - *(int *)(param_1 + 0x390);
      if ((-1 < iVar4 && -1 < iVar15) && (iVar11 = *(int *)(param_1 + 0x394), iVar4 < iVar11)) {
        bVar10 = (byte)iVar11;
        iVar14 = iVar15;
        if (iVar15 < *(int *)(param_1 + 0x398)) {
          iVar14 = iVar11 * iVar15 + iVar4;
          iVar4 = *(int *)(param_1 + 0x380);
          bVar10 = *(byte *)(iVar4 + iVar14) | 1;
        }
        if (iVar15 < *(int *)(param_1 + 0x398)) {
          *(byte *)(iVar4 + iVar14) = bVar10;
        }
      }
    }
    FUN_001019b8(local_1e0,"5");
    FUN_000723e8(auStack_168,local_1e0);
    if (local_1e0[0] != auStack_1d8) {
      operator_delete(local_1e0[0]);
    }
    pbVar6 = *(byte **)(param_1 + 900);
    pbVar9 = *(byte **)(param_1 + 0x380);
    while (pbVar1 = pbVar9, pbVar6 != pbVar1) {
      pbVar9 = pbVar1 + 1;
      if ((int)((uint)*pbVar1 << 0x1d) < 0) {
        *pbVar1 = *pbVar1 & 0xfe;
      }
    }
    FUN_001019b8(local_1c8,"6");
    FUN_000723e8(auStack_168,local_1c8);
    if (local_1c8[0] != auStack_1c0) {
LAB_0011d742:
      operator_delete(local_1c8[0]);
    }
  }
  __mutex = (pthread_mutex_t *)(param_1 + 0x39c);
  pthread_mutex_unlock(__mutex);
  FUN_0002fc74(&local_13c,local_134);
  FUN_001019b8(local_1b0,"7");
  FUN_000723e8(auStack_168,local_1b0);
  if (local_1b0[0] != auStack_1a8) {
    operator_delete(local_1b0[0]);
  }
  FUN_00106128(param_1,iVar17,iVar13,param_1 + 0x98);
  FUN_000f30d4(&DAT_004a595c,0x53,param_1 + 0x98);
  iVar4 = *(int *)(param_1 + 0x80);
  local_13c = *(int **)(param_1 + 0xc);
  local_138 = 0.0;
  local_134 = *(int *)(param_1 + 0x84) - iVar4 >> 3;
  if (local_134 < 0x21) {
    if (local_134 < 1) goto LAB_0011d7e8;
  }
  else {
    local_134 = 0x20;
  }
  iVar13 = local_134;
  iVar15 = 0;
  ppiVar16 = &local_13c;
  do {
    puVar7 = (undefined4 *)(iVar4 + iVar15 * 8);
    iVar15 = iVar15 + 1;
    piVar8 = (int *)puVar7[1];
    ppiVar16[3] = (int *)*puVar7;
    ppiVar16[4] = piVar8;
    ppiVar16 = ppiVar16 + 2;
  } while (iVar15 < iVar13);
LAB_0011d7e8:
  FUN_000f30d4(&DAT_004a595c,0x52,&local_13c);
  FUN_000294b0(__mutex);
  pbVar6 = *(byte **)(param_1 + 900);
  for (pbVar9 = *(byte **)(param_1 + 0x380); pbVar6 != pbVar9; pbVar9 = pbVar9 + 1) {
    bVar10 = *pbVar9;
    bVar12 = bVar10 & 0xfd;
    if ((bVar10 & 4) != 0) {
      bVar12 = bVar10 | 2;
    }
    *pbVar9 = bVar12;
  }
  pthread_mutex_unlock(__mutex);
  FUN_001019b8(local_198,"8");
  FUN_000723e8(auStack_168,local_198);
  if (local_198[0] != auStack_190) {
    operator_delete(local_198[0]);
  }
  FUN_0024f8a8(auStack_29c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x17e2);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_29c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"DynamicCleaning::set_extent, t=",0x1f);
  FUN_00029584(&local_180,auStack_168);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,local_180,iStack_17c);
  if (local_180 != acStack_178) {
    operator_delete(local_180);
  }
  FUN_0024ff84(auStack_29c);
  if (local_294 != (void *)0x0) {
    operator_delete(local_294);
  }
  FUN_00063450(auStack_168);
  return;
}

