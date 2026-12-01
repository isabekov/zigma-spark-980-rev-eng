// rea decompile_all
// name: FUN_00232f60
// address: 0x232f60
// body: available
// range: 0x232f60-0x233159 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00232f60(undefined4 *param_1)

{
  int *piVar1;
  ostream *poVar2;
  undefined4 *puVar3;
  undefined4 extraout_r1;
  undefined4 *puVar4;
  void *pvVar5;
  condition_variable *this;
  undefined4 *puVar6;
  void *pvVar7;
  undefined1 auStack_2c [8];
  condition_variable *local_24;
  undefined4 *local_20;
  undefined1 local_1c;
  
  this = (condition_variable *)(param_1 + 0x48);
  *param_1 = &DAT_00464d48;
  FUN_0022b2b0();
  local_20 = param_1 + 0x54;
  local_1c = 0;
  local_24 = this;
  FUN_0022b028(&local_20);
  local_1c = 1;
  if (param_1[0x5a] != 0) {
    FUN_002524a8(auStack_2c,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/internal/2d/pose_graph_2d.cc"
                 ,0x37);
    poVar2 = (ostream *)FUN_0024ffcc(auStack_2c);
    std::__ostream_insert<char,std::char_traits<char>>
              (poVar2,"Check failed: work_queue_ == nullptr ",0x25);
    FUN_002524ee(auStack_2c);
    pvVar5 = (void *)((int)this >> 7);
    FUN_00232f60(pvVar5,extraout_r1,param_1[9],auStack_2c,auStack_2c);
    operator_delete(pvVar5);
                    /* WARNING: Could not recover jumptable at 0x00233158. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    puVar3 = (undefined4 *)(*(code *)0x233133)(pvVar5);
    return puVar3;
  }
  FUN_000294d0(&local_24);
  std::condition_variable::~condition_variable((condition_variable *)(param_1 + 0x17a));
  FUN_0022bf54(param_1 + 0x173,param_1[0x175]);
  FUN_00032564(param_1 + 0x16d,param_1[0x16f]);
  FUN_00032564(param_1 + 0x167,param_1[0x169]);
  puVar6 = (undefined4 *)param_1[0x165];
  puVar3 = (undefined4 *)param_1[0x164];
  if ((undefined4 *)param_1[0x164] != puVar6) {
    do {
      while( true ) {
        puVar4 = puVar3 + 1;
        piVar1 = (int *)*puVar3;
        puVar3 = puVar4;
        if (piVar1 != (int *)0x0) break;
LAB_00232fe6:
        if (puVar6 == puVar4) goto LAB_00233004;
      }
      if (*(code **)(*piVar1 + 4) == FUN_0020e560 + 1) {
        operator_delete(piVar1);
        goto LAB_00232fe6;
      }
      (**(code **)(*piVar1 + 4))();
    } while (puVar6 != puVar4);
LAB_00233004:
    puVar6 = (undefined4 *)param_1[0x164];
  }
  if (puVar6 != (undefined4 *)0x0) {
    operator_delete(puVar6);
  }
  FUN_0022bf10(param_1 + 0x15e,param_1[0x160]);
  FUN_00232d30(param_1 + 0x158,param_1[0x15a]);
  FUN_00213978(param_1 + 0x151,param_1[0x153]);
  FUN_00231af8(param_1 + 0x14b,param_1[0x14d]);
  if ((void *)param_1[0x148] != (void *)0x0) {
    operator_delete((void *)param_1[0x148]);
  }
  FUN_0024246c(param_1 + 0x8a);
  if ((int *)param_1[0x89] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x89] + 4))();
  }
  puVar3 = (void *)param_1[0x82];
  while (puVar3 != (void *)0x0) {
    pvVar5 = (void *)puVar3[2];
    pvVar7 = (void *)*puVar3;
    if (pvVar5 != (void *)0x0) {
      FUN_00248f44(pvVar5);
      operator_delete(pvVar5);
    }
    operator_delete(puVar3);
    puVar3 = pvVar7;
  }
  memset((void *)param_1[0x80],0,param_1[0x81] << 2);
  param_1[0x83] = 0;
  param_1[0x82] = 0;
  if ((undefined4 *)param_1[0x80] != param_1 + 0x86) {
    operator_delete((undefined4 *)param_1[0x80]);
  }
  FUN_0022be28(param_1 + 0x7a,param_1[0x7c]);
  FUN_0022bd40(param_1 + 0x74,param_1[0x76]);
  FUN_0003226c(param_1 + 0x6e,param_1[0x70]);
  std::condition_variable::~condition_variable((condition_variable *)(param_1 + 0x5c));
  pvVar5 = (void *)param_1[0x5a];
  if (pvVar5 != (void *)0x0) {
    FUN_00073d58(pvVar5);
    operator_delete(pvVar5);
  }
  std::condition_variable::~condition_variable(this);
  if ((code *)param_1[0x46] != (code *)0x0) {
    (*(code *)param_1[0x46])(param_1 + 0x44,param_1 + 0x44,3);
  }
  return param_1;
}

