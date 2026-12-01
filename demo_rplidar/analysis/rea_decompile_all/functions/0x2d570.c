// rea decompile_all
// name: FUN_0002d570
// address: 0x2d570
// body: available
// range: 0x2d570-0x2d947 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0002d570(int param_1,int *param_2)

{
  char *pcVar1;
  ostream *poVar2;
  undefined4 extraout_r1;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint in_fpscr;
  float fVar9;
  longlong lVar10;
  longlong lVar11;
  undefined1 auStack_3c [8];
  char *local_34;
  char *local_30;
  
  if (*(int *)(param_1 + 0x1c) == *(int *)(param_1 + 0x18)) {
    return;
  }
  lVar10 = FUN_0004be44();
  FUN_0002d528(&local_34,param_1 + 0x18);
  if (local_30 != local_34) {
    pcVar4 = local_34;
    pcVar3 = local_34 + 1;
    pcVar1 = local_34;
    if ((char *)0x1e < local_30 && local_34 + 1 < local_30 + -0x1f) {
      do {
        pcVar4 = pcVar1 + 0x20;
        pcVar3 = pcVar1 + 0x21;
        *pcVar1 = *pcVar1 != -0x80;
        pcVar1[1] = pcVar1[1] != -0x80;
        pcVar1[2] = pcVar1[2] != -0x80;
        pcVar1[3] = pcVar1[3] != -0x80;
        pcVar1[4] = pcVar1[4] != -0x80;
        pcVar1[5] = pcVar1[5] != -0x80;
        pcVar1[6] = pcVar1[6] != -0x80;
        pcVar1[7] = pcVar1[7] != -0x80;
        pcVar1[8] = pcVar1[8] != -0x80;
        pcVar1[9] = pcVar1[9] != -0x80;
        pcVar1[10] = pcVar1[10] != -0x80;
        pcVar1[0xb] = pcVar1[0xb] != -0x80;
        pcVar1[0xc] = pcVar1[0xc] != -0x80;
        pcVar1[0xd] = pcVar1[0xd] != -0x80;
        pcVar1[0xe] = pcVar1[0xe] != -0x80;
        HintPreloadData(pcVar1 + 0x22);
        pcVar1[0xf] = pcVar1[0xf] != -0x80;
        pcVar1[0x10] = pcVar1[0x10] != -0x80;
        pcVar1[0x11] = pcVar1[0x11] != -0x80;
        pcVar1[0x12] = pcVar1[0x12] != -0x80;
        pcVar1[0x13] = pcVar1[0x13] != -0x80;
        pcVar1[0x14] = pcVar1[0x14] != -0x80;
        pcVar1[0x15] = pcVar1[0x15] != -0x80;
        pcVar1[0x16] = pcVar1[0x16] != -0x80;
        pcVar1[0x17] = pcVar1[0x17] != -0x80;
        pcVar1[0x18] = pcVar1[0x18] != -0x80;
        pcVar1[0x19] = pcVar1[0x19] != -0x80;
        pcVar1[0x1a] = pcVar1[0x1a] != -0x80;
        pcVar1[0x1b] = pcVar1[0x1b] != -0x80;
        pcVar1[0x1c] = pcVar1[0x1c] != -0x80;
        pcVar1[0x1d] = pcVar1[0x1d] != -0x80;
        pcVar1[0x1e] = pcVar1[0x1e] != -0x80;
        pcVar1[0x1f] = pcVar1[0x1f] != -0x80;
        pcVar1 = pcVar4;
      } while (pcVar3 < local_30 + -0x1f);
    }
    for (; *pcVar4 = *pcVar4 != -0x80, local_30 != pcVar3; pcVar3 = pcVar3 + 1) {
      pcVar4 = pcVar3;
    }
  }
  iVar6 = *(int *)(param_1 + 0x38);
  fVar9 = (float)VectorSignedToFloat(iVar6 + -1,(byte)(in_fpscr >> 0x16) & 3);
  uVar8 = *(undefined4 *)(param_1 + 0x34);
  FUN_00096e84(local_34,uVar8,iVar6,
               (int)(*(float *)*param_2 / *(float *)(param_1 + 0x3c) + *(float *)(param_1 + 0x2c)),
               (int)((fVar9 - *(float *)(param_1 + 0x30)) -
                    ((float *)*param_2)[1] / *(float *)(param_1 + 0x3c)),1,0xff);
  FUN_00096e84(local_34,uVar8,iVar6,
               (int)(*(float *)(*param_2 + 8) / *(float *)(param_1 + 0x3c) +
                    *(float *)(param_1 + 0x2c)),
               (int)((fVar9 - *(float *)(param_1 + 0x30)) -
                    *(float *)(*param_2 + 0xc) / *(float *)(param_1 + 0x3c)),1,0xff);
  iVar6 = (int)local_30 - (int)local_34;
  if (iVar6 < 1) {
    iVar7 = 0;
  }
  else {
    iVar5 = 0;
    iVar7 = 0;
    do {
      if ((local_34[iVar5] != -1) && (*(char *)(*(int *)(param_1 + 0x18) + iVar5) != -0x80)) {
        *(undefined1 *)(*(int *)(param_1 + 0x18) + iVar5) = 0x80;
        iVar7 = iVar7 + 1;
        iVar6 = (int)local_30 - (int)local_34;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar6);
  }
  lVar11 = FUN_0004be44();
  FUN_0024f8a8(auStack_3c,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hoslam_sdk_main.cc",0x405)
  ;
  poVar2 = (ostream *)FUN_0024ffcc(auStack_3c);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"denosie_detached_group, ",0x18);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,iVar7);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"/",1);
  poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,", t=",4);
  __aeabi_uldivmod((int)(lVar11 - lVar10),(int)((ulonglong)(lVar11 - lVar10) >> 0x20),1000,0);
  std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar2));
  FUN_0024ff84(auStack_3c);
  if (local_34 != (char *)0x0) {
    operator_delete(local_34);
  }
  return;
}

