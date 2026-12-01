// rea decompile_all
// name: FUN_002064f8
// address: 0x2064f8
// body: available
// range: 0x2064f8-0x20665d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002064f8(int param_1,int *param_2)

{
  uint uVar1;
  void *__dest;
  ostream *poVar2;
  int iVar3;
  undefined4 extraout_r1;
  uint uVar4;
  int iVar5;
  int iVar6;
  void *__src;
  undefined8 uVar7;
  void *local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined1 auStack_30 [12];
  
  std::chrono::_V2::steady_clock::now();
  uVar7 = __aeabi_ldivmod(local_38,uStack_34,&DAT_000f4240,0);
  iVar6 = param_2[1] - *param_2;
  uVar1 = FUN_00219c10(iVar6);
  iVar3 = *(int *)(param_1 + 0x78);
  uVar4 = *(int *)(param_1 + 0x7c) - iVar3;
  if (uVar4 < uVar1) {
    FUN_0002fdbc(param_1 + 0x78,uVar1 - uVar4);
    iVar3 = *(int *)(param_1 + 0x78);
  }
  else if (uVar1 < uVar4) {
    *(uint *)(param_1 + 0x7c) = iVar3 + uVar1;
  }
  uVar4 = FUN_0021b3c8(*param_2,iVar3,iVar6,uVar1,uVar7);
  __src = *(void **)(param_1 + 0x78);
  uVar1 = *(int *)(param_1 + 0x7c) - (int)__src;
  if (uVar1 < uVar4) {
    FUN_0002fdbc(param_1 + 0x78,uVar4 - uVar1);
    __src = *(void **)(param_1 + 0x78);
    uVar1 = *(int *)(param_1 + 0x7c) - (int)__src;
  }
  else if (uVar4 < uVar1) {
    *(uint *)(param_1 + 0x7c) = (int)__src + uVar4;
    uVar1 = uVar4;
  }
  if (*(int *)(param_1 + 0x80) - (int)__src != uVar1) {
    if (uVar1 == 0) {
      __dest = (void *)0x0;
      local_3c = __src;
    }
    else {
      __dest = operator_new(uVar1);
      local_3c = *(void **)(param_1 + 0x78);
    }
    iVar3 = (int)__dest + uVar1;
    if (uVar1 != 0) {
      __dest = memmove(__dest,__src,uVar1);
    }
    *(void **)(param_1 + 0x78) = __dest;
    *(int *)(param_1 + 0x7c) = iVar3;
    *(int *)(param_1 + 0x80) = iVar3;
    if (local_3c != (void *)0x0) {
      operator_delete(local_3c);
    }
  }
  iVar3 = *param_2;
  iVar5 = param_2[1];
  *(uint *)(param_1 + 0x50) = uVar4;
  *(int *)(param_1 + 0x4c) = iVar5 - iVar3 >> 1;
  FUN_0024f8a8(auStack_30,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/grid_2d_spec.cc"
               ,0x84);
  poVar2 = (ostream *)FUN_0024ffcc(auStack_30);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"set correspondence ",0x13);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,iVar6);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"->",2);
  poVar2 = (ostream *)std::ostream::operator<<(poVar2,uVar4);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,", time=",7);
  std::chrono::_V2::steady_clock::now();
  __aeabi_ldivmod(local_38,uStack_34,&DAT_000f4240,0);
  std::ostream::_M_insert<unsigned_long_long>(CONCAT44(extraout_r1,poVar2));
  FUN_0024ff84(auStack_30);
  return;
}

