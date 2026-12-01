// rea decompile_all
// name: FUN_002069d0
// address: 0x2069d0
// body: available
// range: 0x205e9c-0x205f6f inclusive
// range: 0x2069d0-0x206a03 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x206a00 to 0x2066dc FUN_002066dc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_002069d0(void *param_1,void *param_2,undefined4 param_3)

{
  ostream *poVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  undefined4 uVar6;
  size_t __n;
  void *pvVar7;
  undefined1 auStack_28 [24];
  
  iVar5 = FUN_00205dcc();
  if (iVar5 == 1) {
    uVar6 = FUN_002066dc(param_1,param_2,param_3);
    return uVar6;
  }
  if (iVar5 != 2) {
    return 0;
  }
  FUN_0024f8a8(auStack_28,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/2d/grid_2d_spec.cc"
               ,0x123);
  poVar1 = (ostream *)FUN_0024ffcc(auStack_28);
  std::__ostream_insert<char,std::char_traits<char>>(poVar1,"parse grid spec v1",0x12);
  FUN_0024ff84(auStack_28);
  memcpy(param_1,param_2,0x78);
  if (*(int *)((int)param_1 + 0x4c) == 0) {
    *(int *)((int)param_1 + 0x4c) = *(int *)((int)param_1 + 0x2c) * *(int *)((int)param_1 + 0x28);
  }
  __n = *(size_t *)((int)param_1 + 0x50);
  pvVar4 = (void *)0x0;
  if (__n != 0) {
    pvVar4 = operator_new(__n);
  }
  pvVar7 = (void *)((int)pvVar4 + __n);
  if ((int)__n < 1) {
    pvVar2 = pvVar4;
  }
  else {
    pvVar2 = memcpy(pvVar4,(void *)((int)param_2 + 0x78),__n);
    pvVar4 = pvVar7;
  }
  pvVar3 = *(void **)((int)param_1 + 0x78);
  *(void **)((int)param_1 + 0x7c) = pvVar4;
  *(void **)((int)param_1 + 0x80) = pvVar7;
  *(void **)((int)param_1 + 0x78) = pvVar2;
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  pvVar7 = *(void **)((int)param_1 + 0x54);
  iVar5 = *(int *)((int)param_1 + 0x50);
  pvVar4 = (void *)0x0;
  pvVar2 = pvVar7;
  if (pvVar7 != (void *)0x0) {
    pvVar4 = operator_new((uint)pvVar7);
    pvVar2 = (void *)((int)pvVar4 + (int)pvVar7);
    if ((int)pvVar7 < 1) {
      pvVar7 = pvVar4;
    }
    else {
      memcpy(pvVar4,(void *)(iVar5 + 0x78 + (int)param_2),(size_t)pvVar7);
      pvVar7 = pvVar2;
    }
  }
  pvVar3 = *(void **)((int)param_1 + 0x84);
  *(void **)((int)param_1 + 0x88) = pvVar7;
  *(void **)((int)param_1 + 0x8c) = pvVar2;
  *(void **)((int)param_1 + 0x84) = pvVar4;
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  return 0;
}

