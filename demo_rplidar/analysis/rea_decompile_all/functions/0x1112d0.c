// rea decompile_all
// name: FUN_001112d0
// address: 0x1112d0
// body: available
// range: 0x1112d0-0x1115cf inclusive
// range: 0x1115e2-0x111603 inclusive
// range: 0x111616-0x111637 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1115cc to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x111600 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x111634 to 0x19f88 <EXTERNAL>::__cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001112d0(undefined4 param_1,undefined4 param_2,char *param_3,float *param_4)

{
  char *pcVar1;
  undefined1 *puVar2;
  _List_node_base *p_Var3;
  runtime_error *prVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  if (*param_3 != '\0') {
    prVar4 = (runtime_error *)__cxa_allocate_exception(8);
    std::runtime_error::runtime_error(prVar4,"Cannot insert into leaves");
                    /* WARNING: Subroutine does not return */
    __cxa_throw(prVar4,std::runtime_error::typeinfo,std::runtime_error::~runtime_error);
  }
  fVar13 = *param_4;
  fVar14 = param_4[2];
  fVar15 = param_4[1];
  fVar16 = param_4[3];
  do {
    if (*(float *)(param_3 + 0x18) < fVar13) {
      fVar13 = *(float *)(param_3 + 0x18);
    }
    if (fVar14 < *(float *)(param_3 + 0x20)) {
      fVar14 = *(float *)(param_3 + 0x20);
    }
    if (*(float *)(param_3 + 0x1c) < fVar15) {
      fVar15 = *(float *)(param_3 + 0x1c);
    }
    if (fVar16 < *(float *)(param_3 + 0x24)) {
      fVar16 = *(float *)(param_3 + 0x24);
    }
    *(float *)(param_3 + 0x18) = fVar13;
    *(float *)(param_3 + 0x1c) = fVar15;
    *(float *)(param_3 + 0x20) = fVar14;
    *(float *)(param_3 + 0x24) = fVar16;
    if (*(uint *)(param_3 + 0x14) < 0x10) {
      puVar2 = operator_new(0x28);
      fVar18 = *param_4;
      fVar20 = param_4[2];
      fVar13 = *param_4;
      fVar14 = param_4[1];
      fVar15 = param_4[2];
      fVar16 = param_4[3];
      *(undefined4 *)(puVar2 + 4) = param_1;
      *(undefined4 *)(puVar2 + 8) = param_2;
      *puVar2 = 1;
      *(undefined4 *)(puVar2 + 0x14) = 0;
      *(undefined1 **)(puVar2 + 0xc) = puVar2 + 0xc;
      *(undefined1 **)(puVar2 + 0x10) = puVar2 + 0xc;
      *(float *)(puVar2 + 0x18) = fVar13;
      *(float *)(puVar2 + 0x1c) = fVar14;
      *(float *)(puVar2 + 0x20) = fVar15;
      *(float *)(puVar2 + 0x24) = fVar16;
      if ((fVar18 <= fVar20) && (param_4[1] <= param_4[3])) {
        p_Var3 = operator_new(0xc);
        *(undefined1 **)(p_Var3 + 8) = puVar2;
        std::__detail::_List_node_base::_M_hook(p_Var3);
        *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
        return;
      }
      prVar4 = (runtime_error *)__cxa_allocate_exception(8);
      std::runtime_error::runtime_error(prVar4,"Bounds minima have to be less than maxima");
                    /* WARNING: Subroutine does not return */
      __cxa_throw(prVar4,std::runtime_error::typeinfo,std::runtime_error::~runtime_error);
    }
    fVar13 = *param_4;
    pcVar1 = param_3 + 0xc;
    puVar6 = *(undefined4 **)pcVar1;
    fVar14 = param_4[2];
    fVar15 = param_4[1];
    param_3 = (char *)puVar6[2];
    fVar16 = param_4[3];
    pcVar9 = (char *)*puVar6;
    fVar18 = *(float *)(param_3 + 0x18);
    if (fVar13 <= *(float *)(param_3 + 0x18)) {
      fVar18 = fVar13;
    }
    fVar20 = *(float *)(param_3 + 0x20);
    if (*(float *)(param_3 + 0x20) <= fVar14) {
      fVar20 = fVar14;
    }
    fVar19 = *(float *)(param_3 + 0x1c);
    if (fVar15 <= *(float *)(param_3 + 0x1c)) {
      fVar19 = fVar15;
    }
    fVar17 = *(float *)(param_3 + 0x24);
    if (*(float *)(param_3 + 0x24) <= fVar16) {
      fVar17 = fVar16;
    }
    fVar18 = (fVar20 - fVar18) * (fVar17 - fVar19);
    while (pcVar9 != pcVar1) {
      pcVar7 = *(char **)(pcVar9 + 8);
      pcVar9 = *(char **)pcVar9;
      fVar20 = *(float *)(pcVar7 + 0x20);
      if (*(float *)(pcVar7 + 0x20) <= fVar14) {
        fVar20 = fVar14;
      }
      fVar19 = *(float *)(pcVar7 + 0x18);
      if (fVar13 <= *(float *)(pcVar7 + 0x18)) {
        fVar19 = fVar13;
      }
      fVar17 = *(float *)(pcVar7 + 0x24);
      if (*(float *)(pcVar7 + 0x24) <= fVar16) {
        fVar17 = fVar16;
      }
      fVar12 = *(float *)(pcVar7 + 0x1c);
      if (fVar15 <= *(float *)(pcVar7 + 0x1c)) {
        fVar12 = fVar15;
      }
      fVar20 = (fVar20 - fVar19) * (fVar17 - fVar12);
      if (fVar20 < fVar18) {
        param_3 = pcVar7;
        fVar18 = fVar20;
      }
    }
  } while (*param_3 == '\0');
  uVar11 = *(undefined4 *)(param_3 + 4);
  uVar10 = *(undefined4 *)(param_3 + 8);
  puVar2 = operator_new(0x28);
  *(undefined4 *)(puVar2 + 4) = uVar11;
  *(undefined4 *)(puVar2 + 8) = uVar10;
  uVar10 = *(undefined4 *)(param_3 + 0x18);
  uVar11 = *(undefined4 *)(param_3 + 0x1c);
  uVar5 = *(undefined4 *)(param_3 + 0x20);
  uVar8 = *(undefined4 *)(param_3 + 0x24);
  *puVar2 = 1;
  *(undefined1 **)(puVar2 + 0xc) = puVar2 + 0xc;
  *(undefined1 **)(puVar2 + 0x10) = puVar2 + 0xc;
  *(undefined4 *)(puVar2 + 0x14) = 0;
  *(undefined4 *)(puVar2 + 0x18) = uVar10;
  *(undefined4 *)(puVar2 + 0x1c) = uVar11;
  *(undefined4 *)(puVar2 + 0x20) = uVar5;
  *(undefined4 *)(puVar2 + 0x24) = uVar8;
  if ((*(float *)(param_3 + 0x18) <= *(float *)(param_3 + 0x20)) &&
     (*(float *)(param_3 + 0x1c) <= *(float *)(param_3 + 0x24))) {
    *param_3 = '\0';
    param_3[4] = '\0';
    param_3[5] = '\0';
    param_3[6] = '\0';
    param_3[7] = '\0';
    param_3[8] = '\0';
    param_3[9] = '\0';
    param_3[10] = '\0';
    param_3[0xb] = '\0';
    p_Var3 = operator_new(0xc);
    *(undefined1 **)(p_Var3 + 8) = puVar2;
    std::__detail::_List_node_base::_M_hook(p_Var3);
    *(int *)(param_3 + 0x14) = *(int *)(param_3 + 0x14) + 1;
    FUN_001112d0(param_1,param_2,param_3,param_4);
    return;
  }
  prVar4 = (runtime_error *)__cxa_allocate_exception(8);
  std::runtime_error::runtime_error(prVar4,"Bounds minima have to be less than maxima");
                    /* WARNING: Subroutine does not return */
  __cxa_throw(prVar4,std::runtime_error::typeinfo,std::runtime_error::~runtime_error);
}

