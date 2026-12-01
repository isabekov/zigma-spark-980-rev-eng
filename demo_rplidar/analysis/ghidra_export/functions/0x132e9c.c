
undefined4 * FUN_00132e9c(int param_1)

{
  undefined4 *puVar1;
  
  if (param_1 == 1) {
    puVar1 = (undefined4 *)(operator_new(0x1b0));
    *puVar1 = &PTR_RoomSegmentVoronoiRandomField_vf00_1_004623e8;
    FUN_001b9168((int *)(puVar1 + 2));
    return (undefined4 *)(puVar1);
  }
  if (param_1 == 2) {
    puVar1 = (undefined4 *)(operator_new(8));
    *puVar1 = &PTR_RoomSegmentWaterShed_vf00_1_004623b8;
    FUN_001a3864();
    return (undefined4 *)(puVar1);
  }
  if (param_1 == 0) {
    puVar1 = (undefined4 *)(operator_new(8));
    *puVar1 = &PTR_RoomSegmentMorphological_vf00_1_004623d0;
    FUN_001a3864();
    return (undefined4 *)(puVar1);
  }
  return (undefined4 *)((undefined4 *)0x0);
}

