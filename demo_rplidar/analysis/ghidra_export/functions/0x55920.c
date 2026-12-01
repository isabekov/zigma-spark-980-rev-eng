
void FUN_00055920(int param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint *local_88;
  int local_84;
  uint local_80 [4];
  uint *local_70;
  int local_6c;
  uint local_68 [4];
  undefined4 *local_58;
  int local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  bVar1 = FUN_0004be1c();
  if ((!bVar1) || (DAT_0048f070 != (int *)0x0)) goto LAB_0005593e;
  piVar2 = (int *)(operator_new(0xca60));
  std__ios_base__ios_base((ios_base *)(piVar2 + 0x3276));
  piVar2[0x3292] = 0;
  *(undefined1 *)(piVar2 + 0x3293) = 0;
  *(undefined1 *)((int)piVar2 + 0xca4d) = 0;
  piVar2[0x3294] = 0;
  piVar2[0x3295] = 0;
  piVar2[0x3296] = 0;
  piVar2[0x3297] = 0;
  *piVar2 = (int)&DAT_00463ba4;
  piVar2[0x3276] = (int)&DAT_00463bb8;
  std__ios__init((streambuf *)(piVar2 + 0x3276));
  *piVar2 = (int)&DAT_00463bcc;
  piVar2[0x3276] = (int)&DAT_00463be0;
  std__filebuf__filebuf((filebuf *)(piVar2 + 1));
  std__ios__init((streambuf *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  *piVar2 = (int)&DAT_0045f3dc;
  piVar2[0x3276] = (int)&DAT_0045f3f0;
  std__filebuf__filebuf((filebuf *)(piVar2 + 0x23));
  piVar2[0x45] = (int)(piVar2 + 0x47);
  piVar2[0x46] = 0;
  *(undefined1 *)(piVar2 + 0x47) = 0;
  piVar2[0x23] = (int)&PTR_ulog_filebuf_vf00_1_00463b20;
  piVar2[0x214b] = 0;
  *piVar2 = (int)&DAT_0045f424;
  piVar2[0x3276] = (int)&DAT_0045f438;
  std__filebuf__filebuf((filebuf *)(piVar2 + 0x214c));
  DAT_0048f070 = (int *)(piVar2);
  piVar2[0x216e] = (int)(piVar2 + 0x2170);
  piVar2[0x214c] = (int)&PTR_zlog_filebuf_vf00_1_00463b60;
  piVar2[0x216f] = 0;
  *(undefined1 *)(piVar2 + 0x2170) = 0;
  piVar2[0x3275] = 0;
  piVar2[0x2174] = -1;
  FUN_0004d808((uint *)((uint *)&local_88));
  FUN_0004bec4((uint *)((uint *)&local_70));
  if (local_88 == local_80) {
    local_80[0] = 0xf;
  }
  if (local_80[0] < (uint)(local_84 + local_6c)) {
    if (local_70 == local_68) {
      local_68[0] = 0xf;
    }
    if (local_68[0] < (uint)(local_84 + local_6c)) goto LAB_00055aa8;
    puVar3 = (undefined4 *)((undefined4 *)
             std____cxx11__string___M_replace((uint)&local_70,0,(char *)0x0,(uint)local_88));
  }
  else {
LAB_00055aa8:
    puVar3 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_88,(uint)local_70));
  }
  puVar4 = (undefined4 *)(puVar3 + 2);
  if ((undefined4 *)*puVar3 == puVar4) {
    local_50 = *puVar4;
    uStack_4c = puVar3[3];
    uStack_48 = puVar3[4];
    uStack_44 = puVar3[5];
    local_58 = (undefined4 *)(&local_50);
  }
  else {
    local_50 = puVar3[2];
    local_58 = (undefined4 *)((undefined4 *)*puVar3);
  }
  local_54 = puVar3[1];
  *(undefined1 *)(puVar3 + 2) = 0;
  puVar3[1] = 0;
  *puVar3 = puVar4;
  if (0x7fffffffU - local_54 < 4) {
                    /* WARNING: Subroutine does not return */
    std____throw_length_error("basic_string::append");
  }
  puVar3 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_58,0x3ce9d8));
  puVar4 = (undefined4 *)(puVar3 + 2);
  local_40 = (undefined4 *)((undefined4 *)*puVar3);
  if (local_40 == puVar4) {
    local_38 = *puVar4;
    uStack_34 = puVar3[3];
    uStack_30 = puVar3[4];
    uStack_2c = puVar3[5];
    local_40 = (undefined4 *)(&local_38);
  }
  else {
    local_38 = puVar3[2];
  }
  local_3c = puVar3[1];
  *(undefined1 *)(puVar3 + 2) = 0;
  *puVar3 = puVar4;
  puVar3[1] = 0;
  FUN_001903a0((int *)(piVar2),(undefined4 *)(&local_40),(uint)(0x34));
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (local_58 != &local_50) {
    operator_delete(local_58);
  }
  if (local_70 != local_68) {
    operator_delete(local_70);
  }
  if (local_88 != local_80) {
    operator_delete(local_88);
  }
LAB_0005593e:
  FUN_000557e0((int)(param_1),(int *)(DAT_0048f070),(int *)(param_2),(undefined4 *)(param_3),(undefined4 *)(param_4));
  return;
}

