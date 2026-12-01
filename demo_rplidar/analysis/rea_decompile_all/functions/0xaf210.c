// rea decompile_all
// name: FUN_000af210
// address: 0xaf210
// body: available
// range: 0xaf210-0xaf5f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_000af210(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  void *__dest;
  pthread_mutex_t *__mutex;
  uint uVar9;
  byte *pbVar11;
  byte *pbVar10;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uStack_cb50;
  undefined4 uStack_cb4c;
  undefined1 auStack_cb44 [20];
  void *local_cb30;
  undefined4 uStack_cb24;
  undefined4 local_cb20;
  uint local_cb1c;
  undefined4 local_cb18;
  int local_cb14;
  undefined4 local_cb10;
  char acStack_ca88 [51692];
  int iStack_9c;
  
  if (*(char *)(param_1 + 0x56d) != '\0') {
    iVar1 = FUN_00205c1c();
    uVar2 = FUN_00029eac();
    FUN_0010a64c(auStack_cb44,uVar2);
    uVar2 = FUN_00029eac();
    iVar3 = FUN_00104478(uVar2,auStack_cb44);
    uVar2 = FUN_00029eac();
    iVar4 = FUN_00104490(uVar2,auStack_cb44);
    uVar2 = FUN_00029eac();
    iVar5 = FUN_001044a8(uVar2,auStack_cb44);
    uVar2 = FUN_00029eac();
    iVar6 = FUN_0010446c(uVar2,auStack_cb44);
    __mutex = (pthread_mutex_t *)(param_1 + 0xd4c);
    FUN_000294b0(__mutex);
    iVar7 = FUN_000a4e74(param_1 + 0xc40);
    pthread_mutex_unlock(__mutex);
    FUN_000294b0(__mutex);
    iVar8 = FUN_000a4f64(param_1 + 0xc40);
    pthread_mutex_unlock(__mutex);
    uVar9 = iVar1 + 0xcc + iVar3 + iVar4 + iVar5 + iVar6 + iVar7 + iVar8;
    memset(&uStack_cb24,0,0x9c);
    uStack_cb24 = 0x6f6c6572;
    local_cb20 = 7;
    local_cb1c = uVar9;
    std::chrono::_V2::system_clock::now();
    local_cb18 = __aeabi_ldivmod(uStack_cb50,uStack_cb4c,1000000000,0);
    local_cb14 = *(int *)(param_1 + 0xbf8) + 1;
    local_cb10 = param_3;
    __dest = operator_new__(uVar9);
    memcpy(__dest,&uStack_cb24,0x9c);
    *(char *)((int)__dest + 0x9c) = (char)iVar7;
    *(char *)((int)__dest + 0x9d) = (char)((uint)iVar7 >> 8);
    *(char *)((int)__dest + 0x9e) = (char)((uint)iVar7 >> 0x10);
    *(char *)((int)__dest + 0x9f) = (char)((uint)iVar7 >> 0x18);
    FUN_000af17c(param_1,(int)__dest + 0xa0);
    uVar12 = *(undefined4 *)(param_1 + 0xc30);
    uVar14 = *(undefined4 *)(param_1 + 0xc34);
    *(undefined4 *)((int)__dest + iVar7 + 0xa0) = 0x10;
    uVar2 = *(undefined4 *)(param_1 + 0xc38);
    uVar13 = *(undefined4 *)(param_1 + 0xc3c);
    *(undefined4 *)((int)__dest + iVar7 + 0xa4) = uVar12;
    *(undefined4 *)((int)__dest + iVar7 + 0xa8) = uVar14;
    *(undefined4 *)((int)__dest + iVar7 + 0xac) = uVar2;
    *(undefined4 *)((int)__dest + iVar7 + 0xb0) = uVar13;
    *(char *)((int)__dest + iVar7 + 0xb4) = (char)iVar1;
    *(char *)((int)__dest + iVar7 + 0xb5) = (char)((uint)iVar1 >> 8);
    *(char *)((int)__dest + iVar7 + 0xb6) = (char)((uint)iVar1 >> 0x10);
    *(char *)((int)__dest + iVar7 + 0xb7) = (char)((uint)iVar1 >> 0x18);
    FUN_000294b0((pthread_mutex_t *)(param_1 + 0xd34));
    thunk_FUN_00205d40(param_1,(int)__dest + iVar7 + 0xb8,iVar1);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0xd34));
    iVar1 = iVar7 + 0xb8 + iVar1;
    *(char *)((int)__dest + iVar1) = (char)iVar3;
    *(char *)((int)__dest + iVar1 + 1) = (char)((uint)iVar3 >> 8);
    *(char *)((int)__dest + iVar1 + 2) = (char)((uint)iVar3 >> 0x10);
    *(char *)((int)__dest + iVar1 + 3) = (char)((uint)iVar3 >> 0x18);
    uVar2 = FUN_00029eac();
    FUN_001044fc(uVar2,(int)__dest + iVar1 + 4,auStack_cb44);
    iVar3 = iVar3 + iVar1 + 4;
    *(char *)((int)__dest + iVar3) = (char)iVar4;
    *(char *)((int)__dest + iVar3 + 1) = (char)((uint)iVar4 >> 8);
    *(char *)((int)__dest + iVar3 + 2) = (char)((uint)iVar4 >> 0x10);
    *(char *)((int)__dest + iVar3 + 3) = (char)((uint)iVar4 >> 0x18);
    uVar2 = FUN_00029eac();
    FUN_00104580(uVar2,(int)__dest + iVar3 + 4,auStack_cb44);
    iVar4 = iVar4 + iVar3 + 4;
    *(char *)((int)__dest + iVar4) = (char)iVar5;
    *(char *)((int)__dest + iVar4 + 1) = (char)((uint)iVar5 >> 8);
    *(char *)((int)__dest + iVar4 + 2) = (char)((uint)iVar5 >> 0x10);
    *(char *)((int)__dest + iVar4 + 3) = (char)((uint)iVar5 >> 0x18);
    uVar2 = FUN_00029eac();
    FUN_00104624(uVar2,(int)__dest + iVar4 + 4,auStack_cb44);
    iVar5 = iVar5 + iVar4 + 4;
    *(char *)((int)__dest + iVar5) = (char)iVar6;
    *(char *)((int)__dest + iVar5 + 1) = (char)((uint)iVar6 >> 8);
    *(char *)((int)__dest + iVar5 + 2) = (char)((uint)iVar6 >> 0x10);
    *(char *)((int)__dest + iVar5 + 3) = (char)((uint)iVar6 >> 0x18);
    uVar2 = FUN_00029eac();
    FUN_001044c0(uVar2,(int)__dest + iVar5 + 4,auStack_cb44);
    iVar6 = iVar5 + 4 + iVar6;
    *(char *)((int)__dest + iVar6) = (char)iVar8;
    *(char *)((int)__dest + iVar6 + 1) = (char)((uint)iVar8 >> 8);
    *(char *)((int)__dest + iVar6 + 2) = (char)((uint)iVar8 >> 0x10);
    *(char *)((int)__dest + iVar6 + 3) = (char)((uint)iVar8 >> 0x18);
    FUN_000af1c4(param_1,iVar6 + 4 + (int)__dest);
    if ((int)uVar9 < 1) {
      iVar1 = 0;
    }
    else {
      iVar1 = 0;
      if ((int)uVar9 < 0x21) {
        iVar3 = 0;
      }
      else {
        iVar3 = 0;
        iVar4 = (int)__dest + 0x22;
        do {
          iVar5 = iVar3 + 0x21;
          HintPreloadData(iVar4);
          iVar3 = iVar3 + 0x20;
          iVar1 = iVar1 + (uint)*(byte *)(iVar4 + -0x22) + (uint)*(byte *)(iVar4 + -0x21) +
                          (uint)*(byte *)(iVar4 + -0x20) + (uint)*(byte *)(iVar4 + -0x1f) +
                          (uint)*(byte *)(iVar4 + -0x1e) + (uint)*(byte *)(iVar4 + -0x1d) +
                          (uint)*(byte *)(iVar4 + -0x1c) + (uint)*(byte *)(iVar4 + -0x1b) +
                          (uint)*(byte *)(iVar4 + -0x1a) + (uint)*(byte *)(iVar4 + -0x19) +
                          (uint)*(byte *)(iVar4 + -0x18) + (uint)*(byte *)(iVar4 + -0x17) +
                          (uint)*(byte *)(iVar4 + -0x16) + (uint)*(byte *)(iVar4 + -0x15) +
                          (uint)*(byte *)(iVar4 + -0x14) + (uint)*(byte *)(iVar4 + -0x13) +
                          (uint)*(byte *)(iVar4 + -0x12) + (uint)*(byte *)(iVar4 + -0x11) +
                          (uint)*(byte *)(iVar4 + -0x10) + (uint)*(byte *)(iVar4 + -0xf) +
                          (uint)*(byte *)(iVar4 + -0xe) + (uint)*(byte *)(iVar4 + -0xd) +
                          (uint)*(byte *)(iVar4 + -0xc) + (uint)*(byte *)(iVar4 + -0xb) +
                          (uint)*(byte *)(iVar4 + -10) + (uint)*(byte *)(iVar4 + -9) +
                          (uint)*(byte *)(iVar4 + -8) + (uint)*(byte *)(iVar4 + -7) +
                          (uint)*(byte *)(iVar4 + -6) + (uint)*(byte *)(iVar4 + -5) +
                          (uint)*(byte *)(iVar4 + -4) + (uint)*(byte *)(iVar4 + -3);
          iVar4 = iVar4 + 0x20;
        } while (iVar5 < (int)(uVar9 - 0x1f));
      }
      pbVar11 = (byte *)(iVar3 + (int)__dest);
      do {
        pbVar10 = pbVar11 + 1;
        iVar1 = iVar1 + (uint)*pbVar11;
        pbVar11 = pbVar10;
      } while ((int)pbVar10 - (int)__dest < (int)uVar9);
    }
    *(int *)((int)__dest + 0x98) = iVar1;
    FUN_0018fff0(acStack_ca88,param_2,0x14);
    if (iStack_9c == 0) {
      std::ostream::write(acStack_ca88,(int)__dest);
      FUN_00190648(acStack_ca88);
    }
    operator_delete__(__dest);
    FUN_00027c40(acStack_ca88);
    if (local_cb30 != (void *)0x0) {
      operator_delete(local_cb30);
      return;
    }
  }
  return;
}

