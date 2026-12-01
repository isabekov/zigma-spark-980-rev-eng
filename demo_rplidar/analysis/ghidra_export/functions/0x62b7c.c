
/* WARNING: Removing unreachable block (ram,0x00062cd4) */

void FUN_00062b7c(undefined4 *param_1)

{
  int iVar1;
  condition_variable *this_;
  
  iVar1 = pthread_mutex_lock((pthread_mutex_t *)&DAT_0048f3c0);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar1);
  }
  if (param_1 != (undefined4 *)0x0) {
    std__condition_variable__notify_all();
    this_ = (condition_variable *)((condition_variable *)param_1[1]);
    if (this_ != (condition_variable *)0x0) {
      std__condition_variable___condition_variable(this_);
      operator_delete_ov2(this_,0x30);
    }
    param_1[1] = 0;
    operator_delete_ov2((void *)*param_1,0x18);
    *param_1 = 0;
  }
  if (param_1 == DAT_0048f418) {
    DAT_0048f418 = (undefined4 *)((undefined4 *)0x0);
  }
  if (param_1 == DAT_0048f428) {
    DAT_0048f428 = (undefined4 *)((undefined4 *)0x0);
  }
  if (param_1 == DAT_0048f438) {
    DAT_0048f438 = (undefined4 *)((undefined4 *)0x0);
  }
  if (param_1 == DAT_0048f448) {
    DAT_0048f448 = (undefined4 *)((undefined4 *)0x0);
  }
  if (param_1 == DAT_0048f458) {
    DAT_0048f458 = (undefined4 *)((undefined4 *)0x0);
  }
  if (param_1 == DAT_0048f468) {
    DAT_0048f468 = (undefined4 *)((undefined4 *)0x0);
  }
  if (param_1 == DAT_0048f478) {
    DAT_0048f478 = (undefined4 *)((undefined4 *)0x0);
  }
  if (param_1 == DAT_0048f488) {
    DAT_0048f488 = (undefined4 *)((undefined4 *)0x0);
  }
  if (param_1 == DAT_0048f498) {
    DAT_0048f498 = (undefined4 *)((undefined4 *)0x0);
  }
  if (param_1 == DAT_0048f4a8) {
    DAT_0048f4a8 = (undefined4 *)((undefined4 *)0x0);
  }
  if (param_1 == DAT_0048f4b8) {
    DAT_0048f4b8 = (undefined4 *)((undefined4 *)0x0);
  }
  if (param_1 == DAT_0048f4c8) {
    DAT_0048f4c8 = (undefined4 *)((undefined4 *)0x0);
  }
  if (param_1 == DAT_0048f4d8) {
    DAT_0048f4d8 = (undefined4 *)((undefined4 *)0x0);
  }
  if (param_1 == DAT_0048f4e8) {
    DAT_0048f4e8 = (undefined4 *)((undefined4 *)0x0);
  }
  if (param_1 == DAT_0048f4f8) {
    DAT_0048f4f8 = (undefined4 *)((undefined4 *)0x0);
  }
  if (param_1 == DAT_0048f508) {
    DAT_0048f508 = (undefined4 *)((undefined4 *)0x0);
  }
  free(param_1);
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_0048f3c0);
  return;
}

