// rea decompile_all
// name: FUN_001fc9d4
// address: 0x1fc9d4
// body: available
// range: 0x1fc9d4-0x1fcc7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001fc9d4(uint *param_1,int *param_2,uint param_3,int *param_4,uint param_5)

{
  uint uVar1;
  uint *__src;
  int iVar2;
  byte *pbVar3;
  uint __n;
  uint uVar4;
  bool bVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint local_34 [2];
  
  local_34[0] = 0xf;
  if (param_2 == (int *)0x0) {
    __n = 0;
    goto LAB_001fcc04;
  }
  if (param_3 == 0xffffffff) {
    __n = 0;
    goto LAB_001fca46;
  }
  __n = 0;
  iVar6 = 0;
  if (param_4 == (int *)0x0) {
    __n = 1;
    puVar7 = (undefined1 *)*param_1;
    goto LAB_001fca32;
  }
LAB_001fca08:
  if (param_5 == 0xffffffff) {
    if ((byte *)param_4[2] < (byte *)param_4[3]) {
      param_5 = (uint)*(byte *)param_4[2];
    }
    else {
      param_5 = (**(code **)(*param_4 + 0x24))(param_4);
      if (param_5 == 0xffffffff) {
        iVar2 = 1;
        param_4 = (int *)0x0;
        goto LAB_001fca12;
      }
    }
  }
  iVar2 = 0;
LAB_001fca12:
  uVar4 = __n;
  if (iVar6 == iVar2) goto LAB_001fcab2;
  while( true ) {
    __n = uVar4;
    if (local_34[0] <= uVar4) goto LAB_001fcab2;
    __n = uVar4 + 1;
    puVar7 = (undefined1 *)(*param_1 + uVar4);
    if (param_2 == (int *)0x0) break;
    if (param_3 == 0xffffffff) {
      if ((byte *)param_2[2] < (byte *)param_2[3]) {
        param_3 = (uint)*(byte *)param_2[2];
      }
      else {
        param_3 = (**(code **)(*param_2 + 0x24))(param_2);
        if (param_3 == 0xffffffff) break;
      }
    }
LAB_001fca32:
    *puVar7 = (char)param_3;
    if ((uint)param_2[2] < (uint)param_2[3]) {
      param_2[2] = param_2[2] + 1;
LAB_001fca46:
      pbVar3 = (byte *)param_2[2];
      if (pbVar3 < (byte *)param_2[3]) goto LAB_001fca50;
    }
    else {
      (**(code **)(*param_2 + 0x28))(param_2);
      pbVar3 = (byte *)param_2[2];
      if (pbVar3 < (byte *)param_2[3]) goto LAB_001fca50;
    }
    param_3 = (**(code **)(*param_2 + 0x24))(param_2);
    if (param_3 == 0xffffffff) goto LAB_001fcc04;
    iVar6 = 0;
    uVar4 = __n;
    if (param_4 != (int *)0x0) goto LAB_001fca08;
  }
  *puVar7 = 0xff;
LAB_001fcc04:
  iVar6 = 1;
  param_2 = (int *)0x0;
  if (param_4 == (int *)0x0) {
    param_2 = (int *)0x0;
LAB_001fcab2:
    while( true ) {
      uVar4 = __n + 1;
      if (param_2 == (int *)0x0) goto LAB_001fcb40;
      uVar1 = param_3;
      if (param_3 == 0xffffffff) {
        if ((byte *)param_2[2] < (byte *)param_2[3]) {
          uVar1 = (uint)*(byte *)param_2[2];
        }
        else {
          uVar1 = (**(code **)(*param_2 + 0x24))(param_2);
          if (uVar1 == 0xffffffff) goto LAB_001fcb40;
        }
      }
      param_3 = uVar1;
      bVar5 = false;
      if (param_4 != (int *)0x0) goto LAB_001fca7a;
      if (__n == local_34[0]) break;
      puVar8 = (undefined1 *)(__n + *param_1);
LAB_001fca9c:
      *puVar8 = (char)param_3;
      if ((uint)param_2[2] < (uint)param_2[3]) {
        param_2[2] = param_2[2] + 1;
      }
      else {
        (**(code **)(*param_2 + 0x28))(param_2);
      }
      param_3 = 0xffffffff;
      __n = uVar4;
    }
LAB_001fcaf4:
    local_34[0] = uVar4;
    puVar7 = (undefined1 *)std::__cxx11::string::_M_create(param_1,(uint)local_34);
    __src = (uint *)*param_1;
    if (__n == 1) {
      *puVar7 = (char)*__src;
      __src = (uint *)*param_1;
    }
    else if (__n != 0) {
      memcpy(puVar7,__src,__n);
      __src = (uint *)*param_1;
    }
    if (__src != param_1 + 2) {
      operator_delete(__src);
    }
    puVar8 = puVar7 + __n;
    *param_1 = (uint)puVar7;
    param_1[2] = local_34[0];
    if (param_2 != (int *)0x0) goto LAB_001fca98;
LAB_001fcb2e:
    *puVar8 = 0xff;
    __n = uVar4;
    do {
      uVar4 = __n + 1;
LAB_001fcb40:
      if (param_4 == (int *)0x0) goto LAB_001fcbbc;
      param_2 = (int *)0x0;
      bVar5 = true;
LAB_001fca7a:
      if (param_5 == 0xffffffff) {
        if ((byte *)param_4[2] < (byte *)param_4[3]) {
          param_5 = (uint)*(byte *)param_4[2];
          goto LAB_001fca80;
        }
        param_5 = (**(code **)(*param_4 + 0x24))(param_4);
        if (param_5 != 0xffffffff) goto LAB_001fca80;
        param_4 = (int *)0x0;
        if (bVar5) goto LAB_001fcbbc;
      }
      else {
LAB_001fca80:
        if (!bVar5) {
LAB_001fcbbc:
          param_1[1] = __n;
          *(undefined1 *)(*param_1 + __n) = 0;
          return;
        }
      }
      if (__n == local_34[0]) goto LAB_001fcaf4;
      puVar8 = (undefined1 *)(__n + *param_1);
      if (param_2 == (int *)0x0) goto LAB_001fcb2e;
LAB_001fca98:
      if (param_3 != 0xffffffff) goto LAB_001fca9c;
      if ((byte *)param_2[2] < (byte *)param_2[3]) {
        param_3 = (uint)*(byte *)param_2[2];
        goto LAB_001fca9c;
      }
      param_3 = (**(code **)(*param_2 + 0x24))(param_2);
      if (param_3 != 0xffffffff) goto LAB_001fca9c;
      *puVar8 = 0xff;
      __n = uVar4;
    } while( true );
  }
  goto LAB_001fca08;
LAB_001fca50:
  param_3 = (uint)*pbVar3;
  iVar6 = 0;
  iVar2 = 1;
  if (param_4 != (int *)0x0) goto LAB_001fca08;
  iVar6 = 0;
  goto LAB_001fca12;
}

