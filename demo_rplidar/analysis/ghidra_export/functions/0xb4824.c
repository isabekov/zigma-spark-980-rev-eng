
void FUN_000b4824(undefined4 param_1,void *param_2,byte param_3)

{
  ostream *this_;
  int iVar1;
  void *pvVar2;
  byte bVar3;
  uint uVar4;
  bool bVar5;
  undefined1 **local_150 [24];
  int local_f0;
  int local_ec;
  undefined4 auStack_b0 [30];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  ceres_24f8a8((undefined4 *)(auStack_b0),(undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/relocation.cc"),
               (undefined4)(0x730));
  this_ = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_b0)));
  std____ostream_insert_char_std__char_traits_char
            (this_,"Relocation::ClearCleanInfoInGridMap(),size=",0x2b);
  iVar1 = cartographer_205c38((int)((int)param_2));
  std__ostream__operator(this_,iVar1);
  ceres_24ff84((undefined4 *)(auStack_b0));
  iVar1 = cartographer_205c38((int)((int)param_2));
  if (0 < iVar1) {
    cartographer_206ce8((undefined4 *)(local_150));
    if (local_f0 != local_ec) {
      uVar4 = 0;
      do {
        bVar3 = *(byte *)(local_f0 + uVar4);
        bVar5 = (bVar3 & param_3) != 0;
        if (bVar5) {
          bVar3 = ~param_3 & bVar3;
        }
        if (bVar5) {
          *(byte *)(local_f0 + uVar4) = bVar3;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)(local_ec - local_f0));
    }
    cartographer_206a08((undefined4)(auStack_b0));
    memcpy(param_2,auStack_b0,0x78);
    pvVar2 = (void *)(*(void **)((int)param_2 + 0x78));
    *(undefined4 *)((int)param_2 + 0x78) = local_38;
    *(undefined4 *)((int)param_2 + 0x7c) = local_34;
    *(undefined4 *)((int)param_2 + 0x80) = local_30;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    pvVar2 = (void *)(*(void **)((int)param_2 + 0x84));
    *(undefined4 *)((int)param_2 + 0x84) = local_2c;
    *(undefined4 *)((int)param_2 + 0x88) = local_28;
    *(undefined4 *)((int)param_2 + 0x8c) = local_24;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    FUN_0002a948((int)((int)auStack_b0));
    local_150[0] = (undefined1 **)(&PTR_FUN_00206afc_1_004649e4);
    FUN_0006e3b0((undefined4 *)(local_150));
  }
  return;
}

