// rea decompile_all
// name: thunk_FUN_001077a0
// address: 0x107d9c
// body: available
// range: 0x107d9c-0x107d9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_001077a0(int param_1)

{
  ostream *poVar1;
  undefined4 *__s;
  int iVar2;
  _Rb_tree_node_base *p_Var3;
  undefined4 uVar4;
  pthread_mutex_t *ppStack_ccc0;
  undefined4 *puStack_ccb0;
  undefined4 *puStack_ccac;
  undefined4 *puStack_cca8;
  void *pvStack_cca4;
  void *pvStack_cca0;
  void *pvStack_cc98;
  void *pvStack_cc94;
  undefined1 *apuStack_cc8c [2];
  undefined1 auStack_cc84 [16];
  undefined1 *apuStack_cc74 [2];
  undefined1 auStack_cc6c [16];
  char *pcStack_cc5c;
  int iStack_cc58;
  char acStack_cc54 [16];
  undefined1 *apuStack_cc44 [2];
  undefined1 auStack_cc3c [16];
  int aiStack_cc2c [17];
  uint *puStack_cbe8;
  undefined4 uStack_cbe4;
  uint uStack_cbe0;
  int iStack_cbdc;
  int iStack_cbd8;
  int iStack_cbd4;
  int iStack_cbd0;
  int iStack_cbcc;
  int iStack_cbc8;
  int iStack_cbc4;
  undefined4 uStack_cbc0;
  undefined4 uStack_cbbc;
  undefined4 uStack_cbb8;
  undefined4 uStack_cbb4;
  undefined4 uStack_cbb0;
  undefined4 uStack_cbac;
  undefined4 uStack_cba8;
  undefined1 auStack_cba4 [260];
  int iStack_caa0;
  undefined4 uStack_ca9c;
  undefined4 uStack_ca98;
  int iStack_ca94;
  int iStack_ca90;
  int iStack_ca8c;
  undefined1 *apuStack_ca88 [2];
  undefined1 auStack_ca80 [51684];
  int iStack_9c;
  
  FUN_000294b0((pthread_mutex_t *)(param_1 + 0x9dc));
  if (*(char *)(param_1 + 0x510) == '\0') goto LAB_001077cc;
  FUN_0024f8a8(&pcStack_cc5c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/room_segmentation/room_cleaning.cpp"
               ,0x21ce);
  poVar1 = (ostream *)FUN_0024ffcc(&pcStack_cc5c);
  std::operator<<(poVar1,"serial_backup_info");
  FUN_0024ff84(&pcStack_cc5c);
  *(undefined1 *)(param_1 + 0x510) = 0;
  FUN_0004d808(&puStack_cbe8);
  FUN_0004bec4((ostream *)apuStack_ca88);
  FUN_0002c208(apuStack_cc8c,&puStack_cbe8,(ostream *)apuStack_ca88);
  if (apuStack_ca88[0] != auStack_ca80) {
    operator_delete(apuStack_ca88[0]);
  }
  if (puStack_cbe8 != &uStack_cbe0) {
    operator_delete(puStack_cbe8);
  }
  puStack_ccac = (undefined4 *)0x0;
  puStack_ccb0 = (undefined4 *)0x0;
  puStack_cca8 = (undefined4 *)0x0;
  __s = operator_new(0x20);
  puStack_ccb0 = __s;
  puStack_cca8 = __s + 8;
  memset(__s,0,0x20);
  uVar4 = *(undefined4 *)(param_1 + 0x55c);
  *__s = *(undefined4 *)(param_1 + 0x558);
  __s[1] = uVar4;
  puStack_ccac = __s + 8;
  FUN_00069ad0(apuStack_cc74,apuStack_cc8c,"-die.dseg");
  FUN_000cbcdc(aiStack_cc2c,param_1 + 0x514);
  FUN_0014dc64(apuStack_cc74,aiStack_cc2c,&puStack_ccb0);
  FUN_0002aa44(aiStack_cc2c);
  if (apuStack_cc74[0] != auStack_cc6c) {
    operator_delete(apuStack_cc74[0]);
  }
  FUN_001fbee8(&pvStack_cca4,param_1 + 0x9b4);
  FUN_001fbee8(&pvStack_cc98,param_1 + 0x9d0);
  FUN_00069ad0(&pcStack_cc5c,apuStack_cc8c,&DAT_003daab8);
  memset(&puStack_cbe8,0,0x160);
  uStack_cbbc = *(undefined4 *)(param_1 + 0x898);
  uStack_cbb8 = *(undefined4 *)(param_1 + 0x89c);
  iStack_cbdc = *(int *)(param_1 + 0x848);
  iStack_cbcc = (*(int *)(param_1 + 0x568) - *(int *)(param_1 + 0x564) >> 2) * -0x3f03f03f;
  iStack_cbc8 = (*(int *)(param_1 + 0x574) - *(int *)(param_1 + 0x570) >> 2) * -0x3f03f03f;
  iStack_cbc4 = *(int *)(param_1 + 0x598) - *(int *)(param_1 + 0x594) >> 3;
  uStack_cbe0 = (uint)*(byte *)(param_1 + 0x894);
  puStack_cbe8 = (uint *)0x616e7964;
  iStack_cbd8 = *(int *)(param_1 + 0x860);
  uStack_cbb4 = *(undefined4 *)(param_1 + 0x8a0);
  uStack_cbb0 = *(undefined4 *)(param_1 + 0x8a4);
  uStack_cbac = *(undefined4 *)(param_1 + 0x8a8);
  uStack_cba8 = *(undefined4 *)(param_1 + 0x8ac);
  iStack_cbd4 = *(int *)(param_1 + 0x878);
  uStack_cbe4 = 1;
  iStack_cbd0 = *(int *)(param_1 + 0x890);
  uStack_cbc0 = *(undefined4 *)(param_1 + 0x560);
  memcpy(auStack_cba4,(void *)(param_1 + 0x8b0),0x104);
  iStack_caa0 = (int)pvStack_cca0 - (int)pvStack_cca4;
  iStack_ca94 = *(int *)(param_1 + 0x9c8);
  iStack_ca8c = (int)pvStack_cc94 - (int)pvStack_cc98;
  uStack_ca9c = *(undefined4 *)(param_1 + 0x9c0);
  uStack_ca98 = *(undefined4 *)(param_1 + 0x9c4);
  iStack_ca90 = *(int *)(param_1 + 0x9cc);
  FUN_00102a0c((ostream *)apuStack_ca88);
  iVar2 = FUN_0004badc("HOSLAM_PACK_DEBUG_INFO",1);
  if (iVar2 == 0) {
    FUN_001903a0((ostream *)apuStack_ca88,&pcStack_cc5c,0x34);
    if (iStack_9c == 0) {
LAB_00107b70:
      std::ostream::write((char *)apuStack_ca88,(int)&puStack_cbe8);
      for (p_Var3 = *(_Rb_tree_node_base **)(param_1 + 0x840);
          (_Rb_tree_node_base *)(param_1 + 0x838) != p_Var3;
          p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3)) {
        std::ostream::write((char *)apuStack_ca88,(int)(p_Var3 + 0x10));
      }
      for (p_Var3 = *(_Rb_tree_node_base **)(param_1 + 0x858);
          (_Rb_tree_node_base *)(param_1 + 0x850) != p_Var3;
          p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3)) {
        std::ostream::write((char *)apuStack_ca88,(int)(p_Var3 + 0x10));
      }
      for (p_Var3 = *(_Rb_tree_node_base **)(param_1 + 0x870);
          (_Rb_tree_node_base *)(param_1 + 0x868) != p_Var3;
          p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3)) {
        std::ostream::write((char *)apuStack_ca88,(int)(p_Var3 + 0x10));
      }
      for (p_Var3 = *(_Rb_tree_node_base **)(param_1 + 0x888);
          (_Rb_tree_node_base *)(param_1 + 0x880) != p_Var3;
          p_Var3 = (_Rb_tree_node_base *)std::_Rb_tree_increment(p_Var3)) {
        std::ostream::write((char *)apuStack_ca88,(int)(p_Var3 + 0x10));
      }
      if (*(int *)(param_1 + 0x564) != *(int *)(param_1 + 0x568)) {
        std::ostream::write((char *)apuStack_ca88,*(int *)(param_1 + 0x564));
      }
      if (*(int *)(param_1 + 0x570) != *(int *)(param_1 + 0x574)) {
        std::ostream::write((char *)apuStack_ca88,*(int *)(param_1 + 0x570));
      }
      if (*(int *)(param_1 + 0x594) != *(int *)(param_1 + 0x598)) {
        std::ostream::write((char *)apuStack_ca88,*(int *)(param_1 + 0x594));
      }
      if (pvStack_cca4 != pvStack_cca0) {
        std::ostream::write((char *)apuStack_ca88,(int)pvStack_cca4);
      }
      if (pvStack_cc98 != pvStack_cc94) {
        std::ostream::write((char *)apuStack_ca88,(int)pvStack_cc98);
      }
      if (*(int *)(param_1 + 0x5c) != *(int *)(param_1 + 0x60)) {
        std::ostream::write((char *)apuStack_ca88,*(int *)(param_1 + 0x57c));
      }
      if (*(int *)(param_1 + 0x68) != *(int *)(param_1 + 0x6c)) {
        std::ostream::write((char *)apuStack_ca88,*(int *)(param_1 + 0x588));
      }
      FUN_00190648((ostream *)apuStack_ca88);
      if (iVar2 != 0) goto LAB_00107ae0;
    }
  }
  else {
    FUN_000294b0(param_1 + 0x4d0);
    FUN_001072b4(apuStack_cc44,param_1);
    FUN_001903a0((ostream *)apuStack_ca88,apuStack_cc44,0x15);
    if (apuStack_cc44[0] != auStack_cc3c) {
      operator_delete(apuStack_cc44[0]);
    }
    if (iStack_9c == 0) {
      aiStack_cc2c[0] = iStack_cc58;
      std::ostream::write((char *)apuStack_ca88,(int)aiStack_cc2c);
      std::__ostream_insert<char,std::char_traits<char>>
                ((ostream *)apuStack_ca88,pcStack_cc5c,iStack_cc58);
      aiStack_cc2c[0] =
           iStack_ca90 * iStack_ca94 + iStack_cbcc * 0x109 + iStack_caa0 +
           iStack_cbc8 * 0x104 +
           (iStack_cbdc + iStack_cbd8 + 0x58 + iStack_cbd4 + iStack_cbd0) * 4 + iStack_cbc4 * 8;
      std::ostream::write((char *)apuStack_ca88,(int)aiStack_cc2c);
      if (iStack_9c == 0) goto LAB_00107b70;
    }
LAB_00107ae0:
    ppStack_ccc0 = (pthread_mutex_t *)(param_1 + 0x4d0);
    pthread_mutex_unlock(ppStack_ccc0);
  }
  FUN_00027c40((ostream *)apuStack_ca88);
  if (pcStack_cc5c != acStack_cc54) {
    operator_delete(pcStack_cc5c);
  }
  if (pvStack_cc98 != (void *)0x0) {
    operator_delete(pvStack_cc98);
  }
  if (pvStack_cca4 != (void *)0x0) {
    operator_delete(pvStack_cca4);
  }
  if (puStack_ccb0 != (undefined4 *)0x0) {
    operator_delete(puStack_ccb0);
  }
  if (apuStack_cc8c[0] != auStack_cc84) {
    operator_delete(apuStack_cc8c[0]);
  }
LAB_001077cc:
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x9dc));
  return;
}

