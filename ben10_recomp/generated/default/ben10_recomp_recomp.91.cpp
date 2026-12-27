#include "ben10_recomp_funcs.91.h"

DEFINE_REX_FUNC(sub_82122FB8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r6,0
	ctx.cr6.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// beq cr6,0x82122fe0
	if (ctx.cr6.eq) goto loc_82122FE0;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,60(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 60);
	// bl 0x82172bf8
	ctx.lr = 0x82122FE0;
	sub_82172BF8(ctx, base);
loc_82122FE0:
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,60(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 60);
	// bl 0x8216a320
	ctx.lr = 0x82122FEC;
	sub_8216A320(ctx, base);
	// lwz r11,316(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 316);
	// lwz r3,60(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 60);
	// ori r10,r11,2048
	ctx.r10.u64 = ctx.r11.u64 | 2048;
	// stw r10,316(r31)
	REX_STORE_U32(ctx.r31.u32 + 316, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821264F8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r10,5
	ctx.r10.s64 = 5;
	// li r11,1560
	ctx.r11.s64 = 1560;
	// lfs f0,6568(r9)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 6568);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f0,f1,f0
	ctx.f0.f64 = f64(f32(ctx.f1.f64 * ctx.f0.f64));
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// fctidz f13,f0
	ctx.f13.s64 = std::isnan(ctx.f0.f64) ? i64(0x8000000000000000ULL) : (ctx.f0.f64 >= 0x1p63) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f13,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.f13.u64);
	// lwz r8,-12(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -12);
	// subfic r10,r8,1
	ctx.xer.ca = ctx.r8.u32 <= 1;
	ctx.r10.u64 = static_cast<u64>(1) - ctx.r8.u64;
loc_82126520:
	// lwz r9,1036(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 1036);
	// addi r8,r11,-1560
	ctx.r8.s64 = ctx.r11.s64 + -1560;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lwz r7,496(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 496);
	// add r7,r7,r10
	ctx.r7.u64 = ctx.r7.u64 + ctx.r10.u64;
	// stw r7,496(r9)
	REX_STORE_U32(ctx.r9.u32 + 496, ctx.r7.u32);
	// lwz r9,1036(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 1036);
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lwz r8,1016(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 1016);
	// add r6,r8,r10
	ctx.r6.u64 = ctx.r8.u64 + ctx.r10.u64;
	// stw r6,1016(r9)
	REX_STORE_U32(ctx.r9.u32 + 1016, ctx.r6.u32);
	// lwz r9,1036(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 1036);
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r8,-24(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + -24);
	// add r5,r8,r10
	ctx.r5.u64 = ctx.r8.u64 + ctx.r10.u64;
	// stw r5,-24(r9)
	REX_STORE_U32(ctx.r9.u32 + -24, ctx.r5.u32);
	// lwz r9,1036(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 1036);
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r8,496(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 496);
	// add r4,r8,r10
	ctx.r4.u64 = ctx.r8.u64 + ctx.r10.u64;
	// stw r4,496(r9)
	REX_STORE_U32(ctx.r9.u32 + 496, ctx.r4.u32);
	// lwz r9,1036(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 1036);
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r8,1016(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 1016);
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// stw r8,1016(r9)
	REX_STORE_U32(ctx.r9.u32 + 1016, ctx.r8.u32);
	// lwz r9,1036(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 1036);
	// add r9,r11,r9
	ctx.r9.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lwz r8,1536(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 1536);
	// add r7,r8,r10
	ctx.r7.u64 = ctx.r8.u64 + ctx.r10.u64;
	// addi r11,r11,3120
	ctx.r11.s64 = ctx.r11.s64 + 3120;
	// stw r7,1536(r9)
	REX_STORE_U32(ctx.r9.u32 + 1536, ctx.r7.u32);
	// bdnz 0x82126520
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82126520;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8212F398) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lfs f0,16(r3)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,20(r3)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 20, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8212FAC8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r9,r11,7504
	ctx.r9.s64 = ctx.r11.s64 + 7504;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// lhz r8,36(r10)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r10.u32 + 36);
	// clrlwi r7,r8,16
	ctx.r7.u64 = ctx.r8.u32 & 0xFFFF;
	// rlwinm r7,r7,0,23,21
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFFFFFFFFDFF;
	// sth r7,36(r10)
	REX_STORE_U16(ctx.r10.u32 + 36, ctx.r7.u16);
	// lwz r6,16(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r6,1
	ctx.cr6.Compare<i32>(ctx.r6.s32, 1, ctx.xer);
	// bne cr6,0x8212fb20
	if (!ctx.cr6.eq) goto loc_8212FB20;
	// lwz r3,20(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// bl 0x8212d4f8
	ctx.lr = 0x8212FB18;
	sub_8212D4F8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
loc_8212FB20:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8212de30
	ctx.lr = 0x8212FB28;
	sub_8212DE30(ctx, base);
	// clrlwi r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8212fb40
	if (ctx.cr6.eq) goto loc_8212FB40;
	// bl 0x82197500
	ctx.lr = 0x8212FB3C;
	sub_82197500(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_8212FB40:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82134428) {
	REX_FUNC_PROLOGUE();
	// lis r7,-32128
	ctx.r7.s64 = -2105540608;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r10,-19352(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + -19352);
	// lbz r8,1(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// addi r9,r10,108
	ctx.r9.s64 = ctx.r10.s64 + 108;
loc_82134444:
	// lwz r6,0(r9)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// cmplw cr6,r6,r3
	ctx.cr6.Compare<u32>(ctx.r6.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x82134464
	if (ctx.cr6.eq) goto loc_82134464;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmplw cr6,r11,r8
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
	// blt cr6,0x82134444
	if (ctx.cr6.lt) goto loc_82134444;
	// blr 
	return;
loc_82134464:
	// lbz r9,1(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// addi r11,r11,27
	ctx.r11.s64 = ctx.r11.s64 + 27;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r6,r9,255
	ctx.r6.s64 = ctx.r9.s64 + 255;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stb r6,1(r10)
	REX_STORE_U8(ctx.r10.u32 + 1, ctx.r6.u8);
	// lwz r11,-19352(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + -19352);
	// lbz r10,1(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// addi r10,r10,27
	ctx.r10.s64 = ctx.r10.s64 + 27;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r7,r9,r11
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// stwx r7,r5,r11
	REX_STORE_U32(ctx.r5.u32 + ctx.r11.u32, ctx.r7.u32);
	// stb r8,7(r3)
	REX_STORE_U8(ctx.r3.u32 + 7, ctx.r8.u8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821388E0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32128
	ctx.r11.s64 = -2105540608;
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r30,0
	ctx.r30.s64 = 0;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r11,-19496(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -19496);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r10,-3928(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + -3928);
	// lfs f13,4280(r9)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4280);
	ctx.f13.f64 = f64(temp.f32);
	// lwz r11,224(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 224);
	// lfs f12,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f12.f64 = f64(temp.f32);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82138994
	if (ctx.cr6.eq) goto loc_82138994;
loc_82138928:
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r9,4(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 4);
	// cmplwi cr6,r9,3
	ctx.cr6.Compare<u32>(ctx.r9.u32, 3, ctx.xer);
	// bne cr6,0x82138954
	if (!ctx.cr6.eq) goto loc_82138954;
	// lfs f0,20(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 20);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f12
	ctx.cr6.Compare(ctx.f0.f64, ctx.f12.f64);
	// ble cr6,0x82138954
	if (!ctx.cr6.gt) goto loc_82138954;
	// fcmpu cr6,f13,f0
	ctx.cr6.Compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82138954
	if (!ctx.cr6.lt) goto loc_82138954;
	// fmr f13,f0
	ctx.f13.f64 = ctx.f0.f64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
loc_82138954:
	// lwz r11,44(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 44);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82138928
	if (!ctx.cr6.eq) goto loc_82138928;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82138994
	if (ctx.cr6.eq) goto loc_82138994;
	// bl 0x82224c88
	ctx.lr = 0x8213896C;
	sub_82224C88(ctx, base);
	// cmpwi cr6,r31,-1
	ctx.cr6.Compare<i32>(ctx.r31.s32, -1, ctx.xer);
	// beq cr6,0x821389b4
	if (ctx.cr6.eq) goto loc_821389B4;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// rlwinm r10,r31,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r11,r11,-3784
	ctx.r11.s64 = ctx.r11.s64 + -3784;
	// li r9,4
	ctx.r9.s64 = 4;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// sth r9,0(r11)
	REX_STORE_U16(ctx.r11.u32 + 0, ctx.r9.u16);
	// stw r3,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r3.u32);
	// b 0x821389b0
	goto loc_821389B0;
loc_82138994:
	// cmpwi cr6,r31,-1
	ctx.cr6.Compare<i32>(ctx.r31.s32, -1, ctx.xer);
	// beq cr6,0x821389b4
	if (ctx.cr6.eq) goto loc_821389B4;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// rlwinm r10,r31,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r11,r11,-3784
	ctx.r11.s64 = ctx.r11.s64 + -3784;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// sth r30,0(r11)
	REX_STORE_U16(ctx.r11.u32 + 0, ctx.r30.u16);
loc_821389B0:
	// sth r30,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r30.u16);
loc_821389B4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8213D408) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x8213d198
	ctx.lr = 0x8213D428;
	sub_8213D198(ctx, base);
	// clrlwi r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8213d440
	if (ctx.cr6.eq) goto loc_8213D440;
	// bl 0x82197500
	ctx.lr = 0x8213D43C;
	sub_82197500(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_8213D440:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82140860) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405044
	ctx.lr = 0x82140868;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r31,r7
	ctx.r31.u64 = ctx.r7.u64;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x821408ec
	if (ctx.cr6.eq) goto loc_821408EC;
loc_82140888:
	// lis r4,15132
	ctx.r4.s64 = 991690752;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// ori r4,r4,60933
	ctx.r4.u64 = ctx.r4.u64 | 60933;
	// bl 0x821d54e0
	ctx.lr = 0x82140898;
	sub_821D54E0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821408c0
	if (ctx.cr6.eq) goto loc_821408C0;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// cmpw cr6,r11,r28
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r28.s32, ctx.xer);
	// bge cr6,0x821408c0
	if (!ctx.cr6.lt) goto loc_821408C0;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r11,r30
	REX_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r3.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// stw r10,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
loc_821408C0:
	// lwz r4,176(r29)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r29.u32 + 176);
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// beq cr6,0x821408e0
	if (ctx.cr6.eq) goto loc_821408E0;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82140860
	ctx.lr = 0x821408E0;
	sub_82140860(ctx, base);
loc_821408E0:
	// lwz r29,172(r29)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r29.u32 + 172);
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x82140888
	if (!ctx.cr6.eq) goto loc_82140888;
loc_821408EC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82146148) {
	REX_FUNC_PROLOGUE();
	// lwz r11,24(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// addi r3,r4,4
	ctx.r3.s64 = ctx.r4.s64 + 4;
	// rlwinm r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x4;
	// stw r10,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82146510) {
	REX_FUNC_PROLOGUE();
	// lis r3,-3864
	ctx.r3.s64 = -253231104;
	// ori r3,r3,51461
	ctx.r3.u64 = ctx.r3.u64 | 51461;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82146AE0) {
	REX_FUNC_PROLOGUE();
	// lwz r10,0(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// addi r3,r4,4
	ctx.r3.s64 = ctx.r4.s64 + 4;
	// stw r10,24(r11)
	REX_STORE_U32(ctx.r11.u32 + 24, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82147138) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,24(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r30,r3,24
	ctx.r30.s64 = ctx.r3.s64 + 24;
	// clrlwi r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8214718c
	if (ctx.cr6.eq) goto loc_8214718C;
	// lwz r11,48(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82147178
	if (ctx.cr6.eq) goto loc_82147178;
	// lwz r4,12(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// bl 0x82146ca0
	ctx.lr = 0x82147178;
	sub_82146CA0(ctx, base);
loc_82147178:
	// lwz r3,12(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// bl 0x821d7e70
	ctx.lr = 0x82147180;
	sub_821D7E70(ctx, base);
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// rlwinm r10,r11,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r10,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
loc_8214718C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8214B630) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x8214B638;
	__savegprlr_28(ctx, base);
	// stfd f31,-48(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// li r11,1
	ctx.r11.s64 = 1;
	// stw r11,152(r31)
	REX_STORE_U32(ctx.r31.u32 + 152, ctx.r11.u32);
	// bl 0x821d5910
	ctx.lr = 0x8214B654;
	sub_821D5910(ctx, base);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lwz r8,68(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 68);
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// sth r29,80(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 80, ctx.r29.u16);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// lfs f31,2652(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2652);
	ctx.f31.f64 = f64(temp.f32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f0,2664(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 2664);
	ctx.f0.f64 = f64(temp.f32);
	// stw r8,156(r31)
	REX_STORE_U32(ctx.r31.u32 + 156, ctx.r8.u32);
	// stfs f31,84(r1)
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// rotlwi r3,r8,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// stfs f0,88(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x8219c9e8
	ctx.lr = 0x8214B690;
	sub_8219C9E8(ctx, base);
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r11,80
	ctx.r3.s64 = ctx.r11.s64 + 80;
	// bl 0x8219f568
	ctx.lr = 0x8214B6A4;
	sub_8219F568(ctx, base);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// lwz r3,156(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 156);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8219c9e8
	ctx.lr = 0x8214B6B8;
	sub_8219C9E8(ctx, base);
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r11,80
	ctx.r3.s64 = ctx.r11.s64 + 80;
	// bl 0x8219f568
	ctx.lr = 0x8214B6CC;
	sub_8219F568(ctx, base);
	// lfs f0,112(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,128(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f13.f64 = f64(temp.f32);
	// addi r3,r31,192
	ctx.r3.s64 = ctx.r31.s64 + 192;
	// lfs f12,116(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f12.f64 = f64(temp.f32);
	// fsubs f11,f0,f13
	ctx.f11.f64 = f64(f32(ctx.f0.f64 - ctx.f13.f64));
	// lfs f10,132(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f9,120(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f9.f64 = f64(temp.f32);
	// fsubs f8,f12,f10
	ctx.f8.f64 = f64(f32(ctx.f12.f64 - ctx.f10.f64));
	// lfs f7,136(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f7.f64 = f64(temp.f32);
	// fsubs f6,f9,f7
	ctx.f6.f64 = f64(f32(ctx.f9.f64 - ctx.f7.f64));
	// stfs f11,192(r31)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r31.u32 + 192, temp.u32);
	// stfs f8,196(r31)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r31.u32 + 196, temp.u32);
	// stfs f6,200(r31)
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r31.u32 + 200, temp.u32);
	// bl 0x8219e4d0
	ctx.lr = 0x8214B704;
	sub_8219E4D0(ctx, base);
	// lfs f5,192(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 192);
	ctx.f5.f64 = f64(temp.f32);
	// stfs f5,180(r31)
	temp.f32 = f32(ctx.f5.f64);
	REX_STORE_U32(ctx.r31.u32 + 180, temp.u32);
	// addi r30,r31,180
	ctx.r30.s64 = ctx.r31.s64 + 180;
	// lfs f4,196(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 196);
	ctx.f4.f64 = f64(temp.f32);
	// stfs f4,184(r31)
	temp.f32 = f32(ctx.f4.f64);
	REX_STORE_U32(ctx.r31.u32 + 184, temp.u32);
	// lfs f3,200(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 200);
	ctx.f3.f64 = f64(temp.f32);
	// stfs f3,188(r31)
	temp.f32 = f32(ctx.f3.f64);
	REX_STORE_U32(ctx.r31.u32 + 188, temp.u32);
	// lfs f0,128(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 128);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,132(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x8214b734
	if (!ctx.cr6.lt) goto loc_8214B734;
	// fmr f0,f13
	ctx.f0.f64 = ctx.f13.f64;
loc_8214B734:
	// lfs f13,112(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f13.f64 = f64(temp.f32);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f12,116(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f12.f64 = f64(temp.f32);
	// lhz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 80);
	// lfs f11,120(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f11.f64 = f64(temp.f32);
	// addi r3,r31,212
	ctx.r3.s64 = ctx.r31.s64 + 212;
	// stfs f0,204(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 204, temp.u32);
	// stfs f12,172(r31)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r31.u32 + 172, temp.u32);
	// stfs f13,168(r31)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r31.u32 + 168, temp.u32);
	// stfs f11,176(r31)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r31.u32 + 176, temp.u32);
	// sth r10,160(r31)
	REX_STORE_U16(ctx.r31.u32 + 160, ctx.r10.u16);
	// lfs f13,148(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 148);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f9,100(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 100);
	ctx.f9.f64 = f64(temp.f32);
	// lfs f8,108(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 108);
	ctx.f8.f64 = f64(temp.f32);
	// lfs f7,116(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 116);
	ctx.f7.f64 = f64(temp.f32);
	// lfs f6,120(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 120);
	ctx.f6.f64 = f64(temp.f32);
	// lfs f5,124(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 124);
	ctx.f5.f64 = f64(temp.f32);
	// lfs f4,128(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 128);
	ctx.f4.f64 = f64(temp.f32);
	// lfs f3,132(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 132);
	ctx.f3.f64 = f64(temp.f32);
	// lfs f2,140(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 140);
	ctx.f2.f64 = f64(temp.f32);
	// lfs f1,112(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 112);
	ctx.f1.f64 = f64(temp.f32);
	// lfs f11,104(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 104);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f0,4216(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4216);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f10,144(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 144);
	ctx.f10.f64 = f64(temp.f32);
	// fmuls f10,f10,f0
	ctx.f10.f64 = f64(f32(ctx.f10.f64 * ctx.f0.f64));
	// fmuls f12,f13,f0
	ctx.f12.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// lfs f0,84(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,164(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 164, temp.u32);
	// stfs f9,24(r31)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r31.u32 + 24, temp.u32);
	// stfs f11,28(r31)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// stfs f8,32(r31)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// stfs f1,36(r31)
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// stfs f7,40(r31)
	temp.f32 = f32(ctx.f7.f64);
	REX_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// stfs f6,44(r31)
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// stfs f5,48(r31)
	temp.f32 = f32(ctx.f5.f64);
	REX_STORE_U32(ctx.r31.u32 + 48, temp.u32);
	// stfs f4,52(r31)
	temp.f32 = f32(ctx.f4.f64);
	REX_STORE_U32(ctx.r31.u32 + 52, temp.u32);
	// stfs f3,56(r31)
	temp.f32 = f32(ctx.f3.f64);
	REX_STORE_U32(ctx.r31.u32 + 56, temp.u32);
	// stfs f2,60(r31)
	temp.f32 = f32(ctx.f2.f64);
	REX_STORE_U32(ctx.r31.u32 + 60, temp.u32);
	// stfs f10,64(r31)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r31.u32 + 64, temp.u32);
	// stfs f12,68(r31)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r31.u32 + 68, temp.u32);
	// stfs f31,356(r31)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r31.u32 + 356, temp.u32);
	// stfs f31,368(r31)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r31.u32 + 368, temp.u32);
	// stfs f31,372(r31)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r31.u32 + 372, temp.u32);
	// bl 0x8219f510
	ctx.lr = 0x8214B7E4;
	sub_8219F510(ctx, base);
	// addi r28,r31,276
	ctx.r28.s64 = ctx.r31.s64 + 276;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x8219f510
	ctx.lr = 0x8214B7F0;
	sub_8219F510(ctx, base);
	// lwz r9,80(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8214b824
	if (ctx.cr6.eq) goto loc_8214B824;
	// lis r11,-32128
	ctx.r11.s64 = -2105540608;
	// lis r10,-32128
	ctx.r10.s64 = -2105540608;
	// addi r9,r11,-16704
	ctx.r9.s64 = ctx.r11.s64 + -16704;
	// addi r8,r10,-16692
	ctx.r8.s64 = ctx.r10.s64 + -16692;
	// stfs f31,-16704(r11)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r11.u32 + -16704, temp.u32);
	// stfs f31,-16692(r10)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r10.u32 + -16692, temp.u32);
	// stfs f31,4(r9)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// stfs f31,8(r9)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r9.u32 + 8, temp.u32);
	// stfs f31,4(r8)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r8.u32 + 4, temp.u32);
	// stfs f31,8(r8)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r8.u32 + 8, temp.u32);
loc_8214B824:
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r11,156(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 156);
	// lfs f0,24(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 24);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f12,64(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 64);
	ctx.f12.f64 = f64(temp.f32);
	// stfs f0,364(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 364, temp.u32);
	// stfs f12,348(r31)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r31.u32 + 348, temp.u32);
	// lfs f0,13168(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 13168);
	ctx.f0.f64 = f64(temp.f32);
	// lhz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r11.u32 + 4);
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,16
	ctx.cr6.Compare<u32>(ctx.r9.u32, 16, ctx.xer);
	// lbz r8,1(r11)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// addi r7,r10,-1
	ctx.r7.s64 = ctx.r10.s64 + -1;
	// bne cr6,0x8214b880
	if (!ctx.cr6.eq) goto loc_8214B880;
	// mullw r6,r7,r8
	ctx.r6.s64 = static_cast<i64>(ctx.r7.s32) * static_cast<i64>(ctx.r8.s32);
	// rlwinm r10,r6,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// add r5,r10,r11
	ctx.r5.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r3,15(r5)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r5.u32 + 15);
	// std r3,96(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 96, ctx.r3.u64);
	// lfd f13,96(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f11,f13
	ctx.f11.f64 = f64(ctx.f13.s64);
	// frsp f10,f11
	ctx.f10.f64 = f64(f32(ctx.f11.f64));
	// fmuls f13,f10,f0
	ctx.f13.f64 = f64(f32(ctx.f10.f64 * ctx.f0.f64));
	// b 0x8214b890
	goto loc_8214B890;
loc_8214B880:
	// mullw r10,r7,r8
	ctx.r10.s64 = static_cast<i64>(ctx.r7.s32) * static_cast<i64>(ctx.r8.s32);
	// addi r6,r10,2
	ctx.r6.s64 = ctx.r10.s64 + 2;
	// rlwinm r5,r6,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f13,r5,r11
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + ctx.r11.u32);
	ctx.f13.f64 = f64(temp.f32);
loc_8214B890:
	// cmplwi cr6,r9,16
	ctx.cr6.Compare<u32>(ctx.r9.u32, 16, ctx.xer);
	// bne cr6,0x8214b8b4
	if (!ctx.cr6.eq) goto loc_8214B8B4;
	// lbz r10,15(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 15);
	// std r10,96(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 96, ctx.r10.u64);
	// lfd f11,96(r1)
	ctx.f11.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f10,f11
	ctx.f10.f64 = f64(ctx.f11.s64);
	// frsp f9,f10
	ctx.f9.f64 = f64(f32(ctx.f10.f64));
	// fmuls f0,f9,f0
	ctx.f0.f64 = f64(f32(ctx.f9.f64 * ctx.f0.f64));
	// b 0x8214b8b8
	goto loc_8214B8B8;
loc_8214B8B4:
	// lfs f0,8(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f0.f64 = f64(temp.f32);
loc_8214B8B8:
	// lfs f11,68(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 68);
	ctx.f11.f64 = f64(temp.f32);
	// fsubs f10,f13,f0
	ctx.f10.f64 = f64(f32(ctx.f13.f64 - ctx.f0.f64));
	// fsubs f9,f11,f12
	ctx.f9.f64 = f64(f32(ctx.f11.f64 - ctx.f12.f64));
	// lis r10,-32133
	ctx.r10.s64 = -2105868288;
	// stfs f10,360(r31)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r31.u32 + 360, temp.u32);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// fdivs f8,f9,f10
	ctx.f8.f64 = f64(f32(ctx.f9.f64 / ctx.f10.f64));
	// stfs f8,352(r31)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r31.u32 + 352, temp.u32);
	// stfs f31,376(r31)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r31.u32 + 376, temp.u32);
	// stfs f31,380(r31)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r31.u32 + 380, temp.u32);
	// stfs f31,384(r31)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r31.u32 + 384, temp.u32);
	// stw r29,21420(r10)
	REX_STORE_U32(ctx.r10.u32 + 21420, ctx.r29.u32);
	// lwz r3,96(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8214b964
	if (ctx.cr6.eq) goto loc_8214B964;
	// bl 0x821d6880
	ctx.lr = 0x8214B8F8;
	sub_821D6880(ctx, base);
	// stw r3,340(r31)
	REX_STORE_U32(ctx.r31.u32 + 340, ctx.r3.u32);
	// bl 0x821d6e20
	ctx.lr = 0x8214B900;
	sub_821D6E20(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,340(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 340);
	// bl 0x821d5ca8
	ctx.lr = 0x8214B90C;
	sub_821D5CA8(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8219f510
	ctx.lr = 0x8214B914;
	sub_8219F510(ctx, base);
	// lwz r11,340(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 340);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r11,80
	ctx.r3.s64 = ctx.r11.s64 + 80;
	// bl 0x8219f508
	ctx.lr = 0x8214B924;
	sub_8219F508(ctx, base);
	// lwz r11,340(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 340);
	// lis r4,-24084
	ctx.r4.s64 = -1578369024;
	// ori r4,r4,50581
	ctx.r4.u64 = ctx.r4.u64 | 50581;
	// lfs f0,48(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 48);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,0(r30)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// lfs f13,52(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 52);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f13,4(r30)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r30.u32 + 4, temp.u32);
	// lfs f12,56(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 56);
	ctx.f12.f64 = f64(temp.f32);
	// stfs f12,8(r30)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r30.u32 + 8, temp.u32);
	// lwz r3,340(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 340);
	// bl 0x821d54e0
	ctx.lr = 0x8214B950;
	sub_821D54E0(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8214b964
	if (ctx.cr6.eq) goto loc_8214B964;
	// lwz r11,340(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 340);
	// sth r29,162(r3)
	REX_STORE_U16(ctx.r3.u32 + 162, ctx.r29.u16);
	// stw r11,180(r3)
	REX_STORE_U32(ctx.r3.u32 + 180, ctx.r11.u32);
loc_8214B964:
	// lwz r3,136(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x8214b988
	if (ctx.cr6.eq) goto loc_8214B988;
	// bl 0x821d6880
	ctx.lr = 0x8214B974;
	sub_821D6880(ctx, base);
	// stw r3,344(r31)
	REX_STORE_U32(ctx.r31.u32 + 344, ctx.r3.u32);
	// bl 0x821d6e20
	ctx.lr = 0x8214B97C;
	sub_821D6E20(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,344(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 344);
	// bl 0x821d5ca8
	ctx.lr = 0x8214B988;
	sub_821D5CA8(ctx, base);
loc_8214B988:
	// lwz r11,76(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 76);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8214b9b8
	if (ctx.cr6.eq) goto loc_8214B9B8;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821593d0
	ctx.lr = 0x8214B99C;
	sub_821593D0(ctx, base);
	// addi r11,r3,240
	ctx.r11.s64 = ctx.r3.s64 + 240;
	// lfs f0,0(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,0(r30)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r30.u32 + 0, temp.u32);
	// lfs f13,4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f13,4(r30)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r30.u32 + 4, temp.u32);
	// lfs f12,8(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f12.f64 = f64(temp.f32);
	// stfs f12,8(r30)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r30.u32 + 8, temp.u32);
loc_8214B9B8:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// fmr f1,f31
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
	// lwz r10,32(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8214B9D0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r9,76(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 76);
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x8214ba1c
	if (ctx.cr6.eq) goto loc_8214BA1C;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x821593d0
	ctx.lr = 0x8214B9E4;
	sub_821593D0(ctx, base);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,1
	ctx.r7.s64 = 1;
	// lwz r9,80(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// bl 0x82175088
	ctx.lr = 0x8214BA04;
	sub_82175088(ctx, base);
	// lis r12,8
	ctx.r12.s64 = 524288;
	// ld r11,408(r30)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r30.u32 + 408);
	// ori r12,r12,1
	ctx.r12.u64 = ctx.r12.u64 | 1;
	// rldicr r12,r12,42,21
	ctx.r12.u64 = __builtin_rotateleft64(ctx.r12.u64, 42) & 0xFFFFFC0000000000;
	// or r10,r11,r12
	ctx.r10.u64 = ctx.r11.u64 | ctx.r12.u64;
	// std r10,408(r30)
	REX_STORE_U64(ctx.r30.u32 + 408, ctx.r10.u64);
loc_8214BA1C:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// lfd f31,-48(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8216EE70) {
	REX_FUNC_PROLOGUE();
	// lwz r3,436(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 436);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// b 0x821d0038
	REX_MUSTTAIL return sub_821D0038(ctx, base);
}

DEFINE_REX_FUNC(sub_8216F048) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r9,4(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// lis r4,-24711
	ctx.r4.s64 = -1619460096;
	// li r5,1
	ctx.r5.s64 = 1;
	// ori r4,r4,21903
	ctx.r4.u64 = ctx.r4.u64 | 21903;
	// lhz r8,1000(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 1000);
	// extsh r7,r8
	ctx.r7.s64 = ctx.r8.s16;
	// rlwinm r10,r7,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 4) & 0xFFFFFFF0;
	// add r6,r10,r11
	ctx.r6.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r9,908(r6)
	REX_STORE_U32(ctx.r6.u32 + 908, ctx.r9.u32);
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// lhz r9,1000(r3)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r3.u32 + 1000);
	// extsh r11,r9
	ctx.r11.s64 = ctx.r9.s16;
	// addi r8,r11,57
	ctx.r8.s64 = ctx.r11.s64 + 57;
	// rlwinm r7,r8,4,0,27
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 4) & 0xFFFFFFF0;
	// stwx r10,r7,r3
	REX_STORE_U32(ctx.r7.u32 + ctx.r3.u32, ctx.r10.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r6,12(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// lhz r3,1000(r11)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r11.u32 + 1000);
	// extsh r10,r3
	ctx.r10.s64 = ctx.r3.s16;
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r6,916(r9)
	REX_STORE_U32(ctx.r9.u32 + 916, ctx.r6.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lhz r8,1000(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 1000);
	// extsh r7,r8
	ctx.r7.s64 = ctx.r8.s16;
	// rlwinm r10,r7,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 4) & 0xFFFFFFF0;
	// add r6,r10,r11
	ctx.r6.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r30,904(r6)
	REX_STORE_U32(ctx.r6.u32 + 904, ctx.r30.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lhz r3,1000(r11)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r11.u32 + 1000);
	// extsh r10,r3
	ctx.r10.s64 = ctx.r3.s16;
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r3,904(r9)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + 904);
	// bl 0x821d5610
	ctx.lr = 0x8216F0F8;
	sub_821D5610(ctx, base);
	// lwz r8,0(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// li r12,1
	ctx.r12.s64 = 1;
	// li r11,1
	ctx.r11.s64 = 1;
	// rldicr r12,r12,33,63
	ctx.r12.u64 = __builtin_rotateleft64(ctx.r12.u64, 33) & 0xFFFFFFFFFFFFFFFF;
	// ld r7,408(r8)
	ctx.r7.u64 = REX_LOAD_U64(ctx.r8.u32 + 408);
	// and r6,r7,r12
	ctx.r6.u64 = ctx.r7.u64 & ctx.r12.u64;
	// cmpldi cr6,r6,0
	ctx.cr6.Compare<u64>(ctx.r6.u64, 0, ctx.xer);
	// bne cr6,0x8216f11c
	if (!ctx.cr6.eq) goto loc_8216F11C;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8216F11C:
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// rlwinm r4,r11,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// bl 0x821d58d8
	ctx.lr = 0x8216F12C;
	sub_821D58D8(ctx, base);
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x8216f17c
	if (ctx.cr6.eq) goto loc_8216F17C;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r30,-3932(r11)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r11.u32 + -3932);
	// bl 0x82224c88
	ctx.lr = 0x8216F148;
	sub_82224C88(ctx, base);
	// lis r9,-32127
	ctx.r9.s64 = -2105475072;
	// rlwinm r10,r30,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 3) & 0xFFFFFFF8;
	// li r8,4
	ctx.r8.s64 = 4;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// lwz r11,-3928(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + -3928);
	// li r4,1
	ctx.r4.s64 = 1;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// sth r8,0(r11)
	REX_STORE_U16(ctx.r11.u32 + 0, ctx.r8.u16);
	// stw r3,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r3.u32);
	// sth r7,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r7.u16);
	// lwz r3,16(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// bl 0x822243d0
	ctx.lr = 0x8216F17C;
	sub_822243D0(ctx, base);
loc_8216F17C:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lhz r10,1000(r11)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r11.u32 + 1000);
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// sth r9,1000(r11)
	REX_STORE_U16(ctx.r11.u32 + 1000, ctx.r9.u16);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lhz r10,1002(r11)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r11.u32 + 1002);
	// addi r6,r10,-1
	ctx.r6.s64 = ctx.r10.s64 + -1;
	// sth r6,1002(r11)
	REX_STORE_U16(ctx.r11.u32 + 1002, ctx.r6.u16);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8217ECE8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,1040(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 1040);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,3
	ctx.cr6.Compare<i32>(ctx.r11.s32, 3, ctx.xer);
	// bne cr6,0x8217ed34
	if (!ctx.cr6.eq) goto loc_8217ED34;
	// lwz r3,436(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 436);
	// bl 0x821cef80
	ctx.lr = 0x8217ED10;
	sub_821CEF80(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,1040(r31)
	REX_STORE_U32(ctx.r31.u32 + 1040, ctx.r11.u32);
	// bl 0x8217eb88
	ctx.lr = 0x8217ED20;
	sub_8217EB88(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_8217ED34:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821682d0
	ctx.lr = 0x8217ED3C;
	sub_821682D0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821682a8
	ctx.lr = 0x8217ED48;
	sub_821682A8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821803C8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x821803D0;
	__savegprlr_28(ctx, base);
	// addi r12,r1,-40
	ctx.r12.s64 = ctx.r1.s64 + -40;
	// bl 0x82405324
	ctx.lr = 0x821803D8;
	__savefpr_27(ctx, base);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,1860(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 1860);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r30,1868(r3)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 1868);
	// cmpwi cr6,r11,2
	ctx.cr6.Compare<i32>(ctx.r11.s32, 2, ctx.xer);
	// beq cr6,0x82180420
	if (ctx.cr6.eq) goto loc_82180420;
	// cmpwi cr6,r11,3
	ctx.cr6.Compare<i32>(ctx.r11.s32, 3, ctx.xer);
	// bne cr6,0x82180890
	if (!ctx.cr6.eq) goto loc_82180890;
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r11,1868(r3)
	REX_STORE_U32(ctx.r3.u32 + 1868, ctx.r11.u32);
	// stw r11,1864(r3)
	REX_STORE_U32(ctx.r3.u32 + 1864, ctx.r11.u32);
	// stw r11,136(r3)
	REX_STORE_U32(ctx.r3.u32 + 136, ctx.r11.u32);
	// stw r10,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, ctx.r10.u32);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// addi r12,r1,-40
	ctx.r12.s64 = ctx.r1.s64 + -40;
	// bl 0x82405370
	ctx.lr = 0x8218041C;
	__restfpr_27(ctx, base);
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
loc_82180420:
	// lwz r11,376(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 376);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82180774
	if (ctx.cr6.eq) goto loc_82180774;
	// cmpwi cr6,r11,4
	ctx.cr6.Compare<i32>(ctx.r11.s32, 4, ctx.xer);
	// beq cr6,0x82180774
	if (ctx.cr6.eq) goto loc_82180774;
	// cmpwi cr6,r11,3
	ctx.cr6.Compare<i32>(ctx.r11.s32, 3, ctx.xer);
	// beq cr6,0x82180774
	if (ctx.cr6.eq) goto loc_82180774;
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x8218044c
	if (!ctx.cr6.eq) goto loc_8218044C;
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82180458
	goto loc_82180458;
loc_8218044C:
	// cmpwi cr6,r11,2
	ctx.cr6.Compare<i32>(ctx.r11.s32, 2, ctx.xer);
	// bne cr6,0x8218045c
	if (!ctx.cr6.eq) goto loc_8218045C;
	// li r11,1
	ctx.r11.s64 = 1;
loc_82180458:
	// stw r11,136(r31)
	REX_STORE_U32(ctx.r31.u32 + 136, ctx.r11.u32);
loc_8218045C:
	// lwz r11,24(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// lfs f0,104(r30)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 104);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,112(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 112);
	ctx.f13.f64 = f64(temp.f32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lfs f12,40(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 40);
	ctx.f12.f64 = f64(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f11,44(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 44);
	ctx.f11.f64 = f64(temp.f32);
	// addi r29,r31,40
	ctx.r29.s64 = ctx.r31.s64 + 40;
	// lfs f10,48(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 48);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f9,704(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 704);
	ctx.f9.f64 = f64(temp.f32);
	// fmuls f8,f0,f9
	ctx.f8.f64 = f64(f32(ctx.f0.f64 * ctx.f9.f64));
	// lfs f7,696(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 696);
	ctx.f7.f64 = f64(temp.f32);
	// fmuls f6,f13,f9
	ctx.f6.f64 = f64(f32(ctx.f13.f64 * ctx.f9.f64));
	// lfs f30,684(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 684);
	ctx.f30.f64 = f64(temp.f32);
	// fadds f5,f11,f7
	ctx.f5.f64 = f64(f32(ctx.f11.f64 + ctx.f7.f64));
	// stfs f5,100(r1)
	temp.f32 = f32(ctx.f5.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fadds f4,f12,f8
	ctx.f4.f64 = f64(f32(ctx.f12.f64 + ctx.f8.f64));
	// stfs f4,96(r1)
	temp.f32 = f32(ctx.f4.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fadds f3,f10,f6
	ctx.f3.f64 = f64(f32(ctx.f10.f64 + ctx.f6.f64));
	// stfs f3,104(r1)
	temp.f32 = f32(ctx.f3.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x82148198
	ctx.lr = 0x821804B0;
	sub_82148198(ctx, base);
	// lfs f2,1876(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 1876);
	ctx.f2.f64 = f64(temp.f32);
	// fmr f29,f1
	ctx.f29.f64 = ctx.f1.f64;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fsubs f1,f1,f2
	ctx.f1.f64 = f64(f32(ctx.f1.f64 - ctx.f2.f64));
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f28,2652(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2652);
	ctx.f28.f64 = f64(temp.f32);
	// lfs f27,6612(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 6612);
	ctx.f27.f64 = f64(temp.f32);
	// fcmpu cr6,f2,f28
	ctx.cr6.Compare(ctx.f2.f64, ctx.f28.f64);
	// fabs f0,f1
	ctx.f0.u64 = ctx.f1.u64 & ~0x8000000000000000;
	// blt cr6,0x821804e8
	if (ctx.cr6.lt) goto loc_821804E8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,7464(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 7464);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x821804ec
	if (!ctx.cr6.lt) goto loc_821804EC;
loc_821804E8:
	// fmr f0,f27
	ctx.f0.f64 = ctx.f27.f64;
loc_821804EC:
	// lwz r28,136(r31)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// cmpwi cr6,r28,1
	ctx.cr6.Compare<i32>(ctx.r28.s32, 1, ctx.xer);
	// bne cr6,0x82180504
	if (!ctx.cr6.eq) goto loc_82180504;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f13,4280(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4280);
	ctx.f13.f64 = f64(temp.f32);
	// fmuls f0,f0,f13
	ctx.f0.f64 = f64(f32(ctx.f0.f64 * ctx.f13.f64));
loc_82180504:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// fadds f31,f0,f29
	ctx.f31.f64 = f64(f32(ctx.f0.f64 + ctx.f29.f64));
	// bl 0x82180218
	ctx.lr = 0x82180510;
	sub_82180218(ctx, base);
	// fcmpu cr6,f31,f1
	ctx.fpscr.DisableFlushMode();
	ctx.cr6.Compare(ctx.f31.f64, ctx.f1.f64);
	// blt cr6,0x821805ec
	if (ctx.cr6.lt) goto loc_821805EC;
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// bne cr6,0x821805ec
	if (!ctx.cr6.eq) goto loc_821805EC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82180218
	ctx.lr = 0x82180528;
	sub_82180218(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// li r6,0
	ctx.r6.s64 = 0;
	// bl 0x82147fa0
	ctx.lr = 0x82180538;
	sub_82147FA0(ctx, base);
	// lfs f0,96(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,144(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f13.f64 = f64(temp.f32);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lfs f12,100(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f12.f64 = f64(temp.f32);
	// fsubs f11,f13,f0
	ctx.f11.f64 = f64(f32(ctx.f13.f64 - ctx.f0.f64));
	// lfs f10,148(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f9,104(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f9.f64 = f64(temp.f32);
	// fsubs f8,f10,f12
	ctx.f8.f64 = f64(f32(ctx.f10.f64 - ctx.f12.f64));
	// lfs f7,152(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f7.f64 = f64(temp.f32);
	// fsubs f6,f7,f9
	ctx.f6.f64 = f64(f32(ctx.f7.f64 - ctx.f9.f64));
	// stfs f11,128(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f8,132(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f6,136(r1)
	temp.f32 = f32(ctx.f6.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// bl 0x8219e4d0
	ctx.lr = 0x82180570;
	sub_8219E4D0(ctx, base);
	// lwz r11,24(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// lfs f5,1076(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 1076);
	ctx.f5.f64 = f64(temp.f32);
	// lfs f0,684(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 684);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f4,f5,f0
	ctx.f4.f64 = f64(f32(ctx.f5.f64 * ctx.f0.f64));
	// fcmpu cr6,f1,f4
	ctx.cr6.Compare(ctx.f1.f64, ctx.f4.f64);
	// blt cr6,0x821805b0
	if (ctx.cr6.lt) goto loc_821805B0;
	// lfs f13,128(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f12,132(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f12.f64 = f64(temp.f32);
	// fmuls f11,f13,f0
	ctx.f11.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// lfs f10,136(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f10.f64 = f64(temp.f32);
	// fmuls f9,f12,f0
	ctx.f9.f64 = f64(f32(ctx.f12.f64 * ctx.f0.f64));
	// fmuls f8,f10,f0
	ctx.f8.f64 = f64(f32(ctx.f10.f64 * ctx.f0.f64));
	// stfs f11,80(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f9,84(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f8,88(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// b 0x821805bc
	goto loc_821805BC;
loc_821805B0:
	// stfs f28,80(r1)
	temp.f32 = f32(ctx.f28.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f28,84(r1)
	temp.f32 = f32(ctx.f28.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f28,88(r1)
	temp.f32 = f32(ctx.f28.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
loc_821805BC:
	// lwz r3,36(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 36);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,56(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x821805D4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// lfs f1,1880(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 1880);
	ctx.f1.f64 = f64(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82169d78
	ctx.lr = 0x821805E4;
	sub_82169D78(ctx, base);
	// fmr f1,f28
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = ctx.f28.f64;
	// b 0x8218087c
	goto loc_8218087C;
loc_821805EC:
	// li r6,0
	ctx.r6.s64 = 0;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82147fa0
	ctx.lr = 0x82180600;
	sub_82147FA0(ctx, base);
	// lfs f0,96(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,160(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f13.f64 = f64(temp.f32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lfs f12,100(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f12.f64 = f64(temp.f32);
	// fsubs f11,f13,f0
	ctx.f11.f64 = f64(f32(ctx.f13.f64 - ctx.f0.f64));
	// lfs f10,164(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 164);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f9,104(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f9.f64 = f64(temp.f32);
	// fsubs f8,f10,f12
	ctx.f8.f64 = f64(f32(ctx.f10.f64 - ctx.f12.f64));
	// lfs f7,168(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 168);
	ctx.f7.f64 = f64(temp.f32);
	// fsubs f6,f7,f9
	ctx.f6.f64 = f64(f32(ctx.f7.f64 - ctx.f9.f64));
	// stfs f11,112(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f8,116(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f6,120(r1)
	temp.f32 = f32(ctx.f6.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// bl 0x8219e4d0
	ctx.lr = 0x82180638;
	sub_8219E4D0(ctx, base);
	// lfs f5,112(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f5.f64 = f64(temp.f32);
	// lfs f4,116(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f4.f64 = f64(temp.f32);
	// fmuls f3,f5,f30
	ctx.f3.f64 = f64(f32(ctx.f5.f64 * ctx.f30.f64));
	// lfs f2,120(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f2.f64 = f64(temp.f32);
	// fmuls f1,f4,f30
	ctx.f1.f64 = f64(f32(ctx.f4.f64 * ctx.f30.f64));
	// fmuls f0,f2,f30
	ctx.f0.f64 = f64(f32(ctx.f2.f64 * ctx.f30.f64));
	// stfs f3,80(r1)
	temp.f32 = f32(ctx.f3.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f1,84(r1)
	temp.f32 = f32(ctx.f1.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lwz r3,36(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 36);
	// stfs f0,88(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,56(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82180674;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lfs f1,1880(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 1880);
	ctx.f1.f64 = f64(temp.f32);
	// bl 0x82169d78
	ctx.lr = 0x82180684;
	sub_82169D78(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// fmr f1,f29
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = ctx.f29.f64;
	// bl 0x821480c8
	ctx.lr = 0x82180690;
	sub_821480C8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bge cr6,0x821806bc
	if (!ctx.cr6.lt) goto loc_821806BC;
	// lwz r11,136(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x821806bc
	if (!ctx.cr6.eq) goto loc_821806BC;
loc_821806A4:
	// li r11,3
	ctx.r11.s64 = 3;
	// stw r11,1860(r31)
	REX_STORE_U32(ctx.r31.u32 + 1860, ctx.r11.u32);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// addi r12,r1,-40
	ctx.r12.s64 = ctx.r1.s64 + -40;
	// bl 0x82405370
	ctx.lr = 0x821806B8;
	__restfpr_27(ctx, base);
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
loc_821806BC:
	// lwz r11,136(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x82180738
	if (!ctx.cr6.eq) goto loc_82180738;
	// lfs f0,120(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f0.f64 = f64(temp.f32);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f13,112(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f13.f64 = f64(temp.f32);
	// fadds f12,f0,f13
	ctx.f12.f64 = f64(f32(ctx.f0.f64 + ctx.f13.f64));
	// lfs f11,116(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f0,-28688(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -28688);
	ctx.f0.f64 = f64(temp.f32);
	// fmadds f10,f12,f28,f11
	ctx.f10.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f28.f64, ctx.f11.f64)));
	// fcmpu cr6,f10,f0
	ctx.cr6.Compare(ctx.f10.f64, ctx.f0.f64);
	// bge cr6,0x82180738
	if (!ctx.cr6.lt) goto loc_82180738;
	// lfs f13,4(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 4);
	ctx.f13.f64 = f64(temp.f32);
	// li r8,0
	ctx.r8.s64 = 0;
	// lfs f0,0(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// fsubs f11,f13,f27
	ctx.f11.f64 = f64(f32(ctx.f13.f64 - ctx.f27.f64));
	// lfs f12,8(r29)
	temp.u32 = REX_LOAD_U32(ctx.r29.u32 + 8);
	ctx.f12.f64 = f64(temp.f32);
	// li r7,0
	ctx.r7.s64 = 0;
	// stfs f13,148(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stfs f0,144(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// li r5,18
	ctx.r5.s64 = 18;
	// stfs f12,152(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// stfs f11,132(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// stfs f0,128(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f12,136(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// bl 0x821d30a0
	ctx.lr = 0x82180730;
	sub_821D30A0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x821806a4
	if (!ctx.cr6.eq) goto loc_821806A4;
loc_82180738:
	// lwz r11,136(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 136);
	// li r7,0
	ctx.r7.s64 = 0;
	// fmr f1,f28
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = ctx.f28.f64;
	// li r6,0
	ctx.r6.s64 = 0;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// li r4,115
	ctx.r4.s64 = 115;
	// beq cr6,0x8218075c
	if (ctx.cr6.eq) goto loc_8218075C;
	// li r4,116
	ctx.r4.s64 = 116;
loc_8218075C:
	// bl 0x8216a698
	ctx.lr = 0x82180760;
	sub_8216A698(ctx, base);
	// stfs f29,1876(r31)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f29.f64);
	REX_STORE_U32(ctx.r31.u32 + 1876, temp.u32);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// addi r12,r1,-40
	ctx.r12.s64 = ctx.r1.s64 + -40;
	// bl 0x82405370
	ctx.lr = 0x82180770;
	__restfpr_27(ctx, base);
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
loc_82180774:
	// lwz r11,24(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// lfs f0,104(r30)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 104);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,112(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 112);
	ctx.f13.f64 = f64(temp.f32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// lfs f12,40(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 40);
	ctx.f12.f64 = f64(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f11,44(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 44);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,48(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 48);
	ctx.f10.f64 = f64(temp.f32);
	// lfs f9,704(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 704);
	ctx.f9.f64 = f64(temp.f32);
	// fmuls f8,f0,f9
	ctx.f8.f64 = f64(f32(ctx.f0.f64 * ctx.f9.f64));
	// lfs f7,696(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 696);
	ctx.f7.f64 = f64(temp.f32);
	// fmuls f6,f13,f9
	ctx.f6.f64 = f64(f32(ctx.f13.f64 * ctx.f9.f64));
	// fadds f5,f11,f7
	ctx.f5.f64 = f64(f32(ctx.f11.f64 + ctx.f7.f64));
	// stfs f5,132(r1)
	temp.f32 = f32(ctx.f5.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fadds f4,f12,f8
	ctx.f4.f64 = f64(f32(ctx.f12.f64 + ctx.f8.f64));
	// stfs f4,128(r1)
	temp.f32 = f32(ctx.f4.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fadds f3,f10,f6
	ctx.f3.f64 = f64(f32(ctx.f10.f64 + ctx.f6.f64));
	// stfs f3,136(r1)
	temp.f32 = f32(ctx.f3.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// bl 0x82148198
	ctx.lr = 0x821807C0;
	sub_82148198(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82147fa0
	ctx.lr = 0x821807D0;
	sub_82147FA0(ctx, base);
	// lfs f2,128(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f2.f64 = f64(temp.f32);
	// lfs f1,160(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f1.f64 = f64(temp.f32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lfs f0,132(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f0.f64 = f64(temp.f32);
	// fsubs f13,f1,f2
	ctx.f13.f64 = f64(f32(ctx.f1.f64 - ctx.f2.f64));
	// lfs f12,164(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 164);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f11,136(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f11.f64 = f64(temp.f32);
	// fsubs f10,f12,f0
	ctx.f10.f64 = f64(f32(ctx.f12.f64 - ctx.f0.f64));
	// lfs f9,168(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 168);
	ctx.f9.f64 = f64(temp.f32);
	// fsubs f8,f9,f11
	ctx.f8.f64 = f64(f32(ctx.f9.f64 - ctx.f11.f64));
	// stfs f13,112(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f10,116(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f8,120(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// bl 0x8219e4d0
	ctx.lr = 0x82180808;
	sub_8219E4D0(ctx, base);
	// lwz r11,24(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// lfs f7,1076(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 1076);
	ctx.f7.f64 = f64(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r3,36(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 36);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lfs f6,684(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 684);
	ctx.f6.f64 = f64(temp.f32);
	// fmuls f5,f7,f6
	ctx.f5.f64 = f64(f32(ctx.f7.f64 * ctx.f6.f64));
	// lfs f31,2652(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2652);
	ctx.f31.f64 = f64(temp.f32);
	// fcmpu cr6,f1,f5
	ctx.cr6.Compare(ctx.f1.f64, ctx.f5.f64);
	// blt cr6,0x8218085c
	if (ctx.cr6.lt) goto loc_8218085C;
	// lfs f13,112(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f13.f64 = f64(temp.f32);
	// fmr f0,f6
	ctx.f0.f64 = ctx.f6.f64;
	// lfs f12,116(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f12.f64 = f64(temp.f32);
	// fmuls f11,f13,f6
	ctx.f11.f64 = f64(f32(ctx.f13.f64 * ctx.f6.f64));
	// lfs f10,120(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f10.f64 = f64(temp.f32);
	// fmuls f9,f12,f6
	ctx.f9.f64 = f64(f32(ctx.f12.f64 * ctx.f6.f64));
	// fmuls f8,f10,f6
	ctx.f8.f64 = f64(f32(ctx.f10.f64 * ctx.f6.f64));
	// stfs f11,144(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f9,148(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f8,152(r1)
	temp.f32 = f32(ctx.f8.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// b 0x82180868
	goto loc_82180868;
loc_8218085C:
	// stfs f31,144(r1)
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f31,148(r1)
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f31,152(r1)
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 152, temp.u32);
loc_82180868:
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,56(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 56);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82180878;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// fmr f1,f31
	ctx.fpscr.DisableFlushMode();
	ctx.f1.f64 = ctx.f31.f64;
loc_8218087C:
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,114
	ctx.r4.s64 = 114;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8216a698
	ctx.lr = 0x82180890;
	sub_8216A698(ctx, base);
loc_82180890:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// addi r12,r1,-40
	ctx.r12.s64 = ctx.r1.s64 + -40;
	// bl 0x82405370
	ctx.lr = 0x8218089C;
	__restfpr_27(ctx, base);
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_821A4778) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lfs f12,8(r4)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f12.f64 = f64(temp.f32);
	// li r9,0
	ctx.r9.s64 = 0;
	// lfs f11,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f11.f64 = f64(temp.f32);
	// li r10,0
	ctx.r10.s64 = 0;
	// lfs f10,0(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f10.f64 = f64(temp.f32);
	// addi r11,r3,4
	ctx.r11.s64 = ctx.r3.s64 + 4;
	// lfs f13,12(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 12);
	ctx.f13.f64 = f64(temp.f32);
loc_821A4794:
	// lfs f0,0(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f9,f0,f11
	ctx.f9.f64 = f64(f32(ctx.f0.f64 * ctx.f11.f64));
	// lfs f8,-4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -4);
	ctx.f8.f64 = f64(temp.f32);
	// lfs f7,4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f7.f64 = f64(temp.f32);
	// lfs f6,8(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f6.f64 = f64(temp.f32);
	// fmadds f5,f8,f10,f9
	ctx.f5.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f10.f64, ctx.f9.f64)));
	// fmadds f4,f7,f12,f5
	ctx.f4.f64 = f64(f32(std::fma(ctx.f7.f64, ctx.f12.f64, ctx.f5.f64)));
	// fsubs f0,f4,f6
	ctx.f0.f64 = f64(f32(ctx.f4.f64 - ctx.f6.f64));
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// bgt cr6,0x821a4804
	if (ctx.cr6.gt) goto loc_821A4804;
	// fneg f9,f13
	ctx.f9.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// fcmpu cr6,f0,f9
	ctx.cr6.Compare(ctx.f0.f64, ctx.f9.f64);
	// ble cr6,0x821a47d8
	if (!ctx.cr6.gt) goto loc_821A47D8;
	// cmplwi cr6,r10,4
	ctx.cr6.Compare<u32>(ctx.r10.u32, 4, ctx.xer);
	// bge cr6,0x821a47dc
	if (!ctx.cr6.lt) goto loc_821A47DC;
	// ori r9,r9,2
	ctx.r9.u64 = ctx.r9.u64 | 2;
	// b 0x821a47dc
	goto loc_821A47DC;
loc_821A47D8:
	// ori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 | 1;
loc_821A47DC:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,28
	ctx.r11.s64 = ctx.r11.s64 + 28;
	// cmplwi cr6,r10,5
	ctx.cr6.Compare<u32>(ctx.r10.u32, 5, ctx.xer);
	// blt cr6,0x821a4794
	if (ctx.cr6.lt) goto loc_821A4794;
	// rlwinm r11,r9,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x2;
	// cntlzw r10,r11
	ctx.r10.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r9,r10,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r11,r9,1
	ctx.r11.u64 = ctx.r9.u64 ^ 1;
	// addi r3,r11,1
	ctx.r3.s64 = ctx.r11.s64 + 1;
	// blr 
	return;
loc_821A4804:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821A8200) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405034
	ctx.lr = 0x821A8208;
	__savegprlr_23(ctx, base);
	// lis r11,24643
	ctx.r11.s64 = 1615003648;
	// lis r10,16771
	ctx.r10.s64 = 1099104256;
	// lis r9,20996
	ctx.r9.s64 = 1375993856;
	// lis r8,28804
	ctx.r8.s64 = 1887698944;
	// li r30,0
	ctx.r30.s64 = 0;
	// ori r7,r11,16384
	ctx.r7.u64 = ctx.r11.u64 | 16384;
	// ori r27,r10,34944
	ctx.r27.u64 = ctx.r10.u64 | 34944;
	// li r29,0
	ctx.r29.s64 = 0;
	// ori r26,r9,34952
	ctx.r26.u64 = ctx.r9.u64 | 34952;
	// ori r28,r8,32768
	ctx.r28.u64 = ctx.r8.u64 | 32768;
	// addi r25,r3,128
	ctx.r25.s64 = ctx.r3.s64 + 128;
	// li r6,0
	ctx.r6.s64 = 0;
	// cmpwi cr6,r4,2
	ctx.cr6.Compare<i32>(ctx.r4.s32, 2, ctx.xer);
	// blt cr6,0x821a8360
	if (ctx.cr6.lt) goto loc_821A8360;
	// addi r11,r4,-2
	ctx.r11.s64 = ctx.r4.s64 + -2;
	// lhz r5,8(r3)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r3.u32 + 8);
	// lhz r31,6(r3)
	ctx.r31.u64 = REX_LOAD_U16(ctx.r3.u32 + 6);
	// rlwinm r11,r11,31,1,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
loc_821A825C:
	// clrlwi r9,r6,16
	ctx.r9.u64 = ctx.r6.u32 & 0xFFFF;
	// cmpw cr6,r10,r7
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r7.s32, ctx.xer);
	// srw r11,r5,r9
	ctx.r11.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r5.u32 >> (ctx.r9.u8 & 0x3F));
	// srw r9,r31,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r31.u32 >> (ctx.r9.u8 & 0x3F));
	// bgt cr6,0x821a82a0
	if (ctx.cr6.gt) goto loc_821A82A0;
	// beq cr6,0x821a82a8
	if (ctx.cr6.eq) goto loc_821A82A8;
	// cmpw cr6,r10,r27
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r27.s32, ctx.xer);
	// beq cr6,0x821a8284
	if (ctx.cr6.eq) goto loc_821A8284;
	// cmpw cr6,r10,r26
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r26.s32, ctx.xer);
	// bne cr6,0x821a82c0
	if (!ctx.cr6.eq) goto loc_821A82C0;
loc_821A8284:
	// cmpwi cr6,r9,4
	ctx.cr6.Compare<i32>(ctx.r9.s32, 4, ctx.xer);
	// bge cr6,0x821a8290
	if (!ctx.cr6.lt) goto loc_821A8290;
	// li r9,4
	ctx.r9.s64 = 4;
loc_821A8290:
	// cmpwi cr6,r11,4
	ctx.cr6.Compare<i32>(ctx.r11.s32, 4, ctx.xer);
	// bge cr6,0x821a82c0
	if (!ctx.cr6.lt) goto loc_821A82C0;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x821a82c0
	goto loc_821A82C0;
loc_821A82A0:
	// cmpw cr6,r10,r28
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r28.s32, ctx.xer);
	// bne cr6,0x821a82c0
	if (!ctx.cr6.eq) goto loc_821A82C0;
loc_821A82A8:
	// cmpwi cr6,r9,8
	ctx.cr6.Compare<i32>(ctx.r9.s32, 8, ctx.xer);
	// bge cr6,0x821a82b4
	if (!ctx.cr6.lt) goto loc_821A82B4;
	// li r9,8
	ctx.r9.s64 = 8;
loc_821A82B4:
	// cmpwi cr6,r11,8
	ctx.cr6.Compare<i32>(ctx.r11.s32, 8, ctx.xer);
	// bge cr6,0x821a82c0
	if (!ctx.cr6.lt) goto loc_821A82C0;
	// li r11,8
	ctx.r11.s64 = 8;
loc_821A82C0:
	// srawi r8,r10,20
	ctx.xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFFFFF) != 0);
	ctx.r8.s64 = ctx.r10.s32 >> 20;
	// addi r24,r6,1
	ctx.r24.s64 = ctx.r6.s64 + 1;
	// clrlwi r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	// clrlwi r24,r24,16
	ctx.r24.u64 = ctx.r24.u32 & 0xFFFF;
	// mullw r9,r8,r9
	ctx.r9.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r9.s32);
	// srawi r23,r9,3
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7) != 0);
	ctx.r23.s64 = ctx.r9.s32 >> 3;
	// srw r9,r31,r24
	ctx.r9.u64 = ctx.r24.u8 & 0x20 ? 0 : (ctx.r31.u32 >> (ctx.r24.u8 & 0x3F));
	// addze r23,r23
	temp.s64 = ctx.r23.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r23.u32;
	ctx.r23.s64 = temp.s64;
	// cmpw cr6,r10,r7
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r7.s32, ctx.xer);
	// mullw r11,r23,r11
	ctx.r11.s64 = static_cast<i64>(ctx.r23.s32) * static_cast<i64>(ctx.r11.s32);
	// add r30,r11,r30
	ctx.r30.u64 = ctx.r11.u64 + ctx.r30.u64;
	// srw r11,r5,r24
	ctx.r11.u64 = ctx.r24.u8 & 0x20 ? 0 : (ctx.r5.u32 >> (ctx.r24.u8 & 0x3F));
	// bgt cr6,0x821a8324
	if (ctx.cr6.gt) goto loc_821A8324;
	// beq cr6,0x821a832c
	if (ctx.cr6.eq) goto loc_821A832C;
	// cmpw cr6,r10,r27
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r27.s32, ctx.xer);
	// beq cr6,0x821a8308
	if (ctx.cr6.eq) goto loc_821A8308;
	// cmpw cr6,r10,r26
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r26.s32, ctx.xer);
	// bne cr6,0x821a8344
	if (!ctx.cr6.eq) goto loc_821A8344;
loc_821A8308:
	// cmpwi cr6,r9,4
	ctx.cr6.Compare<i32>(ctx.r9.s32, 4, ctx.xer);
	// bge cr6,0x821a8314
	if (!ctx.cr6.lt) goto loc_821A8314;
	// li r9,4
	ctx.r9.s64 = 4;
loc_821A8314:
	// cmpwi cr6,r11,4
	ctx.cr6.Compare<i32>(ctx.r11.s32, 4, ctx.xer);
	// bge cr6,0x821a8344
	if (!ctx.cr6.lt) goto loc_821A8344;
	// li r11,4
	ctx.r11.s64 = 4;
	// b 0x821a8344
	goto loc_821A8344;
loc_821A8324:
	// cmpw cr6,r10,r28
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r28.s32, ctx.xer);
	// bne cr6,0x821a8344
	if (!ctx.cr6.eq) goto loc_821A8344;
loc_821A832C:
	// cmpwi cr6,r9,8
	ctx.cr6.Compare<i32>(ctx.r9.s32, 8, ctx.xer);
	// bge cr6,0x821a8338
	if (!ctx.cr6.lt) goto loc_821A8338;
	// li r9,8
	ctx.r9.s64 = 8;
loc_821A8338:
	// cmpwi cr6,r11,8
	ctx.cr6.Compare<i32>(ctx.r11.s32, 8, ctx.xer);
	// bge cr6,0x821a8344
	if (!ctx.cr6.lt) goto loc_821A8344;
	// li r11,8
	ctx.r11.s64 = 8;
loc_821A8344:
	// mullw r9,r8,r9
	ctx.r9.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r9.s32);
	// srawi r8,r9,3
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 3;
	// addi r6,r6,2
	ctx.r6.s64 = ctx.r6.s64 + 2;
	// addze r9,r8
	temp.s64 = ctx.r8.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r9.s64 = temp.s64;
	// mullw r11,r9,r11
	ctx.r11.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r11.s32);
	// add r29,r11,r29
	ctx.r29.u64 = ctx.r11.u64 + ctx.r29.u64;
	// bdnz 0x821a825c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_821A825C;
loc_821A8360:
	// cmplw cr6,r6,r4
	ctx.cr6.Compare<u32>(ctx.r6.u32, ctx.r4.u32, ctx.xer);
	// bge cr6,0x821a8400
	if (!ctx.cr6.lt) goto loc_821A8400;
	// lhz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r3.u32 + 8);
	// clrlwi r8,r6,16
	ctx.r8.u64 = ctx.r6.u32 & 0xFFFF;
	// lhz r6,6(r3)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r3.u32 + 6);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// srw r9,r10,r8
	ctx.r9.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r8.u8 & 0x3F));
	// srw r8,r6,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r6.u32 >> (ctx.r8.u8 & 0x3F));
	// cmpw cr6,r11,r7
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r7.s32, ctx.xer);
	// bgt cr6,0x821a83b8
	if (ctx.cr6.gt) goto loc_821A83B8;
	// beq cr6,0x821a83c0
	if (ctx.cr6.eq) goto loc_821A83C0;
	// cmpw cr6,r11,r27
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r27.s32, ctx.xer);
	// beq cr6,0x821a839c
	if (ctx.cr6.eq) goto loc_821A839C;
	// cmpw cr6,r11,r26
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r26.s32, ctx.xer);
	// bne cr6,0x821a83d8
	if (!ctx.cr6.eq) goto loc_821A83D8;
loc_821A839C:
	// cmpwi cr6,r8,4
	ctx.cr6.Compare<i32>(ctx.r8.s32, 4, ctx.xer);
	// bge cr6,0x821a83a8
	if (!ctx.cr6.lt) goto loc_821A83A8;
	// li r8,4
	ctx.r8.s64 = 4;
loc_821A83A8:
	// cmpwi cr6,r9,4
	ctx.cr6.Compare<i32>(ctx.r9.s32, 4, ctx.xer);
	// bge cr6,0x821a83d8
	if (!ctx.cr6.lt) goto loc_821A83D8;
	// li r9,4
	ctx.r9.s64 = 4;
	// b 0x821a83d8
	goto loc_821A83D8;
loc_821A83B8:
	// cmpw cr6,r11,r28
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r28.s32, ctx.xer);
	// bne cr6,0x821a83d8
	if (!ctx.cr6.eq) goto loc_821A83D8;
loc_821A83C0:
	// cmpwi cr6,r8,8
	ctx.cr6.Compare<i32>(ctx.r8.s32, 8, ctx.xer);
	// bge cr6,0x821a83cc
	if (!ctx.cr6.lt) goto loc_821A83CC;
	// li r8,8
	ctx.r8.s64 = 8;
loc_821A83CC:
	// cmpwi cr6,r9,8
	ctx.cr6.Compare<i32>(ctx.r9.s32, 8, ctx.xer);
	// bge cr6,0x821a83d8
	if (!ctx.cr6.lt) goto loc_821A83D8;
	// li r9,8
	ctx.r9.s64 = 8;
loc_821A83D8:
	// srawi r11,r11,20
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFFFFF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 20;
	// add r10,r29,r30
	ctx.r10.u64 = ctx.r29.u64 + ctx.r30.u64;
	// clrlwi r7,r11,24
	ctx.r7.u64 = ctx.r11.u32 & 0xFF;
	// mullw r6,r7,r8
	ctx.r6.s64 = static_cast<i64>(ctx.r7.s32) * static_cast<i64>(ctx.r8.s32);
	// srawi r5,r6,3
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x7) != 0);
	ctx.r5.s64 = ctx.r6.s32 >> 3;
	// addze r4,r5
	temp.s64 = ctx.r5.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r5.u32;
	ctx.r4.s64 = temp.s64;
	// mullw r11,r4,r9
	ctx.r11.s64 = static_cast<i64>(ctx.r4.s32) * static_cast<i64>(ctx.r9.s32);
	// add r11,r11,r25
	ctx.r11.u64 = ctx.r11.u64 + ctx.r25.u64;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// b 0x82405084
	__restgprlr_23(ctx, base);
	return;
loc_821A8400:
	// add r11,r29,r30
	ctx.r11.u64 = ctx.r29.u64 + ctx.r30.u64;
	// add r3,r11,r25
	ctx.r3.u64 = ctx.r11.u64 + ctx.r25.u64;
	// b 0x82405084
	__restgprlr_23(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_821B50A8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821b50cc
	if (ctx.cr6.eq) goto loc_821B50CC;
	// bl 0x82197500
	ctx.lr = 0x821B50CC;
	sub_82197500(ctx, base);
loc_821B50CC:
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// stw r11,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// stw r11,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// stw r11,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r11.u32);
	// bl 0x82197500
	ctx.lr = 0x821B50E4;
	sub_82197500(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821B83B0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-144
	ctx.r31.s64 = ctx.r12.s64 + -144;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,164(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 164);
	// addi r3,r11,220
	ctx.r3.s64 = ctx.r11.s64 + 220;
	// bl 0x821b50a8
	ctx.lr = 0x821B83CC;
	sub_821B50A8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821B8FD0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r11,-32128
	ctx.r11.s64 = -2105540608;
	// lwz r11,-11496(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -11496);
	// stfs f1,100(r11)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r11.u32 + 100, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821B98CC) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-112
	ctx.r31.s64 = ctx.r12.s64 + -112;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,132(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 132);
	// addi r3,r11,92
	ctx.r3.s64 = ctx.r11.s64 + 92;
	// bl 0x821b97b8
	ctx.lr = 0x821B98E8;
	sub_821B97B8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821BA6A0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x821BA6A8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x821d8f08
	ctx.lr = 0x821BA6BC;
	sub_821D8F08(ctx, base);
	// lis r11,-32128
	ctx.r11.s64 = -2105540608;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r10,19280(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 19280);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ba6e8
	if (ctx.cr6.eq) goto loc_821BA6E8;
	// rotlwi r11,r10,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x821BA6E0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x821ba868
	if (ctx.cr6.eq) goto loc_821BA868;
loc_821BA6E8:
	// lwz r10,24(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 24);
	// lwz r11,4(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x821ba720
	if (ctx.cr6.eq) goto loc_821BA720;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d7128
	ctx.lr = 0x821BA718;
	sub_821D7128(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
loc_821BA720:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821ba77c
	if (!ctx.cr6.eq) goto loc_821BA77C;
	// lis r11,888
	ctx.r11.s64 = 58195968;
	// lwz r10,8(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 8);
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// ori r9,r11,59359
	ctx.r9.u64 = ctx.r11.u64 | 59359;
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bne cr6,0x821ba768
	if (!ctx.cr6.eq) goto loc_821BA768;
	// lis r9,27403
	ctx.r9.s64 = 1795883008;
	// ori r9,r9,40460
	ctx.r9.u64 = ctx.r9.u64 | 40460;
	// bl 0x821d7128
	ctx.lr = 0x821BA760;
	sub_821D7128(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
loc_821BA768:
	// lis r9,5896
	ctx.r9.s64 = 386400256;
	// ori r9,r9,58504
	ctx.r9.u64 = ctx.r9.u64 | 58504;
	// bl 0x821d7128
	ctx.lr = 0x821BA774;
	sub_821D7128(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
loc_821BA77C:
	// cmplwi cr6,r11,2
	ctx.cr6.Compare<u32>(ctx.r11.u32, 2, ctx.xer);
	// bne cr6,0x821ba7b0
	if (!ctx.cr6.eq) goto loc_821BA7B0;
	// lis r9,593
	ctx.r9.s64 = 38862848;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// ori r9,r9,31142
	ctx.r9.u64 = ctx.r9.u64 | 31142;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d7128
	ctx.lr = 0x821BA7A8;
	sub_821D7128(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
loc_821BA7B0:
	// cmplwi cr6,r11,7
	ctx.cr6.Compare<u32>(ctx.r11.u32, 7, ctx.xer);
	// bne cr6,0x821ba7e4
	if (!ctx.cr6.eq) goto loc_821BA7E4;
	// lis r9,21208
	ctx.r9.s64 = 1389887488;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// ori r9,r9,21465
	ctx.r9.u64 = ctx.r9.u64 | 21465;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d7128
	ctx.lr = 0x821BA7DC;
	sub_821D7128(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
loc_821BA7E4:
	// cmplwi cr6,r11,4
	ctx.cr6.Compare<u32>(ctx.r11.u32, 4, ctx.xer);
	// beq cr6,0x821ba868
	if (ctx.cr6.eq) goto loc_821BA868;
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// bne cr6,0x821ba834
	if (!ctx.cr6.eq) goto loc_821BA834;
	// lis r11,-8749
	ctx.r11.s64 = -573374464;
	// lwz r10,8(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 8);
	// ori r9,r11,12567
	ctx.r9.u64 = ctx.r11.u64 | 12567;
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bne cr6,0x821ba868
	if (!ctx.cr6.eq) goto loc_821BA868;
	// lis r9,8433
	ctx.r9.s64 = 552665088;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// ori r9,r9,55499
	ctx.r9.u64 = ctx.r9.u64 | 55499;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d7128
	ctx.lr = 0x821BA82C;
	sub_821D7128(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
loc_821BA834:
	// cmplwi cr6,r11,5
	ctx.cr6.Compare<u32>(ctx.r11.u32, 5, ctx.xer);
	// bne cr6,0x821ba868
	if (!ctx.cr6.eq) goto loc_821BA868;
	// lis r9,30338
	ctx.r9.s64 = 1988231168;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// ori r9,r9,45631
	ctx.r9.u64 = ctx.r9.u64 | 45631;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x821d7128
	ctx.lr = 0x821BA860;
	sub_821D7128(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
loc_821BA868:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_821C8200) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-240
	ctx.r31.s64 = ctx.r12.s64 + -240;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,168(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 168);
	// bl 0x82197500
	ctx.lr = 0x821C8218;
	sub_82197500(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821C9440) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,144(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 144);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821c949c
	if (!ctx.cr6.eq) goto loc_821C949C;
	// lis r11,-17921
	ctx.r11.s64 = -1174470656;
	// ori r3,r11,15550
	ctx.r3.u64 = ctx.r11.u64 | 15550;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// bl 0x821aa308
	ctx.lr = 0x821C9470;
	sub_821AA308(ctx, base);
	// stw r3,144(r31)
	REX_STORE_U32(ctx.r31.u32 + 144, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x821c949c
	if (ctx.cr6.eq) goto loc_821C949C;
	// lis r11,-32128
	ctx.r11.s64 = -2105540608;
	// lwz r11,19388(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 19388);
	// lwz r10,144(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 144);
	// lwz r6,64(r10)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + 64);
	// lfs f3,60(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 60);
	ctx.f3.f64 = f64(temp.f32);
	// lfs f2,52(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 52);
	ctx.f2.f64 = f64(temp.f32);
	// lfs f1,56(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 56);
	ctx.f1.f64 = f64(temp.f32);
	// bl 0x821c27d0
	ctx.lr = 0x821C949C;
	sub_821C27D0(ctx, base);
loc_821C949C:
	// lwz r3,144(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 144);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821CE358) {
	REX_FUNC_PROLOGUE();
	// lis r11,512
	ctx.r11.s64 = 33554432;
	// lwz r10,892(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 892);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// slw r6,r11,r4
	ctx.r6.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r4.u8 & 0x3F));
	// and r9,r6,r10
	ctx.r9.u64 = ctx.r6.u64 & ctx.r10.u64;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821ce37c
	if (ctx.cr6.eq) goto loc_821CE37C;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_821CE37C:
	// addi r11,r4,159
	ctx.r11.s64 = ctx.r4.s64 + 159;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r7
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821ce3e4
	if (ctx.cr6.eq) goto loc_821CE3E4;
	// lhz r8,2(r11)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r11.u32 + 2);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// ble cr6,0x821ce3d0
	if (!ctx.cr6.gt) goto loc_821CE3D0;
	// addi r11,r11,80
	ctx.r11.s64 = ctx.r11.s64 + 80;
loc_821CE3A4:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x821ce3e4
	if (ctx.cr6.eq) goto loc_821CE3E4;
	// lbz r9,6(r9)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r9.u32 + 6);
	// rlwinm r5,r9,0,26,26
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x20;
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x821ce3e4
	if (ctx.cr6.eq) goto loc_821CE3E4;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,80
	ctx.r11.s64 = ctx.r11.s64 + 80;
	// cmpw cr6,r10,r8
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x821ce3a4
	if (ctx.cr6.lt) goto loc_821CE3A4;
loc_821CE3D0:
	// lwz r11,892(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 892);
	// li r3,1
	ctx.r3.s64 = 1;
	// or r10,r11,r6
	ctx.r10.u64 = ctx.r11.u64 | ctx.r6.u64;
	// stw r10,892(r7)
	REX_STORE_U32(ctx.r7.u32 + 892, ctx.r10.u32);
	// blr 
	return;
loc_821CE3E4:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821D1CD0) {
	REX_FUNC_PROLOGUE();
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// cmpwi cr6,r4,1
	ctx.cr6.Compare<i32>(ctx.r4.s32, 1, ctx.xer);
	// ble cr6,0x821d1cf0
	if (!ctx.cr6.gt) goto loc_821D1CF0;
loc_821D1CE0:
	// srawi r11,r11,1
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 1;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// bgt cr6,0x821d1ce0
	if (ctx.cr6.gt) goto loc_821D1CE0;
loc_821D1CF0:
	// lis r11,-32128
	ctx.r11.s64 = -2105540608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,19532(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 19532);
	// b 0x82197510
	REX_MUSTTAIL return sub_82197510(ctx, base);
}

DEFINE_REX_FUNC(sub_821D3AA8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405040
	ctx.lr = 0x821D3AB0;
	__savegprlr_26(ctx, base);
	// addi r12,r1,-56
	ctx.r12.s64 = ctx.r1.s64 + -56;
	// bl 0x82405320
	ctx.lr = 0x821D3AB8;
	__savefpr_26(ctx, base);
	// li r12,-144
	ctx.r12.s64 = -144;
	// stvx128 v126,r1,r12
	ea = (ctx.r1.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v126.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r12,-128
	ctx.r12.s64 = -128;
	// stvx128 v127,r1,r12
	ea = (ctx.r1.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v127.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r31,r1,-448
	ctx.r31.s64 = ctx.r1.s64 + -448;
	// stwu r1,-448(r1)
	ea = -448 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// fmr f31,f1
	ctx.fpscr.DisableFlushMode();
	ctx.f31.f64 = ctx.f1.f64;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
	// fmr f30,f2
	ctx.f30.f64 = ctx.f2.f64;
	// mr r27,r4
	ctx.r27.u64 = ctx.r4.u64;
	// fmr f29,f3
	ctx.f29.f64 = ctx.f3.f64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// fmr f28,f4
	ctx.f28.f64 = ctx.f4.f64;
	// mr r26,r6
	ctx.r26.u64 = ctx.r6.u64;
	// fmr f27,f5
	ctx.f27.f64 = ctx.f5.f64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// bl 0x822619d0
	ctx.lr = 0x821D3B00;
	sub_822619D0(ctx, base);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f12,8(r27)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r27.u32 + 8);
	ctx.f12.f64 = f64(temp.f32);
	// addi r10,r31,80
	ctx.r10.s64 = ctx.r31.s64 + 80;
	// lfs f11,4(r27)
	temp.u32 = REX_LOAD_U32(ctx.r27.u32 + 4);
	ctx.f11.f64 = f64(temp.f32);
	// addi r9,r31,128
	ctx.r9.s64 = ctx.r31.s64 + 128;
	// lfs f10,0(r27)
	temp.u32 = REX_LOAD_U32(ctx.r27.u32 + 0);
	ctx.f10.f64 = f64(temp.f32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// stfs f12,88(r31)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r31.u32 + 88, temp.u32);
	// stfs f10,80(r31)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r31.u32 + 80, temp.u32);
	// stw r26,112(r31)
	REX_STORE_U32(ctx.r31.u32 + 112, ctx.r26.u32);
	// lfs f0,2652(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// stfs f0,92(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 92, temp.u32);
	// stfs f11,84(r31)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// lvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lfs f13,2668(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 2668);
	ctx.f13.f64 = f64(temp.f32);
	// stvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// beq cr6,0x821d3c34
	if (ctx.cr6.eq) goto loc_821D3C34;
	// lfs f12,8(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f12.f64 = f64(temp.f32);
	// addi r11,r30,4
	ctx.r11.s64 = ctx.r30.s64 + 4;
	// lfs f5,4(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f5.f64 = f64(temp.f32);
	// fmuls f10,f12,f12
	ctx.f10.f64 = f64(f32(ctx.f12.f64 * ctx.f12.f64));
	// fmuls f7,f12,f12
	ctx.f7.f64 = f64(f32(ctx.f12.f64 * ctx.f12.f64));
	// lfs f1,0(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 0);
	ctx.f1.f64 = f64(temp.f32);
	// fmr f11,f12
	ctx.f11.f64 = ctx.f12.f64;
	// stw r11,96(r31)
	REX_STORE_U32(ctx.r31.u32 + 96, ctx.r11.u32);
	// fmr f9,f12
	ctx.f9.f64 = ctx.f12.f64;
	// lfs f9,12(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 12);
	ctx.f9.f64 = f64(temp.f32);
	// fmuls f8,f12,f12
	ctx.f8.f64 = f64(f32(ctx.f12.f64 * ctx.f12.f64));
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// fmr f6,f12
	ctx.f6.f64 = ctx.f12.f64;
	// addi r10,r31,80
	ctx.r10.s64 = ctx.r31.s64 + 80;
	// fmuls f4,f12,f12
	ctx.f4.f64 = f64(f32(ctx.f12.f64 * ctx.f12.f64));
	// addi r9,r31,144
	ctx.r9.s64 = ctx.r31.s64 + 144;
	// fmr f12,f5
	ctx.f12.f64 = ctx.f5.f64;
	// fmr f2,f5
	ctx.f2.f64 = ctx.f5.f64;
	// fmr f3,f5
	ctx.f3.f64 = ctx.f5.f64;
	// lfsu f26,4(r11)
	ea = 4 + ctx.r11.u32;
	temp.u32 = REX_LOAD_U32(ea);
	ctx.f26.f64 = f64(temp.f32);
	ctx.r11.u32 = ea;
	// fmr f3,f9
	ctx.f3.f64 = ctx.f9.f64;
	// fmadds f5,f5,f5,f10
	ctx.f5.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f5.f64, ctx.f10.f64)));
	// fmr f6,f9
	ctx.f6.f64 = ctx.f9.f64;
	// fmr f10,f9
	ctx.f10.f64 = ctx.f9.f64;
	// fmuls f11,f1,f1
	ctx.f11.f64 = f64(f32(ctx.f1.f64 * ctx.f1.f64));
	// fmadds f8,f12,f12,f8
	ctx.f8.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f12.f64, ctx.f8.f64)));
	// fmadds f2,f2,f2,f7
	ctx.f2.f64 = f64(f32(std::fma(ctx.f2.f64, ctx.f2.f64, ctx.f7.f64)));
	// fmadds f4,f12,f12,f4
	ctx.f4.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f12.f64, ctx.f4.f64)));
	// fmr f7,f12
	ctx.f7.f64 = ctx.f12.f64;
	// lfs f12,8(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 8);
	ctx.f12.f64 = f64(temp.f32);
	// fmadds f9,f9,f9,f5
	ctx.f9.f64 = f64(f32(std::fma(ctx.f9.f64, ctx.f9.f64, ctx.f5.f64)));
	// fmadds f8,f3,f3,f8
	ctx.f8.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f3.f64, ctx.f8.f64)));
	// fmadds f6,f3,f3,f2
	ctx.f6.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f3.f64, ctx.f2.f64)));
	// fmadds f5,f3,f3,f4
	ctx.f5.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f3.f64, ctx.f4.f64)));
	// fadds f4,f9,f11
	ctx.f4.f64 = f64(f32(ctx.f9.f64 + ctx.f11.f64));
	// fadds f3,f8,f11
	ctx.f3.f64 = f64(f32(ctx.f8.f64 + ctx.f11.f64));
	// fadds f2,f6,f11
	ctx.f2.f64 = f64(f32(ctx.f6.f64 + ctx.f11.f64));
	// fadds f11,f5,f11
	ctx.f11.f64 = f64(f32(ctx.f5.f64 + ctx.f11.f64));
	// fsqrts f10,f4
	ctx.f10.f64 = f64(f32(sqrt(ctx.f4.f64)));
	// fsqrts f9,f3
	ctx.f9.f64 = f64(f32(sqrt(ctx.f3.f64)));
	// fsqrts f8,f2
	ctx.f8.f64 = f64(f32(sqrt(ctx.f2.f64)));
	// fsqrts f6,f11
	ctx.f6.f64 = f64(f32(sqrt(ctx.f11.f64)));
	// fdivs f5,f13,f10
	ctx.f5.f64 = f64(f32(ctx.f13.f64 / ctx.f10.f64));
	// fdivs f4,f13,f9
	ctx.f4.f64 = f64(f32(ctx.f13.f64 / ctx.f9.f64));
	// fdivs f3,f13,f8
	ctx.f3.f64 = f64(f32(ctx.f13.f64 / ctx.f8.f64));
	// fdivs f2,f13,f6
	ctx.f2.f64 = f64(f32(ctx.f13.f64 / ctx.f6.f64));
	// fmuls f1,f5,f1
	ctx.f1.f64 = f64(f32(ctx.f5.f64 * ctx.f1.f64));
	// fmuls f11,f4,f7
	ctx.f11.f64 = f64(f32(ctx.f4.f64 * ctx.f7.f64));
	// fmuls f10,f3,f12
	ctx.f10.f64 = f64(f32(ctx.f3.f64 * ctx.f12.f64));
	// fmuls f9,f2,f26
	ctx.f9.f64 = f64(f32(ctx.f2.f64 * ctx.f26.f64));
	// stfs f9,92(r31)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r31.u32 + 92, temp.u32);
	// fneg f8,f1
	ctx.f8.u64 = ctx.f1.u64 ^ 0x8000000000000000;
	// stfs f8,80(r31)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r31.u32 + 80, temp.u32);
	// fneg f7,f11
	ctx.f7.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// stfs f7,84(r31)
	temp.f32 = f32(ctx.f7.f64);
	REX_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// fneg f6,f10
	ctx.f6.u64 = ctx.f10.u64 ^ 0x8000000000000000;
	// stfs f6,88(r31)
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r31.u32 + 88, temp.u32);
	// lvx128 v62,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v62,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v62.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
loc_821D3C34:
	// lwz r11,556(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 556);
	// stfs f31,256(r31)
	temp.f32 = f32(ctx.f31.f64);
	REX_STORE_U32(ctx.r31.u32 + 256, temp.u32);
	// stfs f30,272(r31)
	temp.f32 = f32(ctx.f30.f64);
	REX_STORE_U32(ctx.r31.u32 + 272, temp.u32);
	// stw r29,116(r31)
	REX_STORE_U32(ctx.r31.u32 + 116, ctx.r29.u32);
	// stfs f29,276(r31)
	temp.f32 = f32(ctx.f29.f64);
	REX_STORE_U32(ctx.r31.u32 + 276, temp.u32);
	// stb r28,292(r31)
	REX_STORE_U8(ctx.r31.u32 + 292, ctx.r28.u8);
	// stfs f28,260(r31)
	temp.f32 = f32(ctx.f28.f64);
	REX_STORE_U32(ctx.r31.u32 + 260, temp.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// stfs f27,264(r31)
	temp.f32 = f32(ctx.f27.f64);
	REX_STORE_U32(ctx.r31.u32 + 264, temp.u32);
	// beq cr6,0x821d3c88
	if (ctx.cr6.eq) goto loc_821D3C88;
	// addi r10,r31,80
	ctx.r10.s64 = ctx.r31.s64 + 80;
	// lfs f12,4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f12.f64 = f64(temp.f32);
	// addi r9,r31,240
	ctx.r9.s64 = ctx.r31.s64 + 240;
	// lfs f11,8(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,0(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f10.f64 = f64(temp.f32);
	// stfs f12,84(r31)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r31.u32 + 84, temp.u32);
	// stfs f0,92(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 92, temp.u32);
	// stfs f11,88(r31)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r31.u32 + 88, temp.u32);
	// stfs f10,80(r31)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r31.u32 + 80, temp.u32);
	// lvx128 v61,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v61,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v61.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
loc_821D3C88:
	// lwz r11,548(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 548);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x821d3ccc
	if (ctx.cr6.eq) goto loc_821D3CCC;
	// addi r10,r31,192
	ctx.r10.s64 = ctx.r31.s64 + 192;
	// vxor128 v60,v126,v126
	simde_mm_store_si128((simde__m128i*)ctx.v60.u8, simde_mm_setzero_si128());
	// addi r9,r31,208
	ctx.r9.s64 = ctx.r31.s64 + 208;
	// lfs f0,0(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// addi r8,r31,224
	ctx.r8.s64 = ctx.r31.s64 + 224;
	// lfs f13,4(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 4);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f12,8(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 8);
	ctx.f12.f64 = f64(temp.f32);
	// stvx128 v60,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v60.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stfs f0,192(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 192, temp.u32);
	// stvx128 v60,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v60.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stfs f13,212(r31)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r31.u32 + 212, temp.u32);
	// stvx128 v60,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v60.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stfs f12,232(r31)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r31.u32 + 232, temp.u32);
	// b 0x821d3cf4
	goto loc_821D3CF4;
loc_821D3CCC:
	// addi r11,r31,192
	ctx.r11.s64 = ctx.r31.s64 + 192;
	// vxor128 v59,v127,v127
	simde_mm_store_si128((simde__m128i*)ctx.v59.u8, simde_mm_setzero_si128());
	// addi r10,r31,208
	ctx.r10.s64 = ctx.r31.s64 + 208;
	// addi r9,r31,224
	ctx.r9.s64 = ctx.r31.s64 + 224;
	// stvx128 v59,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v59.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stfs f13,192(r31)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r31.u32 + 192, temp.u32);
	// stvx128 v59,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v59.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stfs f13,212(r31)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r31.u32 + 212, temp.u32);
	// stvx128 v59,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v59.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stfs f13,232(r31)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r31.u32 + 232, temp.u32);
loc_821D3CF4:
	// lwz r11,0(r13)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r5,46
	ctx.r5.s64 = 46;
	// li r4,544
	ctx.r4.s64 = 544;
	// lwzx r3,r10,r11
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x82238108
	ctx.lr = 0x821D3D0C;
	sub_82238108(ctx, base);
	// li r9,544
	ctx.r9.s64 = 544;
	// stw r3,96(r31)
	REX_STORE_U32(ctx.r31.u32 + 96, ctx.r3.u32);
	// sth r9,4(r3)
	REX_STORE_U16(ctx.r3.u32 + 4, ctx.r9.u16);
	// addi r4,r31,112
	ctx.r4.s64 = ctx.r31.s64 + 112;
	// bl 0x82260918
	ctx.lr = 0x821D3D20;
	sub_82260918(ctx, base);
	// addi r1,r31,448
	ctx.r1.s64 = ctx.r31.s64 + 448;
	// li r0,-144
	ctx.r0.s64 = -144;
	// lvx128 v126,r1,r0
	ea = (ctx.r1.u32 + ctx.r0.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v126.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r0,-128
	ctx.r0.s64 = -128;
	// lvx128 v127,r1,r0
	ea = (ctx.r1.u32 + ctx.r0.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v127.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r12,r1,-56
	ctx.r12.s64 = ctx.r1.s64 + -56;
	// bl 0x8240536c
	ctx.lr = 0x821D3D3C;
	__restfpr_26(ctx, base);
	// b 0x82405090
	__restgprlr_26(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_821EBE10) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405034
	ctx.lr = 0x821EBE18;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r23,-32127
	ctx.r23.s64 = -2105475072;
	// li r24,1
	ctx.r24.s64 = 1;
	// cmpwi cr6,r3,3
	ctx.cr6.Compare<i32>(ctx.r3.s32, 3, ctx.xer);
	// lwz r10,-3928(r23)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r23.u32 + -3928);
	// ble cr6,0x821ebe34
	if (!ctx.cr6.gt) goto loc_821EBE34;
	// lwz r24,28(r10)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r10.u32 + 28);
loc_821EBE34:
	// lis r9,-32128
	ctx.r9.s64 = -2105540608;
	// lhz r8,16(r10)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r10.u32 + 16);
	// extsh r11,r8
	ctx.r11.s64 = ctx.r8.s16;
	// cmpwi cr6,r11,5
	ctx.cr6.Compare<i32>(ctx.r11.s32, 5, ctx.xer);
	// lwz r9,-12732(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + -12732);
	// lwz r7,76(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 76);
	// lhz r6,6(r7)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r7.u32 + 6);
	// extsh r30,r6
	ctx.r30.s64 = ctx.r6.s16;
	// bne cr6,0x821ebf74
	if (!ctx.cr6.eq) goto loc_821EBF74;
	// rlwinm r11,r30,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// lis r25,-32127
	ctx.r25.s64 = -2105475072;
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r26,r31
	ctx.r26.u64 = ctx.r31.u64;
	// addi r29,r11,16
	ctx.r29.s64 = ctx.r11.s64 + 16;
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lis r27,-32128
	ctx.r27.s64 = -2105540608;
	// addi r28,r11,20288
	ctx.r28.s64 = ctx.r11.s64 + 20288;
	// lwz r11,-23108(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + -23108);
loc_821EBE84:
	// lwz r3,20(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// lwzx r9,r29,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r29.u32 + ctx.r11.u32);
	// cmplw cr6,r9,r3
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r3.u32, ctx.xer);
	// bne cr6,0x821ebed0
	if (!ctx.cr6.eq) goto loc_821EBED0;
	// cmpwi cr6,r24,0
	ctx.cr6.Compare<i32>(ctx.r24.s32, 0, ctx.xer);
	// beq cr6,0x821ebf34
	if (ctx.cr6.eq) goto loc_821EBF34;
	// bl 0x822268c0
	ctx.lr = 0x821EBEA0;
	sub_822268C0(ctx, base);
	// lwz r11,-19484(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + -19484);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x821ebebc
	if (!ctx.cr6.eq) goto loc_821EBEBC;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82197b50
	ctx.lr = 0x821EBEB4;
	sub_82197B50(ctx, base);
	// stw r3,-19484(r27)
	REX_STORE_U32(ctx.r27.u32 + -19484, ctx.r3.u32);
	// bl 0x82125448
	ctx.lr = 0x821EBEBC;
	sub_82125448(ctx, base);
loc_821EBEBC:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822261b0
	ctx.lr = 0x821EBEC8;
	sub_822261B0(ctx, base);
	// lwz r11,-23108(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + -23108);
	// lwz r10,-3928(r23)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r23.u32 + -3928);
loc_821EBED0:
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmpwi cr6,r26,3
	ctx.cr6.Compare<i32>(ctx.r26.s32, 3, ctx.xer);
	// blt cr6,0x821ebe84
	if (ctx.cr6.lt) goto loc_821EBE84;
	// rlwinm r10,r30,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// add r30,r30,r10
	ctx.r30.u64 = ctx.r30.u64 + ctx.r10.u64;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// addi r29,r30,4
	ctx.r29.s64 = ctx.r30.s64 + 4;
	// addi r28,r10,20232
	ctx.r28.s64 = ctx.r10.s64 + 20232;
loc_821EBEF4:
	// add r10,r29,r31
	ctx.r10.u64 = ctx.r29.u64 + ctx.r31.u64;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r9,r11
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x821ebf54
	if (ctx.cr6.eq) goto loc_821EBF54;
	// cmpwi cr6,r31,2
	ctx.cr6.Compare<i32>(ctx.r31.s32, 2, ctx.xer);
	// bne cr6,0x821ebf20
	if (!ctx.cr6.eq) goto loc_821EBF20;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x822261b0
	ctx.lr = 0x821EBF1C;
	sub_822261B0(ctx, base);
	// lwz r11,-23108(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + -23108);
loc_821EBF20:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// cmpwi cr6,r31,3
	ctx.cr6.Compare<i32>(ctx.r31.s32, 3, ctx.xer);
	// blt cr6,0x821ebef4
	if (ctx.cr6.lt) goto loc_821EBEF4;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82405084
	__restgprlr_23(ctx, base);
	return;
loc_821EBF34:
	// rlwinm r10,r30,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// add r10,r30,r10
	ctx.r10.u64 = ctx.r30.u64 + ctx.r10.u64;
	// add r10,r10,r26
	ctx.r10.u64 = ctx.r10.u64 + ctx.r26.u64;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r31,r9,r11
	REX_STORE_U32(ctx.r9.u32 + ctx.r11.u32, ctx.r31.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82405084
	__restgprlr_23(ctx, base);
	return;
loc_821EBF54:
	// lwz r10,-3928(r23)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r23.u32 + -3928);
	// add r9,r30,r31
	ctx.r9.u64 = ctx.r30.u64 + ctx.r31.u64;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r7,20(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// stwx r7,r8,r11
	REX_STORE_U32(ctx.r8.u32 + ctx.r11.u32, ctx.r7.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82405084
	__restgprlr_23(ctx, base);
	return;
loc_821EBF74:
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x821ebfac
	if (!ctx.cr6.eq) goto loc_821EBFAC;
	// rlwinm r11,r30,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 1) & 0xFFFFFFFE;
	// li r10,3
	ctx.r10.s64 = 3;
	// add r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 + ctx.r11.u64;
	// li r31,0
	ctx.r31.s64 = 0;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r9,-32127
	ctx.r9.s64 = -2105475072;
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_821EBF9C:
	// lwz r10,-23108(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + -23108);
	// stwx r31,r11,r10
	REX_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r31.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x821ebf9c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_821EBF9C;
loc_821EBFAC:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82405084
	__restgprlr_23(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_821F67A8) {
	REX_FUNC_PROLOGUE();
	// stw r4,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, ctx.r4.u32);
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r3,r3,28
	ctx.r3.s64 = ctx.r3.s64 + 28;
	// b 0x8219f508
	REX_MUSTTAIL return sub_8219F508(ctx, base);
}

DEFINE_REX_FUNC(sub_821F75A8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,24(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x821f75cc
	if (ctx.cr6.eq) goto loc_821F75CC;
	// bl 0x821f73f8
	ctx.lr = 0x821F75CC;
	sub_821F73F8(ctx, base);
loc_821F75CC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821F8CF8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-128
	ctx.r31.s64 = ctx.r12.s64 + -128;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// bl 0x82197500
	ctx.lr = 0x821F8D10;
	sub_82197500(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_821FAA40) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// clrlwi r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r8,r6
	ctx.r8.u64 = ctx.r6.u64;
	// lfs f13,-17256(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -17256);
	ctx.f13.f64 = f64(temp.f32);
loc_821FAA5C:
	// lhz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r3.u32 + 4);
	// extsw r9,r10
	ctx.r9.s64 = ctx.r10.s32;
	// std r9,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r9.u64);
	// lfd f0,-16(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f12,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f12.f64 = f64(ctx.f0.s64);
	// frsp f11,f12
	ctx.f11.f64 = f64(f32(ctx.f12.f64));
	// fmuls f0,f11,f1
	ctx.f0.f64 = f64(f32(ctx.f11.f64 * ctx.f1.f64));
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// blt cr6,0x821faa84
	if (ctx.cr6.lt) goto loc_821FAA84;
	// fmr f0,f13
	ctx.f0.f64 = ctx.f13.f64;
loc_821FAA84:
	// fctidz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(0x8000000000000000ULL) : (ctx.f0.f64 >= 0x1p63) ? LLONG_MAX : simde_mm_cvttsd_si64(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,-8(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -8, ctx.f0.u64);
	// lwz r10,20(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// lbzx r7,r10,r11
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// lbz r9,-1(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + -1);
	// subf. r5,r9,r7
	ctx.r5.u64 = ctx.r7.u64 - ctx.r9.u64;
	ctx.cr0.Compare<i32>(ctx.r5.s32, 0, ctx.xer);
	// ble 0x821faabc
	if (!ctx.cr0.gt) goto loc_821FAABC;
	// lwz r10,20(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// lbzx r7,r10,r11
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// subf r5,r9,r7
	ctx.r5.u64 = ctx.r7.u64 - ctx.r9.u64;
	// stbx r5,r10,r11
	REX_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r5.u8);
	// b 0x821faac0
	goto loc_821FAAC0;
loc_821FAABC:
	// stbx r6,r10,r11
	REX_STORE_U8(ctx.r10.u32 + ctx.r11.u32, ctx.r6.u8);
loc_821FAAC0:
	// lwz r10,20(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r7,4(r10)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + 4);
	// subf. r5,r9,r7
	ctx.r5.u64 = ctx.r7.u64 - ctx.r9.u64;
	ctx.cr0.Compare<i32>(ctx.r5.s32, 0, ctx.xer);
	// ble 0x821faaf8
	if (!ctx.cr0.gt) goto loc_821FAAF8;
	// lwz r10,20(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r7,r10,4
	ctx.r7.s64 = ctx.r10.s64 + 4;
	// lbz r7,4(r10)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + 4);
	// subf r5,r9,r7
	ctx.r5.u64 = ctx.r7.u64 - ctx.r9.u64;
	// stb r5,4(r10)
	REX_STORE_U8(ctx.r10.u32 + 4, ctx.r5.u8);
	// b 0x821faafc
	goto loc_821FAAFC;
loc_821FAAF8:
	// stb r6,4(r10)
	REX_STORE_U8(ctx.r10.u32 + 4, ctx.r6.u8);
loc_821FAAFC:
	// addi r10,r8,1
	ctx.r10.s64 = ctx.r8.s64 + 1;
	// clrlwi r8,r10,24
	ctx.r8.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r8,4
	ctx.cr6.Compare<u32>(ctx.r8.u32, 4, ctx.xer);
	// blt cr6,0x821faa5c
	if (ctx.cr6.lt) goto loc_821FAA5C;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82201A88) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stfd f31,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,12(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,160(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 160);
	// rlwinm r9,r10,0,25,25
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x40;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x82201ae0
	if (!ctx.cr6.eq) goto loc_82201AE0;
	// lwz r9,168(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 168);
	// ori r10,r10,64
	ctx.r10.u64 = ctx.r10.u64 | 64;
	// addi r4,r11,16
	ctx.r4.s64 = ctx.r11.s64 + 16;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// stw r10,160(r11)
	REX_STORE_U32(ctx.r11.u32 + 160, ctx.r10.u32);
	// addi r3,r11,80
	ctx.r3.s64 = ctx.r11.s64 + 80;
	// beq cr6,0x82201adc
	if (ctx.cr6.eq) goto loc_82201ADC;
	// addi r5,r9,80
	ctx.r5.s64 = ctx.r9.s64 + 80;
	// bl 0x8219fa28
	ctx.lr = 0x82201AD8;
	sub_8219FA28(ctx, base);
	// b 0x82201ae0
	goto loc_82201AE0;
loc_82201ADC:
	// bl 0x8219f508
	ctx.lr = 0x82201AE0;
	sub_8219F508(ctx, base);
loc_82201AE0:
	// lwz r11,24(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82201b8c
	if (ctx.cr6.eq) goto loc_82201B8C;
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r3,r11,128
	ctx.r3.s64 = ctx.r11.s64 + 128;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lfs f0,128(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 128);
	ctx.f0.f64 = f64(temp.f32);
	// li r5,5
	ctx.r5.s64 = 5;
	// lfs f31,6608(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 6608);
	ctx.f31.f64 = f64(temp.f32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// stfs f0,88(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lfs f13,132(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 132);
	ctx.f13.f64 = f64(temp.f32);
	// fsubs f12,f13,f31
	ctx.f12.f64 = f64(f32(ctx.f13.f64 - ctx.f31.f64));
	// stfs f12,92(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// lfs f11,136(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 136);
	ctx.f11.f64 = f64(temp.f32);
	// stfs f11,96(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// bl 0x821d30a0
	ctx.lr = 0x82201B30;
	sub_821D30A0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82201b8c
	if (ctx.cr6.eq) goto loc_82201B8C;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f13,80(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = f64(temp.f32);
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// lfs f12,60(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 60);
	ctx.f12.f64 = f64(temp.f32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f0,2668(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2668);
	ctx.f0.f64 = f64(temp.f32);
	// fsubs f11,f0,f13
	ctx.f11.f64 = f64(f32(ctx.f0.f64 - ctx.f13.f64));
	// stfs f11,32(r31)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r31.u32 + 32, temp.u32);
	// lfs f0,6612(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 6612);
	ctx.f0.f64 = f64(temp.f32);
	// fmadds f10,f13,f31,f0
	ctx.f10.f64 = f64(f32(std::fma(ctx.f13.f64, ctx.f31.f64, ctx.f0.f64)));
	// fmuls f9,f12,f11
	ctx.f9.f64 = f64(f32(ctx.f12.f64 * ctx.f11.f64));
	// stfs f9,28(r31)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r31.u32 + 28, temp.u32);
	// lfs f8,128(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 128);
	ctx.f8.f64 = f64(temp.f32);
	// stfs f8,36(r31)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r31.u32 + 36, temp.u32);
	// lfs f7,132(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 132);
	ctx.f7.f64 = f64(temp.f32);
	// fsubs f4,f7,f10
	ctx.f4.f64 = f64(f32(ctx.f7.f64 - ctx.f10.f64));
	// stfs f7,40(r31)
	temp.f32 = f32(ctx.f7.f64);
	REX_STORE_U32(ctx.r31.u32 + 40, temp.u32);
	// fmr f5,f7
	ctx.f5.f64 = ctx.f7.f64;
	// lfs f6,136(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 136);
	ctx.f6.f64 = f64(temp.f32);
	// stfs f6,44(r31)
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r31.u32 + 44, temp.u32);
	// stfs f4,40(r31)
	temp.f32 = f32(ctx.f4.f64);
	REX_STORE_U32(ctx.r31.u32 + 40, temp.u32);
loc_82201B8C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f31,-24(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8220A9F0) {
	REX_FUNC_PROLOGUE();
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x821d1d00
	REX_MUSTTAIL return sub_821D1D00(ctx, base);
}

DEFINE_REX_FUNC(sub_8220B9E8) {
	REX_FUNC_PROLOGUE();
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405028
	ctx.lr = 0x8220B9F0;
	__savegprlr_20(ctx, base);
	// lis r11,7330
	ctx.r11.s64 = 480378880;
	// lwz r9,4(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lis r10,2730
	ctx.r10.s64 = 178913280;
	// lis r8,-17817
	ctx.r8.s64 = -1167654912;
	// lis r7,-3702
	ctx.r7.s64 = -242614272;
	// ori r11,r11,25961
	ctx.r11.u64 = ctx.r11.u64 | 25961;
	// ori r10,r10,49540
	ctx.r10.u64 = ctx.r10.u64 | 49540;
	// ori r8,r8,61110
	ctx.r8.u64 = ctx.r8.u64 | 61110;
	// stw r11,-192(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -192, ctx.r11.u32);
	// ori r7,r7,22868
	ctx.r7.u64 = ctx.r7.u64 | 22868;
	// stw r10,-188(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -188, ctx.r10.u32);
	// lis r31,-16693
	ctx.r31.s64 = -1093992448;
	// stw r8,-184(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -184, ctx.r8.u32);
	// lis r30,-23652
	ctx.r30.s64 = -1550057472;
	// stw r7,-180(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -180, ctx.r7.u32);
	// lis r6,-23684
	ctx.r6.s64 = -1552154624;
	// lis r5,18178
	ctx.r5.s64 = 1191313408;
	// lis r4,-12073
	ctx.r4.s64 = -791216128;
	// lis r3,-25224
	ctx.r3.s64 = -1653080064;
	// lis r29,-27712
	ctx.r29.s64 = -1816133632;
	// lis r28,-31288
	ctx.r28.s64 = -2050490368;
	// ori r11,r31,53139
	ctx.r11.u64 = ctx.r31.u64 | 53139;
	// ori r10,r30,2590
	ctx.r10.u64 = ctx.r30.u64 | 2590;
	// ori r6,r6,57335
	ctx.r6.u64 = ctx.r6.u64 | 57335;
	// stw r11,-160(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -160, ctx.r11.u32);
	// ori r5,r5,31240
	ctx.r5.u64 = ctx.r5.u64 | 31240;
	// stw r10,-156(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -156, ctx.r10.u32);
	// ori r4,r4,52804
	ctx.r4.u64 = ctx.r4.u64 | 52804;
	// stw r6,-176(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -176, ctx.r6.u32);
	// ori r3,r3,6156
	ctx.r3.u64 = ctx.r3.u64 | 6156;
	// stw r5,-172(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -172, ctx.r5.u32);
	// ori r8,r29,62014
	ctx.r8.u64 = ctx.r29.u64 | 62014;
	// stw r4,-168(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -168, ctx.r4.u32);
	// ori r7,r28,22227
	ctx.r7.u64 = ctx.r28.u64 | 22227;
	// stw r3,-164(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -164, ctx.r3.u32);
	// lis r23,24501
	ctx.r23.s64 = 1605697536;
	// stw r8,-152(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -152, ctx.r8.u32);
	// lis r22,4634
	ctx.r22.s64 = 303693824;
	// stw r7,-148(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -148, ctx.r7.u32);
	// lis r27,13573
	ctx.r27.s64 = 889520128;
	// lis r26,32488
	ctx.r26.s64 = 2129133568;
	// lis r25,11294
	ctx.r25.s64 = 740163584;
	// lis r24,-14240
	ctx.r24.s64 = -933232640;
	// lis r21,12713
	ctx.r21.s64 = 833159168;
	// lis r20,11518
	ctx.r20.s64 = 754843648;
	// ori r11,r23,22803
	ctx.r11.u64 = ctx.r23.u64 | 22803;
	// ori r10,r22,36699
	ctx.r10.u64 = ctx.r22.u64 | 36699;
	// ori r6,r27,31201
	ctx.r6.u64 = ctx.r27.u64 | 31201;
	// stw r11,-128(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -128, ctx.r11.u32);
	// ori r5,r26,52739
	ctx.r5.u64 = ctx.r26.u64 | 52739;
	// stw r10,-124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -124, ctx.r10.u32);
	// ori r4,r25,18592
	ctx.r4.u64 = ctx.r25.u64 | 18592;
	// stw r6,-144(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -144, ctx.r6.u32);
	// ori r3,r24,60767
	ctx.r3.u64 = ctx.r24.u64 | 60767;
	// stw r5,-140(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -140, ctx.r5.u32);
	// ori r8,r21,22724
	ctx.r8.u64 = ctx.r21.u64 | 22724;
	// stw r4,-136(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -136, ctx.r4.u32);
	// ori r7,r20,40265
	ctx.r7.u64 = ctx.r20.u64 | 40265;
	// stw r3,-132(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -132, ctx.r3.u32);
	// stw r8,-120(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -120, ctx.r8.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r7,-116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -116, ctx.r7.u32);
	// addi r11,r1,-192
	ctx.r11.s64 = ctx.r1.s64 + -192;
loc_8220BAEC:
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplw cr6,r9,r8
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x8220bb10
	if (ctx.cr6.eq) goto loc_8220BB10;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmpwi cr6,r10,20
	ctx.cr6.Compare<i32>(ctx.r10.s32, 20, ctx.xer);
	// blt cr6,0x8220baec
	if (ctx.cr6.lt) goto loc_8220BAEC;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82405078
	__restgprlr_20(ctx, base);
	return;
loc_8220BB10:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82405078
	__restgprlr_20(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82214CD4) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// addi r31,r12,-160
	ctx.r31.s64 = ctx.r12.s64 + -160;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,180(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 180);
	// bl 0x821e7ee8
	ctx.lr = 0x82214CEC;
	sub_821E7EE8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82215C98) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82215cc4
	if (ctx.cr6.eq) goto loc_82215CC4;
	// bl 0x821d1d00
	ctx.lr = 0x82215CC4;
	sub_821D1D00(ctx, base);
loc_82215CC4:
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82215cd4
	if (ctx.cr6.eq) goto loc_82215CD4;
	// bl 0x821d1d00
	ctx.lr = 0x82215CD4;
	sub_821D1D00(ctx, base);
loc_82215CD4:
	// lwz r3,16(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82215ce4
	if (ctx.cr6.eq) goto loc_82215CE4;
	// bl 0x821d1d00
	ctx.lr = 0x82215CE4;
	sub_821D1D00(ctx, base);
loc_82215CE4:
	// lwz r3,40(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 40);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82215cf4
	if (ctx.cr6.eq) goto loc_82215CF4;
	// bl 0x821d1d00
	ctx.lr = 0x82215CF4;
	sub_821D1D00(ctx, base);
loc_82215CF4:
	// clrlwi r11,r30,31
	ctx.r11.u64 = ctx.r30.u32 & 0x1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82215d0c
	if (ctx.cr6.eq) goto loc_82215D0C;
	// bl 0x82197500
	ctx.lr = 0x82215D08;
	sub_82197500(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_82215D0C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82219400) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x82219408;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// lis r3,-10485
	ctx.r3.s64 = -687144960;
	// ori r3,r3,28856
	ctx.r3.u64 = ctx.r3.u64 | 28856;
	// bl 0x82225348
	ctx.lr = 0x8221941C;
	sub_82225348(ctx, base);
	// lis r30,-32127
	ctx.r30.s64 = -2105475072;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r11,-3928(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + -3928);
	// lwz r3,12(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// bl 0x821e7858
	ctx.lr = 0x82219430;
	sub_821E7858(ctx, base);
	// stw r3,60(r31)
	REX_STORE_U32(ctx.r31.u32 + 60, ctx.r3.u32);
	// cmpwi cr6,r29,3
	ctx.cr6.Compare<i32>(ctx.r29.s32, 3, ctx.xer);
	// bne cr6,0x82219450
	if (!ctx.cr6.eq) goto loc_82219450;
	// lwz r11,-3928(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + -3928);
	// lwz r11,20(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// stw r11,56(r31)
	REX_STORE_U32(ctx.r31.u32 + 56, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
loc_82219450:
	// lis r11,17021
	ctx.r11.s64 = 1115488256;
	// ori r10,r11,7492
	ctx.r10.u64 = ctx.r11.u64 | 7492;
	// stw r10,56(r31)
	REX_STORE_U32(ctx.r31.u32 + 56, ctx.r10.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8221BF70) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r3,-2359
	ctx.r3.s64 = -154599424;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// ori r3,r3,43892
	ctx.r3.u64 = ctx.r3.u64 | 43892;
	// bl 0x82225348
	ctx.lr = 0x8221BF90;
	sub_82225348(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8221bfe0
	if (ctx.cr6.eq) goto loc_8221BFE0;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lwz r11,-3928(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + -3928);
	// lhz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r11.u32 + 8);
	// cmplwi cr6,r10,1
	ctx.cr6.Compare<u32>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x8221bfd4
	if (!ctx.cr6.eq) goto loc_8221BFD4;
	// lwz r11,12(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// lwz r11,28(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// beq cr6,0x8221bfc8
	if (ctx.cr6.eq) goto loc_8221BFC8;
	// ori r10,r11,2
	ctx.r10.u64 = ctx.r11.u64 | 2;
	// stw r10,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, ctx.r10.u32);
	// b 0x8221bfe0
	goto loc_8221BFE0;
loc_8221BFC8:
	// rlwinm r10,r11,0,31,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r10,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, ctx.r10.u32);
	// b 0x8221bfe0
	goto loc_8221BFE0;
loc_8221BFD4:
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// addi r3,r11,-20848
	ctx.r3.s64 = ctx.r11.s64 + -20848;
	// bl 0x822261b0
	ctx.lr = 0x8221BFE0;
	sub_822261B0(ctx, base);
loc_8221BFE0:
	// cmpwi cr6,r31,-1
	ctx.cr6.Compare<i32>(ctx.r31.s32, -1, ctx.xer);
	// beq cr6,0x8221c004
	if (ctx.cr6.eq) goto loc_8221C004;
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// rlwinm r10,r31,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r11,r11,-3784
	ctx.r11.s64 = ctx.r11.s64 + -3784;
	// li r9,0
	ctx.r9.s64 = 0;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// sth r9,0(r11)
	REX_STORE_U16(ctx.r11.u32 + 0, ctx.r9.u16);
	// sth r9,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r9.u16);
loc_8221C004:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82220B30) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// cmpwi cr6,r4,1
	ctx.cr6.Compare<i32>(ctx.r4.s32, 1, ctx.xer);
	// bne cr6,0x82220b40
	if (!ctx.cr6.eq) goto loc_82220B40;
	// li r11,3
	ctx.r11.s64 = 3;
	// b 0x82220b64
	goto loc_82220B64;
loc_82220B40:
	// cmpwi cr6,r4,2
	ctx.cr6.Compare<i32>(ctx.r4.s32, 2, ctx.xer);
	// bne cr6,0x82220b50
	if (!ctx.cr6.eq) goto loc_82220B50;
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x82220b64
	goto loc_82220B64;
loc_82220B50:
	// addi r11,r4,-3
	ctx.r11.s64 = ctx.r4.s64 + -3;
	// li r10,2
	ctx.r10.s64 = 2;
	// addic r9,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// subfe r7,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r7.u64 = ~ctx.r8.u64 + ctx.r8.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// and r11,r7,r10
	ctx.r11.u64 = ctx.r7.u64 & ctx.r10.u64;
loc_82220B64:
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lfs f0,24(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 24);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,32(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f12,40(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 40);
	ctx.f12.f64 = f64(temp.f32);
	// fsubs f11,f13,f0
	ctx.f11.f64 = f64(f32(ctx.f13.f64 - ctx.f0.f64));
	// lfs f10,44(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 44);
	ctx.f10.f64 = f64(temp.f32);
	// fdivs f9,f12,f10
	ctx.f9.f64 = f64(f32(ctx.f12.f64 / ctx.f10.f64));
	// fmadds f8,f11,f9,f0
	ctx.f8.f64 = f64(f32(std::fma(ctx.f11.f64, ctx.f9.f64, ctx.f0.f64)));
	// stfs f8,0(r5)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lfs f5,28(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 28);
	ctx.f5.f64 = f64(temp.f32);
	// lfs f4,36(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 36);
	ctx.f4.f64 = f64(temp.f32);
	// lfs f7,40(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 40);
	ctx.f7.f64 = f64(temp.f32);
	// lfs f6,44(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 44);
	ctx.f6.f64 = f64(temp.f32);
	// fdivs f2,f7,f6
	ctx.f2.f64 = f64(f32(ctx.f7.f64 / ctx.f6.f64));
	// fsubs f3,f4,f5
	ctx.f3.f64 = f64(f32(ctx.f4.f64 - ctx.f5.f64));
	// fmadds f1,f3,f2,f5
	ctx.f1.f64 = f64(f32(std::fma(ctx.f3.f64, ctx.f2.f64, ctx.f5.f64)));
	// stfs f1,0(r6)
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82224718) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// bl 0x824062c0
	ctx.lr = 0x82224730;
	sub_824062C0(ctx, base);
	// lis r11,-11855
	ctx.r11.s64 = -776929280;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// ori r10,r11,47385
	ctx.r10.u64 = ctx.r11.u64 | 47385;
	// cmpwi cr6,r31,-1
	ctx.cr6.Compare<i32>(ctx.r31.s32, -1, ctx.xer);
	// mulhw r11,r3,r10
	ctx.r11.s64 = (static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r10.s32)) >> 32;
	// lfs f0,7464(r9)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 7464);
	ctx.f0.f64 = f64(temp.f32);
	// add r8,r11,r3
	ctx.r8.u64 = ctx.r11.u64 + ctx.r3.u64;
	// srawi r11,r8,13
	ctx.xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1FFF) != 0);
	ctx.r11.s64 = ctx.r8.s32 >> 13;
	// rlwinm r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0x1;
	// add r7,r11,r10
	ctx.r7.u64 = ctx.r11.u64 + ctx.r10.u64;
	// mulli r6,r7,10001
	ctx.r6.s64 = static_cast<i64>(ctx.r7.u64 * static_cast<u64>(10001));
	// subf r5,r6,r3
	ctx.r5.u64 = ctx.r3.u64 - ctx.r6.u64;
	// extsw r4,r5
	ctx.r4.s64 = ctx.r5.s32;
	// std r4,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r4.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f13
	ctx.f12.f64 = f64(ctx.f13.s64);
	// frsp f11,f12
	ctx.f11.f64 = f64(f32(ctx.f12.f64));
	// fmuls f0,f11,f0
	ctx.f0.f64 = f64(f32(ctx.f11.f64 * ctx.f0.f64));
	// beq cr6,0x822247a0
	if (ctx.cr6.eq) goto loc_822247A0;
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// rlwinm r11,r31,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r10,r10,-3784
	ctx.r10.s64 = ctx.r10.s64 + -3784;
	// li r9,2
	ctx.r9.s64 = 2;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// stfs f0,4(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// sth r9,0(r11)
	REX_STORE_U16(ctx.r11.u32 + 0, ctx.r9.u16);
	// sth r8,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r8.u16);
loc_822247A0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822284D8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// addi r4,r3,8
	ctx.r4.s64 = ctx.r3.s64 + 8;
	// clrlwi r3,r11,24
	ctx.r3.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x82402d88
	ctx.lr = 0x822284F4;
	sub_82402D88(ctx, base);
	// extsb r3,r3
	ctx.r3.s64 = ctx.r3.s8;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82229238) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x82229240;
	__savegprlr_28(ctx, base);
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r31,0
	ctx.r31.s64 = 0;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// stw r31,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822292e0
	if (ctx.cr6.eq) goto loc_822292E0;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x822292e0
	if (!ctx.cr6.eq) goto loc_822292E0;
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x82197b50
	ctx.lr = 0x82229270;
	sub_82197B50(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822292ac
	if (ctx.cr6.eq) goto loc_822292AC;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r31,3
	ctx.r31.s64 = 3;
	// bl 0x822291e0
	ctx.lr = 0x8222928C;
	sub_822291E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82229088
	ctx.lr = 0x82229298;
	sub_82229088(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x822283f8
	ctx.lr = 0x822292A8;
	sub_822283F8(ctx, base);
	// b 0x822292b0
	goto loc_822292B0;
loc_822292AC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822292B0:
	// rlwinm r11,r31,0,30,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 0) & 0x2;
	// stw r3,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r3.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822292cc
	if (ctx.cr6.eq) goto loc_822292CC;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// rlwinm r31,r31,0,31,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// bl 0x82229120
	ctx.lr = 0x822292CC;
	sub_82229120(ctx, base);
loc_822292CC:
	// clrlwi r11,r31,31
	ctx.r11.u64 = ctx.r31.u32 & 0x1;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822292e0
	if (ctx.cr6.eq) goto loc_822292E0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82120508
	ctx.lr = 0x822292E0;
	sub_82120508(ctx, base);
loc_822292E0:
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8222EC30) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// stw r4,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r4.u32);
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r5,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r5.u32);
	// addi r9,r11,-13944
	ctx.r9.s64 = ctx.r11.s64 + -13944;
	// stw r10,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8222FAB8) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// stw r4,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r4.u32);
	// li r10,-1
	ctx.r10.s64 = -1;
	// addi r9,r11,-13656
	ctx.r9.s64 = ctx.r11.s64 + -13656;
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r10,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// stw r8,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r8.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82230160) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x82230168;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r3,8(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8223018C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r9,12(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 12);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r7,8(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 8);
	// mtctr r7
	ctx.ctr.u64 = ctx.r7.u64;
	// bctrl 
	ctx.lr = 0x822301B0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8222bf48
	ctx.lr = 0x822301BC;
	sub_8222BF48(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// li r3,48
	ctx.r3.s64 = 48;
	// bl 0x82197b50
	ctx.lr = 0x822301C8;
	sub_82197B50(ctx, base);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x822301fc
	if (ctx.cr6.eq) goto loc_822301FC;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x8222a998
	ctx.lr = 0x822301E4;
	sub_8222A998(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8222bf08
	ctx.lr = 0x822301F0;
	sub_8222BF08(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
loc_822301FC:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8222bf08
	ctx.lr = 0x82230208;
	sub_8222BF08(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82235E20) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// lwz r3,-8(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + -8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822361A4) {
	REX_FUNC_PROLOGUE();
	// li r3,-1
	ctx.r3.s64 = -1;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82236470) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r5,32(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 32, ctx.r5.u64);
	// std r6,40(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 40, ctx.r6.u64);
	// std r7,48(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 48, ctx.r7.u64);
	// std r8,56(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 56, ctx.r8.u64);
	// std r9,64(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 64, ctx.r9.u64);
	// std r10,72(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 72, ctx.r10.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r5,80(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82406ae8
	ctx.lr = 0x822364A8;
	sub_82406AE8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82238688) {
	REX_FUNC_PROLOGUE();
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// lis r9,-8531
	ctx.r9.s64 = -559087616;
	// lwz r10,-12(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + -12);
	// lwz r6,-8(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + -8);
	// addi r4,r4,-16
	ctx.r4.s64 = ctx.r4.s64 + -16;
	// ori r8,r9,48879
	ctx.r8.u64 = ctx.r9.u64 | 48879;
	// addi r5,r10,16
	ctx.r5.s64 = ctx.r10.s64 + 16;
	// stw r8,-16(r11)
	REX_STORE_U32(ctx.r11.u32 + -16, ctx.r8.u32);
	// b 0x82238190
	REX_MUSTTAIL return sub_82238190(ctx, base);
}

DEFINE_REX_FUNC(sub_82239068) {
	REX_FUNC_PROLOGUE();
	// lwz r3,8(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctr 
	REX_TAIL_INDIRECT_FUNC(ctx.ctr.u32);
}

DEFINE_REX_FUNC(sub_82239540) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405044
	ctx.lr = 0x82239548;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r28,12(r3)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// cmplwi cr6,r5,1
	ctx.cr6.Compare<u32>(ctx.r5.u32, 1, ctx.xer);
	// blt cr6,0x82239580
	if (ctx.cr6.lt) goto loc_82239580;
	// beq cr6,0x82239578
	if (ctx.cr6.eq) goto loc_82239578;
	// cmplwi cr6,r5,3
	ctx.cr6.Compare<u32>(ctx.r5.u32, 3, ctx.xer);
	// bge cr6,0x82239584
	if (!ctx.cr6.lt) goto loc_82239584;
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// subf r28,r4,r10
	ctx.r28.u64 = ctx.r10.u64 - ctx.r4.u64;
	// b 0x82239584
	goto loc_82239584;
loc_82239578:
	// add r28,r28,r4
	ctx.r28.u64 = ctx.r28.u64 + ctx.r4.u64;
	// b 0x82239584
	goto loc_82239584;
loc_82239580:
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
loc_82239584:
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// blt cr6,0x82239620
	if (ctx.cr6.lt) goto loc_82239620;
	// lwz r30,8(r27)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r27.u32 + 8);
	// lwz r11,4(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// cmpw cr6,r28,r11
	ctx.cr6.Compare<i32>(ctx.r28.s32, ctx.r11.s32, ctx.xer);
	// ble cr6,0x82239610
	if (!ctx.cr6.gt) goto loc_82239610;
	// rotlwi r29,r11,0
	ctx.r29.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// addi r31,r28,1
	ctx.r31.s64 = ctx.r28.s64 + 1;
	// cmpw cr6,r31,r29
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r29.s32, ctx.xer);
	// ble cr6,0x82239604
	if (!ctx.cr6.gt) goto loc_82239604;
	// lwz r11,8(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// clrlwi r11,r11,2
	ctx.r11.u64 = ctx.r11.u32 & 0x3FFFFFFF;
	// cmpw cr6,r11,r31
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r31.s32, ctx.xer);
	// bge cr6,0x822395dc
	if (!ctx.cr6.lt) goto loc_822395DC;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpw cr6,r31,r11
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x822395cc
	if (ctx.cr6.lt) goto loc_822395CC;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_822395CC:
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8223bbe0
	ctx.lr = 0x822395DC;
	sub_8223BBE0(ctx, base);
loc_822395DC:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// cmpw cr6,r29,r31
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r31.s32, ctx.xer);
	// bge cr6,0x82239604
	if (!ctx.cr6.lt) goto loc_82239604;
	// subf r10,r29,r31
	ctx.r10.u64 = ctx.r31.u64 - ctx.r29.u64;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// li r10,0
	ctx.r10.s64 = 0;
loc_822395F4:
	// lwz r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// stbx r10,r11,r9
	REX_STORE_U8(ctx.r11.u32 + ctx.r9.u32, ctx.r10.u8);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// bdnz 0x822395f4
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_822395F4;
loc_82239604:
	// stw r31,4(r30)
	REX_STORE_U32(ctx.r30.u32 + 4, ctx.r31.u32);
	// lwz r11,8(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 8);
	// stw r28,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r28.u32);
loc_82239610:
	// stw r28,12(r27)
	REX_STORE_U32(ctx.r27.u32 + 12, ctx.r28.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
loc_82239620:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82240420) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// bl 0x82243838
	ctx.lr = 0x8224043C;
	sub_82243838(ctx, base);
	// addi r3,r31,36
	ctx.r3.s64 = ctx.r31.s64 + 36;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82243ce8
	ctx.lr = 0x8224044C;
	sub_82243CE8(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r11,40(r31)
	REX_STORE_U32(ctx.r31.u32 + 40, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,44(r31)
	REX_STORE_U32(ctx.r31.u32 + 44, ctx.r11.u32);
	// stb r11,32(r31)
	REX_STORE_U8(ctx.r31.u32 + 32, ctx.r11.u8);
	// stw r10,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r10.u32);
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822423E0) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32127
	ctx.r11.s64 = -2105475072;
	// addi r3,r11,64
	ctx.r3.s64 = ctx.r11.s64 + 64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822425E0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,4(r4)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f0.f64 = f64(temp.f32);
	// addi r10,r1,-16
	ctx.r10.s64 = ctx.r1.s64 + -16;
	// fneg f12,f0
	ctx.f12.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// addi r9,r1,-16
	ctx.r9.s64 = ctx.r1.s64 + -16;
	// lfs f13,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f13.f64 = f64(temp.f32);
	// addi r7,r1,-16
	ctx.r7.s64 = ctx.r1.s64 + -16;
	// stfs f13,-12(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -12, temp.u32);
	// stfs f12,-8(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, temp.u32);
	// li r8,16
	ctx.r8.s64 = 16;
	// lfs f0,2652(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// li r6,32
	ctx.r6.s64 = 32;
	// stfs f0,-16(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// stfs f0,-4(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -4, temp.u32);
	// lvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v0,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lfs f11,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,0(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f10.f64 = f64(temp.f32);
	// fneg f9,f11
	ctx.f9.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// stfs f0,-12(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -12, temp.u32);
	// stfs f0,-4(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -4, temp.u32);
	// stfs f9,-16(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// stfs f10,-8(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, temp.u32);
	// lvx128 v13,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v13,r3,r8
	ea = (ctx.r3.u32 + ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lfs f8,0(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f8.f64 = f64(temp.f32);
	// lfs f7,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f7.f64 = f64(temp.f32);
	// fneg f6,f8
	ctx.f6.u64 = ctx.f8.u64 ^ 0x8000000000000000;
	// stfs f0,-8(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, temp.u32);
	// stfs f0,-4(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -4, temp.u32);
	// stfs f6,-12(r1)
	temp.f32 = f32(ctx.f6.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -12, temp.u32);
	// stfs f7,-16(r1)
	temp.f32 = f32(ctx.f7.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// lvx128 v12,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v12,r3,r6
	ea = (ctx.r3.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82247AD0) {
	REX_FUNC_PROLOGUE();
	// lhz r11,18(r5)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r5.u32 + 18);
	// stw r5,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r5.u32);
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82247CE8) {
	REX_FUNC_PROLOGUE();
	// rlwinm r11,r4,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// add r11,r4,r11
	ctx.r11.u64 = ctx.r4.u64 + ctx.r11.u64;
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 + ctx.r10.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82249180) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r13)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r5,24
	ctx.r5.s64 = 24;
	// li r4,128
	ctx.r4.s64 = 128;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwzx r3,r10,r11
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x82238108
	ctx.lr = 0x822491AC;
	sub_82238108(ctx, base);
	// li r10,16
	ctx.r10.s64 = 16;
	// stw r3,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// li r9,15
	ctx.r9.s64 = 15;
	// stw r11,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// stw r9,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r9.u32);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// li r10,-1
	ctx.r10.s64 = -1;
loc_822491CC:
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// stwx r10,r11,r9
	REX_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r10.u32);
	// addi r11,r11,8
	ctx.r11.s64 = ctx.r11.s64 + 8;
	// bdnz 0x822491cc
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_822491CC;
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	// stw r10,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8224F758) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405030
	ctx.lr = 0x8224F760;
	__savegprlr_22(ctx, base);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82248888
	ctx.lr = 0x8224F780;
	sub_82248888(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82245be8
	ctx.lr = 0x8224F788;
	sub_82245BE8(ctx, base);
	// li r22,0
	ctx.r22.s64 = 0;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// mr r28,r22
	ctx.r28.u64 = ctx.r22.u64;
	// ble cr6,0x8224f7f4
	if (!ctx.cr6.gt) goto loc_8224F7F4;
loc_8224F79C:
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82245c78
	ctx.lr = 0x8224F7A8;
	sub_82245C78(ctx, base);
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8224f7e8
	if (ctx.cr6.eq) goto loc_8224F7E8;
	// bl 0x82246c38
	ctx.lr = 0x8224F7BC;
	sub_82246C38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82248948
	ctx.lr = 0x8224F7C8;
	sub_82248948(ctx, base);
	// lwz r11,8(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 8);
	// cmpw cr6,r3,r11
	ctx.cr6.Compare<i32>(ctx.r3.s32, ctx.r11.s32, ctx.xer);
	// ble cr6,0x8224f7e8
	if (!ctx.cr6.gt) goto loc_8224F7E8;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82246c38
	ctx.lr = 0x8224F7DC;
	sub_82246C38(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// bl 0x8224f758
	ctx.lr = 0x8224F7E8;
	sub_8224F758(ctx, base);
loc_8224F7E8:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// cmpw cr6,r28,r27
	ctx.cr6.Compare<i32>(ctx.r28.s32, ctx.r27.s32, ctx.xer);
	// blt cr6,0x8224f79c
	if (ctx.cr6.lt) goto loc_8224F79C;
loc_8224F7F4:
	// lis r11,-32768
	ctx.r11.s64 = -2147483648;
	// stw r22,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r22.u32);
	// stw r22,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r22.u32);
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// stw r11,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8224f840
	if (ctx.cr6.eq) goto loc_8224F840;
loc_8224F810:
	// stw r31,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r31.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x822936a8
	ctx.lr = 0x8224F82C;
	sub_822936A8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82245990
	ctx.lr = 0x8224F834;
	sub_82245990(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x8224f810
	if (!ctx.cr6.eq) goto loc_8224F810;
loc_8224F840:
	// lwz r11,92(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// mr r31,r22
	ctx.r31.u64 = ctx.r22.u64;
	// lbz r26,0(r25)
	ctx.r26.u64 = REX_LOAD_U8(ctx.r25.u32 + 0);
	// li r27,1
	ctx.r27.s64 = 1;
	// mr r23,r22
	ctx.r23.u64 = ctx.r22.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x8224fa10
	if (!ctx.cr6.gt) goto loc_8224FA10;
	// mr r24,r22
	ctx.r24.u64 = ctx.r22.u64;
loc_8224F860:
	// lwz r11,88(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// mr r30,r22
	ctx.r30.u64 = ctx.r22.u64;
	// lwzx r28,r24,r11
	ctx.r28.u64 = REX_LOAD_U32(ctx.r24.u32 + ctx.r11.u32);
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82245a68
	ctx.lr = 0x8224F874;
	sub_82245A68(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x8224f8cc
	if (!ctx.cr6.gt) goto loc_8224F8CC;
loc_8224F87C:
	// rotlwi r11,r31,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r31.u32, 1);
	// divw r10,r31,r26
	ctx.r10.u64 = static_cast<u32>((ctx.r26.s32 && !(ctx.r31.s32 == INT32_MIN && ctx.r26.s32 == -1)) ? ctx.r31.s32 / ctx.r26.s32 : 0);
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// mullw r8,r10,r26
	ctx.r8.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r26.s32);
	// andc r7,r26,r9
	ctx.r7.u64 = ctx.r26.u64 & ~ctx.r9.u64;
	// twllei r26,0
	if (ctx.r26.s32 == 0 || ctx.r26.u32 < 0u) ppc_trap(ctx, base, 0);
	// subf. r11,r8,r31
	ctx.r11.u64 = ctx.r31.u64 - ctx.r8.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// twlgei r7,-1
	if (ctx.r7.s32 == -1 || ctx.r7.u32 > 4294967295u) ppc_trap(ctx, base, 0);
	// beq 0x8224f8a8
	if (ctx.cr0.eq) goto loc_8224F8A8;
	// subf r11,r11,r26
	ctx.r11.u64 = ctx.r26.u64 - ctx.r11.u64;
	// add r31,r11,r31
	ctx.r31.u64 = ctx.r11.u64 + ctx.r31.u64;
loc_8224F8A8:
	// add r31,r26,r31
	ctx.r31.u64 = ctx.r26.u64 + ctx.r31.u64;
	// cmpw cr6,r26,r27
	ctx.cr6.Compare<i32>(ctx.r26.s32, ctx.r27.s32, ctx.xer);
	// ble cr6,0x8224f8b8
	if (!ctx.cr6.gt) goto loc_8224F8B8;
	// mr r27,r26
	ctx.r27.u64 = ctx.r26.u64;
loc_8224F8B8:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// bl 0x82245a68
	ctx.lr = 0x8224F8C4;
	sub_82245A68(ctx, base);
	// cmpw cr6,r30,r3
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r3.s32, ctx.xer);
	// blt cr6,0x8224f87c
	if (ctx.cr6.lt) goto loc_8224F87C;
loc_8224F8CC:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// mr r29,r22
	ctx.r29.u64 = ctx.r22.u64;
	// bl 0x82245c80
	ctx.lr = 0x8224F8D8;
	sub_82245C80(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// ble cr6,0x8224f990
	if (!ctx.cr6.gt) goto loc_8224F990;
loc_8224F8E0:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82245c88
	ctx.lr = 0x8224F8EC;
	sub_82245C88(ctx, base);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,0
	ctx.cr6.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// bne cr6,0x8224f910
	if (!ctx.cr6.eq) goto loc_8224F910;
	// cmpwi cr6,r24,0
	ctx.cr6.Compare<i32>(ctx.r24.s32, 0, ctx.xer);
	// beq cr6,0x8224f910
	if (ctx.cr6.eq) goto loc_8224F910;
	// lbz r11,3(r25)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r25.u32 + 3);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8224f910
	if (!ctx.cr6.eq) goto loc_8224F910;
	// li r31,1
	ctx.r31.s64 = 1;
loc_8224F910:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lbz r5,0(r25)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r25.u32 + 0);
	// lbz r4,12(r30)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r30.u32 + 12);
	// bl 0x8224f5e8
	ctx.lr = 0x8224F920;
	sub_8224F5E8(ctx, base);
	// cmpw cr6,r3,r27
	ctx.cr6.Compare<i32>(ctx.r3.s32, ctx.r27.s32, ctx.xer);
	// ble cr6,0x8224f92c
	if (!ctx.cr6.gt) goto loc_8224F92C;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
loc_8224F92C:
	// rotlwi r11,r31,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r31.u32, 1);
	// divw r10,r31,r3
	ctx.r10.u64 = static_cast<u32>((ctx.r3.s32 && !(ctx.r31.s32 == INT32_MIN && ctx.r3.s32 == -1)) ? ctx.r31.s32 / ctx.r3.s32 : 0);
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// mullw r8,r10,r3
	ctx.r8.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r3.s32);
	// andc r7,r3,r9
	ctx.r7.u64 = ctx.r3.u64 & ~ctx.r9.u64;
	// twllei r3,0
	if (ctx.r3.s32 == 0 || ctx.r3.u32 < 0u) ppc_trap(ctx, base, 0);
	// subf. r11,r8,r31
	ctx.r11.u64 = ctx.r31.u64 - ctx.r8.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// twlgei r7,-1
	if (ctx.r7.s32 == -1 || ctx.r7.u32 > 4294967295u) ppc_trap(ctx, base, 0);
	// beq 0x8224f958
	if (ctx.cr0.eq) goto loc_8224F958;
	// subf r11,r11,r3
	ctx.r11.u64 = ctx.r3.u64 - ctx.r11.u64;
	// add r31,r11,r31
	ctx.r31.u64 = ctx.r11.u64 + ctx.r31.u64;
loc_8224F958:
	// lhz r11,18(r30)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r30.u32 + 18);
	// cmpw cr6,r11,r31
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r31.s32, ctx.xer);
	// beq cr6,0x8224f968
	if (ctx.cr6.eq) goto loc_8224F968;
	// sth r31,18(r30)
	REX_STORE_U16(ctx.r30.u32 + 18, ctx.r31.u16);
loc_8224F968:
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// lbz r5,12(r30)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r30.u32 + 12);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8224f3f0
	ctx.lr = 0x8224F978;
	sub_8224F3F0(ctx, base);
	// add r31,r3,r31
	ctx.r31.u64 = ctx.r3.u64 + ctx.r31.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// bl 0x82245c80
	ctx.lr = 0x8224F988;
	sub_82245C80(ctx, base);
	// cmpw cr6,r29,r3
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r3.s32, ctx.xer);
	// blt cr6,0x8224f8e0
	if (ctx.cr6.lt) goto loc_8224F8E0;
loc_8224F990:
	// rotlwi r11,r31,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r31.u32, 1);
	// divw r10,r31,r27
	ctx.r10.u64 = static_cast<u32>((ctx.r27.s32 && !(ctx.r31.s32 == INT32_MIN && ctx.r27.s32 == -1)) ? ctx.r31.s32 / ctx.r27.s32 : 0);
	// addi r9,r11,-1
	ctx.r9.s64 = ctx.r11.s64 + -1;
	// mullw r8,r10,r27
	ctx.r8.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r27.s32);
	// andc r7,r27,r9
	ctx.r7.u64 = ctx.r27.u64 & ~ctx.r9.u64;
	// twllei r27,0
	if (ctx.r27.s32 == 0 || ctx.r27.u32 < 0u) ppc_trap(ctx, base, 0);
	// subf. r11,r8,r31
	ctx.r11.u64 = ctx.r31.u64 - ctx.r8.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// twlgei r7,-1
	if (ctx.r7.s32 == -1 || ctx.r7.u32 > 4294967295u) ppc_trap(ctx, base, 0);
	// beq 0x8224f9c0
	if (ctx.cr0.eq) goto loc_8224F9C0;
	// subf r11,r11,r27
	ctx.r11.u64 = ctx.r27.u64 - ctx.r11.u64;
	// add r29,r11,r31
	ctx.r29.u64 = ctx.r11.u64 + ctx.r31.u64;
loc_8224F9C0:
	// cmpwi cr6,r29,0
	ctx.cr6.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// mr r30,r29
	ctx.r30.u64 = ctx.r29.u64;
	// bne cr6,0x8224f9d0
	if (!ctx.cr6.eq) goto loc_8224F9D0;
	// li r30,1
	ctx.r30.s64 = 1;
loc_8224F9D0:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82245f10
	ctx.lr = 0x8224F9D8;
	sub_82245F10(ctx, base);
	// cmpw cr6,r3,r30
	ctx.cr6.Compare<i32>(ctx.r3.s32, ctx.r30.s32, ctx.xer);
	// beq cr6,0x8224f9ec
	if (ctx.cr6.eq) goto loc_8224F9EC;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82245f18
	ctx.lr = 0x8224F9EC;
	sub_82245F18(ctx, base);
loc_8224F9EC:
	// lbz r11,2(r25)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r25.u32 + 2);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8224f9fc
	if (!ctx.cr6.eq) goto loc_8224F9FC;
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
loc_8224F9FC:
	// lwz r11,92(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// addi r23,r23,1
	ctx.r23.s64 = ctx.r23.s64 + 1;
	// addi r24,r24,4
	ctx.r24.s64 = ctx.r24.s64 + 4;
	// cmpw cr6,r23,r11
	ctx.cr6.Compare<i32>(ctx.r23.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8224f860
	if (ctx.cr6.lt) goto loc_8224F860;
loc_8224FA10:
	// lwz r11,96(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8224fa3c
	if (!ctx.cr6.eq) goto loc_8224FA3C;
	// lwz r10,0(r13)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r9,4
	ctx.r9.s64 = 4;
	// li r6,24
	ctx.r6.s64 = 24;
	// lwz r4,88(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r9,r10
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// bl 0x82238190
	ctx.lr = 0x8224FA3C;
	sub_82238190(ctx, base);
loc_8224FA3C:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82405080
	__restgprlr_22(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82265098) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405030
	ctx.lr = 0x822650A0;
	__savegprlr_22(ctx, base);
	// stfd f31,-96(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -96, ctx.f31.u64);
	// stwu r1,-352(r1)
	ea = -352 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// bl 0x82239bd0
	ctx.lr = 0x822650B0;
	sub_82239BD0(ctx, base);
	// lwz r11,12(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 12);
	// li r25,0
	ctx.r25.s64 = 0;
	// lis r24,-32768
	ctx.r24.s64 = -2147483648;
	// lwz r23,0(r27)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r28,4(r27)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r27.u32 + 4);
	// lwz r22,8(r27)
	ctx.r22.u64 = REX_LOAD_U32(ctx.r27.u32 + 8);
	// stw r25,0(r27)
	REX_STORE_U32(ctx.r27.u32 + 0, ctx.r25.u32);
	// stw r25,4(r27)
	REX_STORE_U32(ctx.r27.u32 + 4, ctx.r25.u32);
	// stw r24,8(r27)
	REX_STORE_U32(ctx.r27.u32 + 8, ctx.r24.u32);
	// lwz r10,160(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 160);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,160(r11)
	REX_STORE_U32(ctx.r11.u32 + 160, ctx.r10.u32);
	// lwz r11,20(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 20);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822651d4
	if (ctx.cr6.eq) goto loc_822651D4;
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// ble cr6,0x8226510c
	if (!ctx.cr6.gt) goto loc_8226510C;
	// lis r10,-32218
	ctx.r10.s64 = -2111438848;
	// lwz r3,16(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 16);
	// addi r5,r11,-1
	ctx.r5.s64 = ctx.r11.s64 + -1;
	// addi r6,r10,18520
	ctx.r6.s64 = ctx.r10.s64 + 18520;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82265c08
	ctx.lr = 0x8226510C;
	sub_82265C08(ctx, base);
loc_8226510C:
	// lwz r11,20(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 20);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822651d4
	if (ctx.cr6.eq) goto loc_822651D4;
	// addi r31,r27,16
	ctx.r31.s64 = ctx.r27.s64 + 16;
loc_8226511C:
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// li r10,5
	ctx.r10.s64 = 5;
	// lwz r7,0(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// addi r8,r1,172
	ctx.r8.s64 = ctx.r1.s64 + 172;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// addi r11,r11,-24
	ctx.r11.s64 = ctx.r11.s64 + -24;
loc_82265144:
	// lwzu r10,4(r11)
	ea = 4 + ctx.r11.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// stwu r10,4(r8)
	ea = 4 + ctx.r8.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x82265144
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82265144;
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r30,180(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 180);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// lwz r29,184(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 184);
	// stw r11,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// lwz r11,12(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 12);
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x822651b8
	if (!ctx.cr6.eq) goto loc_822651B8;
	// lwz r10,8(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 8);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x822651b8
	if (!ctx.cr6.eq) goto loc_822651B8;
	// lbz r11,232(r30)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r30.u32 + 232);
	// cmplwi cr6,r11,7
	ctx.cr6.Compare<u32>(ctx.r11.u32, 7, ctx.xer);
	// beq cr6,0x822651b8
	if (ctx.cr6.eq) goto loc_822651B8;
	// lbz r11,232(r29)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r29.u32 + 232);
	// cmplwi cr6,r11,7
	ctx.cr6.Compare<u32>(ctx.r11.u32, 7, ctx.xer);
	// beq cr6,0x822651b8
	if (ctx.cr6.eq) goto loc_822651B8;
	// lwz r11,200(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 200);
	// lwz r10,200(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 200);
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// beq cr6,0x822651b8
	if (ctx.cr6.eq) goto loc_822651B8;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82271440
	ctx.lr = 0x822651B8;
	sub_82271440(ctx, base);
loc_822651B8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82239d18
	ctx.lr = 0x822651C0;
	sub_82239D18(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82239d18
	ctx.lr = 0x822651C8;
	sub_82239D18(ctx, base);
	// lwz r11,20(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 20);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x8226511c
	if (!ctx.cr6.eq) goto loc_8226511C;
loc_822651D4:
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// ble cr6,0x822659ec
	if (!ctx.cr6.gt) goto loc_822659EC;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// addi r31,r23,4
	ctx.r31.s64 = ctx.r23.s64 + 4;
	// mr r26,r28
	ctx.r26.u64 = ctx.r28.u64;
	// lfs f31,2652(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2652);
	ctx.f31.f64 = f64(temp.f32);
loc_822651EC:
	// lbz r11,-4(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + -4);
	// addi r28,r31,-4
	ctx.r28.s64 = ctx.r31.s64 + -4;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,35
	ctx.cr6.Compare<u32>(ctx.r11.u32, 35, ctx.xer);
	// bgt cr6,0x822659cc
	if (ctx.cr6.gt) goto loc_822659CC;
	// lis r12,-32218
	ctx.r12.s64 = -2111438848;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r12,r12,21016
	ctx.r12.s64 = ctx.r12.s64 + 21016;
	// lwzx r0,r12,r0
	ctx.r0.u64 = REX_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_822652A8;
	case 1:
		goto loc_822652C8;
	case 2:
		goto loc_822655B4;
	case 3:
		goto loc_822652E8;
	case 4:
		goto loc_82265304;
	case 5:
		goto loc_8226532C;
	case 6:
		goto loc_82265374;
	case 7:
		goto loc_822653B8;
	case 8:
		goto loc_822653F4;
	case 9:
		goto loc_82265414;
	case 10:
		goto loc_822654D8;
	case 11:
		goto loc_822659CC;
	case 12:
		goto loc_822654F4;
	case 13:
		goto loc_82265510;
	case 14:
		goto loc_8226552C;
	case 15:
		goto loc_82265570;
	case 16:
		goto loc_822655D0;
	case 17:
		goto loc_8226564C;
	case 18:
		goto loc_82265670;
	case 19:
		goto loc_822656A8;
	case 20:
		goto loc_822656C8;
	case 21:
		goto loc_822656DC;
	case 22:
		goto loc_822658DC;
	case 23:
		goto loc_822656E8;
	case 24:
		goto loc_82265718;
	case 25:
		goto loc_82265758;
	case 26:
		goto loc_82265798;
	case 27:
		goto loc_822657D8;
	case 28:
		goto loc_82265828;
	case 29:
		goto loc_822659CC;
	case 30:
		goto loc_822659CC;
	case 31:
		goto loc_82265868;
	case 32:
		goto loc_82265894;
	case 33:
		goto loc_822658A0;
	case 34:
		goto loc_822658BC;
	case 35:
		goto loc_822659AC;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_822652A8:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,8(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822659c4
	if (!ctx.cr6.eq) goto loc_822659C4;
	// lwz r5,4(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r3,12(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 12);
	// bl 0x82255320
	ctx.lr = 0x822652C4;
	sub_82255320(ctx, base);
	// b 0x822659c4
	goto loc_822659C4;
loc_822652C8:
	// lwz r5,0(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r4,12(r27)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r27.u32 + 12);
	// lwz r11,8(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 8);
	// cmplw cr6,r11,r4
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r4.u32, ctx.xer);
	// bne cr6,0x822659c4
	if (!ctx.cr6.eq) goto loc_822659C4;
	// addi r3,r1,81
	ctx.r3.s64 = ctx.r1.s64 + 81;
	// bl 0x822554e8
	ctx.lr = 0x822652E4;
	sub_822554E8(ctx, base);
	// b 0x822659c4
	goto loc_822659C4;
loc_822652E8:
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// addi r11,r31,4
	ctx.r11.s64 = ctx.r31.s64 + 4;
	// lbz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r31.u32 + 4);
	// lbz r6,6(r31)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r31.u32 + 6);
	// lbz r5,5(r31)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r31.u32 + 5);
	// bl 0x82260bf8
	ctx.lr = 0x82265300;
	sub_82260BF8(ctx, base);
	// b 0x822659c4
	goto loc_822659C4;
loc_82265304:
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8226531C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82239d18
	ctx.lr = 0x82265324;
	sub_82239D18(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// b 0x822659c8
	goto loc_822659C8;
loc_8226532C:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r3,12(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 12);
	// lbz r6,6(r31)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r31.u32 + 6);
	// lhz r5,4(r31)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r31.u32 + 4);
	// bl 0x8225b430
	ctx.lr = 0x82265340;
	sub_8225B430(ctx, base);
	// li r5,4
	ctx.r5.s64 = 4;
	// lhz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U16(ctx.r31.u32 + 4);
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82239ee8
	ctx.lr = 0x82265350;
	sub_82239EE8(ctx, base);
	// lwz r11,0(r13)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,4
	ctx.r10.s64 = 4;
	// lhz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r31.u32 + 4);
	// li r6,4
	ctx.r6.s64 = 4;
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rotlwi r5,r9,2
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r9.u32, 2);
	// lwzx r3,r10,r11
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x82238190
	ctx.lr = 0x82265370;
	sub_82238190(ctx, base);
	// b 0x822659cc
	goto loc_822659CC;
loc_82265374:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r3,12(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 12);
	// lhz r5,4(r31)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r31.u32 + 4);
	// bl 0x8225bb68
	ctx.lr = 0x82265384;
	sub_8225BB68(ctx, base);
	// li r5,4
	ctx.r5.s64 = 4;
	// lhz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U16(ctx.r31.u32 + 4);
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82239ee8
	ctx.lr = 0x82265394;
	sub_82239EE8(ctx, base);
	// lwz r11,0(r13)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,4
	ctx.r10.s64 = 4;
	// lhz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r31.u32 + 4);
	// li r6,4
	ctx.r6.s64 = 4;
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rotlwi r5,r9,2
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r9.u32, 2);
	// lwzx r3,r10,r11
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x82238190
	ctx.lr = 0x822653B4;
	sub_82238190(ctx, base);
	// b 0x822659cc
	goto loc_822659CC;
loc_822653B8:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,8(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822659c4
	if (!ctx.cr6.eq) goto loc_822659C4;
	// lwz r11,20(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 20);
	// lwz r3,12(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 12);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r10,r3
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r3.u32, ctx.xer);
	// bne cr6,0x822659c4
	if (!ctx.cr6.eq) goto loc_822659C4;
	// lwz r11,24(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 24);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// cmplw cr6,r10,r3
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r3.u32, ctx.xer);
	// bne cr6,0x822659c4
	if (!ctx.cr6.eq) goto loc_822659C4;
	// bl 0x8225bfa0
	ctx.lr = 0x822653F0;
	sub_8225BFA0(ctx, base);
	// b 0x822659c4
	goto loc_822659C4;
loc_822653F4:
	// lwz r5,0(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,8(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 8);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822659c4
	if (ctx.cr6.eq) goto loc_822659C4;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r4,12(r27)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r27.u32 + 12);
	// bl 0x8225c160
	ctx.lr = 0x82265410;
	sub_8225C160(ctx, base);
	// b 0x822659c4
	goto loc_822659C4;
loc_82265414:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x822654d0
	if (!ctx.cr6.eq) goto loc_822654D0;
	// stw r25,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r25.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// stw r24,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r24.u32);
	// li r30,1
	ctx.r30.s64 = 1;
	// stw r25,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r25.u32);
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8226544C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r9,92(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x8226548c
	if (!ctx.cr6.gt) goto loc_8226548C;
	// lwz r8,12(r27)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r27.u32 + 12);
	// lwz r11,88(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
loc_82265464:
	// lwz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r6,8(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 8);
	// cmplw cr6,r6,r8
	ctx.cr6.Compare<u32>(ctx.r6.u32, ctx.r8.u32, ctx.xer);
	// bne cr6,0x82265488
	if (!ctx.cr6.eq) goto loc_82265488;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// cmpw cr6,r10,r9
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// blt cr6,0x82265464
	if (ctx.cr6.lt) goto loc_82265464;
	// b 0x8226548c
	goto loc_8226548C;
loc_82265488:
	// mr r30,r25
	ctx.r30.u64 = ctx.r25.u64;
loc_8226548C:
	// extsb r11,r30
	ctx.r11.s64 = ctx.r30.s8;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822654a4
	if (ctx.cr6.eq) goto loc_822654A4;
	// lwz r4,4(r28)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r3,12(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 12);
	// bl 0x82259508
	ctx.lr = 0x822654A4;
	sub_82259508(ctx, base);
loc_822654A4:
	// lwz r11,96(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x822654d0
	if (!ctx.cr6.eq) goto loc_822654D0;
	// lwz r10,0(r13)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r9,4
	ctx.r9.s64 = 4;
	// li r6,24
	ctx.r6.s64 = 24;
	// lwz r4,88(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r9,r10
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// bl 0x82238190
	ctx.lr = 0x822654D0;
	sub_82238190(ctx, base);
loc_822654D0:
	// lwz r3,4(r28)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// b 0x822659c8
	goto loc_822659C8;
loc_822654D8:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,12(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822659c4
	if (ctx.cr6.eq) goto loc_822659C4;
	// lwz r3,12(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 12);
	// bl 0x8225c288
	ctx.lr = 0x822654F0;
	sub_8225C288(ctx, base);
	// b 0x822659c4
	goto loc_822659C4;
loc_822654F4:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,8(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x822659c4
	if (!ctx.cr6.eq) goto loc_822659C4;
	// lwz r3,12(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 12);
	// bl 0x82257638
	ctx.lr = 0x8226550C;
	sub_82257638(ctx, base);
	// b 0x822659c4
	goto loc_822659C4;
loc_82265510:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r3,12(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 12);
	// lwz r11,8(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// cmplw cr6,r11,r3
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r3.u32, ctx.xer);
	// bne cr6,0x822659c4
	if (!ctx.cr6.eq) goto loc_822659C4;
	// bl 0x82255620
	ctx.lr = 0x82265528;
	sub_82255620(ctx, base);
	// b 0x822659c4
	goto loc_822659C4;
loc_8226552C:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r3,12(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 12);
	// lhz r5,4(r31)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r31.u32 + 4);
	// bl 0x8225c2e0
	ctx.lr = 0x8226553C;
	sub_8225C2E0(ctx, base);
	// li r5,4
	ctx.r5.s64 = 4;
	// lhz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U16(ctx.r31.u32 + 4);
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82239ee8
	ctx.lr = 0x8226554C;
	sub_82239EE8(ctx, base);
	// lwz r11,0(r13)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,4
	ctx.r10.s64 = 4;
	// lhz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r31.u32 + 4);
	// li r6,4
	ctx.r6.s64 = 4;
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rotlwi r5,r9,2
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r9.u32, 2);
	// lwzx r3,r10,r11
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x82238190
	ctx.lr = 0x8226556C;
	sub_82238190(ctx, base);
	// b 0x822659cc
	goto loc_822659CC;
loc_82265570:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r3,12(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 12);
	// lhz r5,4(r31)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r31.u32 + 4);
	// bl 0x8225c6c8
	ctx.lr = 0x82265580;
	sub_8225C6C8(ctx, base);
	// li r5,4
	ctx.r5.s64 = 4;
	// lhz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U16(ctx.r31.u32 + 4);
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82239ee8
	ctx.lr = 0x82265590;
	sub_82239EE8(ctx, base);
	// lwz r11,0(r13)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,4
	ctx.r10.s64 = 4;
	// lhz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r31.u32 + 4);
	// li r6,4
	ctx.r6.s64 = 4;
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rotlwi r5,r9,2
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r9.u32, 2);
	// lwzx r3,r10,r11
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x82238190
	ctx.lr = 0x822655B0;
	sub_82238190(ctx, base);
	// b 0x822659cc
	goto loc_822659CC;
loc_822655B4:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r3,12(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 12);
	// lwz r11,8(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// cmplw cr6,r11,r3
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r3.u32, ctx.xer);
	// bne cr6,0x822659c4
	if (!ctx.cr6.eq) goto loc_822659C4;
	// bl 0x82271698
	ctx.lr = 0x822655CC;
	sub_82271698(ctx, base);
	// b 0x822659c4
	goto loc_822659C4;
loc_822655D0:
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,12(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 12);
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x822655ec
	if (!ctx.cr6.eq) goto loc_822655EC;
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x822641d0
	ctx.lr = 0x822655EC;
	sub_822641D0(ctx, base);
loc_822655EC:
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82239d18
	ctx.lr = 0x822655F4;
	sub_82239D18(ctx, base);
	// lwz r5,4(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x822659cc
	if (ctx.cr6.eq) goto loc_822659CC;
	// lwz r11,0(r13)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,4
	ctx.r10.s64 = 4;
	// lwzx r3,r10,r11
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r9,76(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 76);
	// lwz r8,52(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 52);
	// cmpw cr6,r9,r8
	ctx.cr6.Compare<i32>(ctx.r9.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x8226562c
	if (ctx.cr6.lt) goto loc_8226562C;
	// li r6,40
	ctx.r6.s64 = 40;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x82237ef8
	ctx.lr = 0x82265628;
	sub_82237EF8(ctx, base);
	// b 0x822659cc
	goto loc_822659CC;
loc_8226562C:
	// lwz r10,76(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 76);
	// addi r11,r3,72
	ctx.r11.s64 = ctx.r3.s64 + 72;
	// lwz r11,72(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 72);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,76(r3)
	REX_STORE_U32(ctx.r3.u32 + 76, ctx.r10.u32);
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r11.u32);
	// stw r5,72(r3)
	REX_STORE_U32(ctx.r3.u32 + 72, ctx.r5.u32);
	// b 0x822659cc
	goto loc_822659CC;
loc_8226564C:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r3,12(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 12);
	// lwz r11,8(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// cmplw cr6,r11,r3
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r3.u32, ctx.xer);
	// bne cr6,0x822659c4
	if (!ctx.cr6.eq) goto loc_822659C4;
	// lbz r6,5(r31)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r31.u32 + 5);
	// lbz r5,4(r31)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r31.u32 + 4);
	// bl 0x82258fe0
	ctx.lr = 0x8226566C;
	sub_82258FE0(ctx, base);
	// b 0x822659c4
	goto loc_822659C4;
loc_82265670:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r3,12(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 12);
	// lwz r11,8(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// cmplw cr6,r11,r3
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r3.u32, ctx.xer);
	// bne cr6,0x82265698
	if (!ctx.cr6.eq) goto loc_82265698;
	// lwz r5,4(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,8(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 8);
	// cmplw cr6,r11,r3
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r3.u32, ctx.xer);
	// bne cr6,0x82265698
	if (!ctx.cr6.eq) goto loc_82265698;
	// bl 0x822551b0
	ctx.lr = 0x82265698;
	sub_822551B0(ctx, base);
loc_82265698:
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82239d18
	ctx.lr = 0x822656A0;
	sub_82239D18(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// b 0x822659c8
	goto loc_822659C8;
loc_822656A8:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r3,12(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 12);
	// lwz r11,8(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// cmplw cr6,r11,r3
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r3.u32, ctx.xer);
	// bne cr6,0x822659c4
	if (!ctx.cr6.eq) goto loc_822659C4;
	// lbz r5,4(r31)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r31.u32 + 4);
	// bl 0x82258d08
	ctx.lr = 0x822656C4;
	sub_82258D08(ctx, base);
	// b 0x822659c4
	goto loc_822659C4;
loc_822656C8:
	// lwz r3,12(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 12);
	// lbz r5,-2(r31)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r31.u32 + -2);
	// lbz r4,-3(r31)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r31.u32 + -3);
	// bl 0x8225afc8
	ctx.lr = 0x822656D8;
	sub_8225AFC8(ctx, base);
	// b 0x822659cc
	goto loc_822659CC;
loc_822656DC:
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82260f00
	ctx.lr = 0x822656E4;
	sub_82260F00(ctx, base);
	// b 0x822659c4
	goto loc_822659C4;
loc_822656E8:
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// addi r5,r4,16
	ctx.r5.s64 = ctx.r4.s64 + 16;
	// bl 0x822610d0
	ctx.lr = 0x822656F8;
	sub_822610D0(ctx, base);
	// lwz r11,0(r13)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,4
	ctx.r10.s64 = 4;
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,32
	ctx.r5.s64 = 32;
	// lwzx r3,r10,r11
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x82238190
	ctx.lr = 0x82265714;
	sub_82238190(ctx, base);
	// b 0x822659c4
	goto loc_822659C4;
loc_82265718:
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// lfs f0,4(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f12,8(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f12.f64 = f64(temp.f32);
	// addi r9,r1,208
	ctx.r9.s64 = ctx.r1.s64 + 208;
	// stfs f0,128(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// stfs f12,132(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lfs f13,12(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f13.f64 = f64(temp.f32);
	// addi r11,r31,4
	ctx.r11.s64 = ctx.r31.s64 + 4;
	// stfs f13,136(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f31,140(r1)
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// lvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v0,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// bl 0x82148b40
	ctx.lr = 0x82265754;
	sub_82148B40(ctx, base);
	// b 0x822659c4
	goto loc_822659C4;
loc_82265758:
	// addi r10,r1,160
	ctx.r10.s64 = ctx.r1.s64 + 160;
	// lfs f0,4(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,8(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f13.f64 = f64(temp.f32);
	// addi r9,r1,240
	ctx.r9.s64 = ctx.r1.s64 + 240;
	// stfs f0,160(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// stfs f13,164(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// stfs f31,172(r1)
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// addi r11,r31,4
	ctx.r11.s64 = ctx.r31.s64 + 4;
	// lfs f12,12(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f12.f64 = f64(temp.f32);
	// stfs f12,168(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// lvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v0,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// bl 0x821e5cb8
	ctx.lr = 0x82265794;
	sub_821E5CB8(ctx, base);
	// b 0x822659c4
	goto loc_822659C4;
loc_82265798:
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// lfs f0,4(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,8(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f13.f64 = f64(temp.f32);
	// addi r9,r1,224
	ctx.r9.s64 = ctx.r1.s64 + 224;
	// lfs f12,12(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f12.f64 = f64(temp.f32);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// stfs f0,112(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// stfs f13,116(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r11,r31,4
	ctx.r11.s64 = ctx.r31.s64 + 4;
	// stfs f12,120(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f31,124(r1)
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// lvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v0,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// bl 0x821f8d20
	ctx.lr = 0x822657D4;
	sub_821F8D20(ctx, base);
	// b 0x822659c4
	goto loc_822659C4;
loc_822657D8:
	// lwz r29,0(r31)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r30,4(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r28,r30,16
	ctx.r28.s64 = ctx.r30.s64 + 16;
	// bl 0x8225ef28
	ctx.lr = 0x822657EC;
	sub_8225EF28(ctx, base);
	// lwz r11,224(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 224);
	// addi r3,r29,224
	ctx.r3.s64 = ctx.r29.s64 + 224;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r10,80(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82265808;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r9,0(r13)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r8,4
	ctx.r8.s64 = 4;
	// li r6,4
	ctx.r6.s64 = 4;
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// li r5,32
	ctx.r5.s64 = 32;
	// lwzx r3,r8,r9
	ctx.r3.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// bl 0x82238190
	ctx.lr = 0x82265824;
	sub_82238190(ctx, base);
	// b 0x822659c4
	goto loc_822659C4;
loc_82265828:
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// lfs f0,4(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 4);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,144(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// addi r9,r1,176
	ctx.r9.s64 = ctx.r1.s64 + 176;
	// lfs f13,12(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 12);
	ctx.f13.f64 = f64(temp.f32);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// lfs f12,8(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 8);
	ctx.f12.f64 = f64(temp.f32);
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// stfs f13,152(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// addi r11,r31,4
	ctx.r11.s64 = ctx.r31.s64 + 4;
	// stfs f12,148(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f31,156(r1)
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// lvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v0,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// bl 0x821f8d70
	ctx.lr = 0x82265864;
	sub_821F8D70(ctx, base);
	// b 0x822659c4
	goto loc_822659C4;
loc_82265868:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r3,12(r27)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r27.u32 + 12);
	// bl 0x82257440
	ctx.lr = 0x82265874;
	sub_82257440(ctx, base);
	// lwz r11,0(r13)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,4
	ctx.r10.s64 = 4;
	// li r6,4
	ctx.r6.s64 = 4;
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,32
	ctx.r5.s64 = 32;
	// lwzx r3,r10,r11
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x82238190
	ctx.lr = 0x82265890;
	sub_82238190(ctx, base);
	// b 0x822659cc
	goto loc_822659CC;
loc_82265894:
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x8225ef28
	ctx.lr = 0x8226589C;
	sub_8225EF28(ctx, base);
	// b 0x822659c4
	goto loc_822659C4;
loc_822658A0:
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r11,12(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 12);
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x822659c4
	if (!ctx.cr6.eq) goto loc_822659C4;
	// bl 0x8225efb8
	ctx.lr = 0x822658B8;
	sub_8225EFB8(ctx, base);
	// b 0x822659c4
	goto loc_822659C4;
loc_822658BC:
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lbz r5,8(r31)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r31.u32 + 8);
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// bl 0x822c4080
	ctx.lr = 0x822658CC;
	sub_822C4080(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// bl 0x82239d18
	ctx.lr = 0x822658D4;
	sub_82239D18(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// b 0x822659c8
	goto loc_822659C8;
loc_822658DC:
	// lhz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 4);
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rotlwi r9,r11,2
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r11.u32, 2);
	// mr r5,r11
	ctx.r5.u64 = ctx.r11.u64;
	// add r11,r9,r10
	ctx.r11.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x82265934
	if (ctx.cr6.lt) goto loc_82265934;
	// addi r9,r11,4
	ctx.r9.s64 = ctx.r11.s64 + 4;
loc_82265900:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r8,12(r27)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r27.u32 + 12);
	// lwz r7,8(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// cmplw cr6,r7,r8
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x82265924
	if (ctx.cr6.eq) goto loc_82265924;
	// lwz r8,-4(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + -4);
	// addi r5,r5,-1
	ctx.r5.s64 = ctx.r5.s64 + -1;
	// stw r8,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// stwu r10,-4(r9)
	ea = -4 + ctx.r9.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	ctx.r9.u32 = ea;
loc_82265924:
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x82265900
	if (!ctx.cr6.lt) goto loc_82265900;
loc_82265934:
	// cmpwi cr6,r5,0
	ctx.cr6.Compare<i32>(ctx.r5.s32, 0, ctx.xer);
	// beq cr6,0x8226595c
	if (ctx.cr6.eq) goto loc_8226595C;
	// lwz r6,12(r27)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r27.u32 + 12);
	// lbz r7,10(r28)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r28.u32 + 10);
	// lwz r4,4(r28)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// lwz r3,8(r6)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r6.u32 + 8);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,48(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x8226595C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_8226595C:
	// lhz r11,8(r28)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r28.u32 + 8);
	// lwz r30,4(r28)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// rotlwi r11,r11,2
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 2);
	// add r29,r11,r30
	ctx.r29.u64 = ctx.r11.u64 + ctx.r30.u64;
	// cmplw cr6,r30,r29
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r29.u32, ctx.xer);
	// bge cr6,0x82265988
	if (!ctx.cr6.lt) goto loc_82265988;
loc_82265974:
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x82239d18
	ctx.lr = 0x8226597C;
	sub_82239D18(ctx, base);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmplw cr6,r30,r29
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r29.u32, ctx.xer);
	// blt cr6,0x82265974
	if (ctx.cr6.lt) goto loc_82265974;
loc_82265988:
	// lwz r11,0(r13)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,4
	ctx.r10.s64 = 4;
	// lhz r9,8(r28)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r28.u32 + 8);
	// li r6,4
	ctx.r6.s64 = 4;
	// lwz r4,4(r28)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// rotlwi r5,r9,2
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r9.u32, 2);
	// lwzx r3,r10,r11
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// bl 0x82238190
	ctx.lr = 0x822659A8;
	sub_82238190(ctx, base);
	// b 0x822659cc
	goto loc_822659CC;
loc_822659AC:
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x822659C4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_822659C4:
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
loc_822659C8:
	// bl 0x82239d18
	ctx.lr = 0x822659CC;
	sub_82239D18(ctx, base);
loc_822659CC:
	// lwz r11,4(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 4);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x822659e0
	if (ctx.cr6.eq) goto loc_822659E0;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x82265098
	ctx.lr = 0x822659E0;
	sub_82265098(ctx, base);
loc_822659E0:
	// addic. r26,r26,-1
	ctx.xer.ca = ctx.r26.u32 > 0;
	ctx.r26.s64 = ctx.r26.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// addi r31,r31,20
	ctx.r31.s64 = ctx.r31.s64 + 20;
	// bne 0x822651ec
	if (!ctx.cr0.eq) goto loc_822651EC;
loc_822659EC:
	// lwz r31,8(r27)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r27.u32 + 8);
	// lwz r30,0(r27)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// stw r22,8(r27)
	REX_STORE_U32(ctx.r27.u32 + 8, ctx.r22.u32);
	// stw r23,0(r27)
	REX_STORE_U32(ctx.r27.u32 + 0, ctx.r23.u32);
	// stw r25,4(r27)
	REX_STORE_U32(ctx.r27.u32 + 4, ctx.r25.u32);
	// lwz r11,12(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 12);
	// lwz r10,160(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 160);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stw r10,160(r11)
	REX_STORE_U32(ctx.r11.u32 + 160, ctx.r10.u32);
	// bl 0x82239c30
	ctx.lr = 0x82265A14;
	sub_82239C30(ctx, base);
	// rlwinm r9,r31,0,0,0
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 0) & 0x80000000;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x82265a48
	if (!ctx.cr6.eq) goto loc_82265A48;
	// clrlwi r11,r31,2
	ctx.r11.u64 = ctx.r31.u32 & 0x3FFFFFFF;
	// lwz r9,0(r13)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// li r8,4
	ctx.r8.s64 = 4;
	// add r7,r11,r10
	ctx.r7.u64 = ctx.r11.u64 + ctx.r10.u64;
	// li r6,24
	ctx.r6.s64 = 24;
	// rlwinm r5,r7,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwzx r3,r8,r9
	ctx.r3.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// bl 0x82238190
	ctx.lr = 0x82265A48;
	sub_82238190(ctx, base);
loc_82265A48:
	// addi r1,r1,352
	ctx.r1.s64 = ctx.r1.s64 + 352;
	// lfd f31,-96(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -96);
	// b 0x82405080
	__restgprlr_22(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822B1C68) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x822B1C70;
	__savegprlr_28(ctx, base);
	// lbz r11,4(r4)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 4);
	// li r7,256
	ctx.r7.s64 = 256;
	// lbz r10,5(r4)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r4.u32 + 5);
	// li r6,32
	ctx.r6.s64 = 32;
	// lbz r9,6(r4)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r4.u32 + 6);
	// add r11,r11,r3
	ctx.r11.u64 = ctx.r11.u64 + ctx.r3.u64;
	// lbz r8,7(r4)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r4.u32 + 7);
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// add r9,r9,r3
	ctx.r9.u64 = ctx.r9.u64 + ctx.r3.u64;
	// vspltisw v13,0
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_set1_epi32(int(0x0)));
	// add r8,r8,r3
	ctx.r8.u64 = ctx.r8.u64 + ctx.r3.u64;
	// lvx128 v12,r3,r7
	ea = (ctx.r3.u32 + ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r1,-80
	ctx.r4.s64 = ctx.r1.s64 + -80;
	// lvx128 v11,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r3,r1,-80
	ctx.r3.s64 = ctx.r1.s64 + -80;
	// lvx128 v10,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r7,r1,-80
	ctx.r7.s64 = ctx.r1.s64 + -80;
	// lvx128 v9,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v9.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp v8,v10,v11
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v8.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v11.f32)));
	// lvx128 v7,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp v6,v11,v9
	simde_mm_store_ps(ctx.v6.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v9.f32)));
	// vsubfp v5,v7,v9
	simde_mm_store_ps(ctx.v5.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v9.f32)));
	// addi r28,r1,-64
	ctx.r28.s64 = ctx.r1.s64 + -64;
	// vsubfp v4,v10,v7
	simde_mm_store_ps(ctx.v4.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v7.f32)));
	// addi r31,r1,-64
	ctx.r31.s64 = ctx.r1.s64 + -64;
	// stvx128 v12,r5,r6
	ea = (ctx.r5.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r6,r1,-80
	ctx.r6.s64 = ctx.r1.s64 + -80;
	// lis r30,-32254
	ctx.r30.s64 = -2113798144;
	// lis r29,-32254
	ctx.r29.s64 = -2113798144;
	// addi r30,r30,6768
	ctx.r30.s64 = ctx.r30.s64 + 6768;
	// addi r29,r29,9264
	ctx.r29.s64 = ctx.r29.s64 + 9264;
	// vpermwi128 v3,v8,135
	simde_mm_store_si128((simde__m128i*)ctx.v3.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v8.u32), 0x78));
	// vpermwi128 v2,v8,99
	simde_mm_store_si128((simde__m128i*)ctx.v2.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v8.u32), 0x9C));
	// vpermwi128 v1,v5,99
	simde_mm_store_si128((simde__m128i*)ctx.v1.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v5.u32), 0x9C));
	// vpermwi128 v31,v5,135
	simde_mm_store_si128((simde__m128i*)ctx.v31.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v5.u32), 0x78));
	// vmulfp128 v30,v3,v1
	simde_mm_store_ps(ctx.v30.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v3.f32), simde_mm_load_ps(ctx.v1.f32)));
	// vmulfp128 v29,v2,v31
	simde_mm_store_ps(ctx.v29.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v2.f32), simde_mm_load_ps(ctx.v31.f32)));
	// vsubfp v28,v29,v30
	simde_mm_store_ps(ctx.v28.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v29.f32), simde_mm_load_ps(ctx.v30.f32)));
	// vpermwi128 v27,v28,99
	simde_mm_store_si128((simde__m128i*)ctx.v27.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v28.u32), 0x9C));
	// vpermwi128 v26,v28,135
	simde_mm_store_si128((simde__m128i*)ctx.v26.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v28.u32), 0x78));
	// vmulfp128 v25,v31,v27
	simde_mm_store_ps(ctx.v25.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v31.f32), simde_mm_load_ps(ctx.v27.f32)));
	// vmulfp128 v24,v1,v26
	simde_mm_store_ps(ctx.v24.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v1.f32), simde_mm_load_ps(ctx.v26.f32)));
	// vmulfp128 v23,v3,v27
	simde_mm_store_ps(ctx.v23.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v3.f32), simde_mm_load_ps(ctx.v27.f32)));
	// vmulfp128 v22,v2,v26
	simde_mm_store_ps(ctx.v22.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v2.f32), simde_mm_load_ps(ctx.v26.f32)));
	// vsubfp v21,v24,v25
	simde_mm_store_ps(ctx.v21.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v24.f32), simde_mm_load_ps(ctx.v25.f32)));
	// vsubfp v20,v22,v23
	simde_mm_store_ps(ctx.v20.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v22.f32), simde_mm_load_ps(ctx.v23.f32)));
	// vmsum3fp128 v19,v6,v21
	simde_mm_store_ps(ctx.v19.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v6.f32), simde_mm_load_ps(ctx.v21.f32), 0xEF));
	// vmsum3fp128 v18,v4,v21
	simde_mm_store_ps(ctx.v18.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v4.f32), simde_mm_load_ps(ctx.v21.f32), 0xEF));
	// vmsum3fp128 v17,v6,v20
	simde_mm_store_ps(ctx.v17.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v6.f32), simde_mm_load_ps(ctx.v20.f32), 0xEF));
	// vmsum3fp128 v16,v4,v20
	simde_mm_store_ps(ctx.v16.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v4.f32), simde_mm_load_ps(ctx.v20.f32), 0xEF));
	// stvewx v19,r0,r4
	ea = (ctx.r4.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v19.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f0,-80(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + -80);
	ctx.f0.f64 = f64(temp.f32);
	// stvewx v17,r0,r3
	ea = (ctx.r3.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v17.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f13,-80(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + -80);
	ctx.f13.f64 = f64(temp.f32);
	// stvewx v18,r0,r7
	ea = (ctx.r7.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v18.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f12,-80(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + -80);
	ctx.f12.f64 = f64(temp.f32);
	// stvewx v16,r0,r6
	ea = (ctx.r6.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v16.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f11,-80(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + -80);
	ctx.f11.f64 = f64(temp.f32);
	// lvx128 v15,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v15.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v14,r0,r29
	ea = (ctx.r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v14.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stfs f0,-64(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -64, temp.u32);
	// stfs f13,-60(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -60, temp.u32);
	// stfs f12,-56(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -56, temp.u32);
	// stfs f11,-52(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + -52, temp.u32);
	// lvx128 v0,r0,r28
	ea = (ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vcmpgtfp128 v63,v13,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v63.f32, simde_mm_cmpgt_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vand128 v62,v63,v15
	simde_mm_store_si128((simde__m128i*)ctx.v62.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v15.u8)));
	// vmsum4fp128 v61,v62,v14
	simde_mm_store_ps(ctx.v61.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v62.f32), simde_mm_load_ps(ctx.v14.f32), 0xFF));
	// vcfpsxws128 v60,v61,0
	ctx.vscr.sat |= u8(rex::ppc::simd::IsConvertSaturating<true>(simde_mm_load_ps(ctx.v61.f32)));
	simde_mm_store_si128((simde__m128i*)ctx.v60.s32, rex::ppc::simd::ConvertSaturate<i32, f32>(simde_mm_load_ps(ctx.v61.f32)));
	// stvx128 v60,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v60.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r7,-64(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -64);
	// cmpwi cr6,r7,12
	ctx.cr6.Compare<i32>(ctx.r7.s32, 12, ctx.xer);
	// beq cr6,0x822b1da4
	if (ctx.cr6.eq) goto loc_822B1DA4;
	// cmpwi cr6,r7,3
	ctx.cr6.Compare<i32>(ctx.r7.s32, 3, ctx.xer);
	// beq cr6,0x822b1da4
	if (ctx.cr6.eq) goto loc_822B1DA4;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
loc_822B1DA4:
	// vspltw v5,v0,0
	simde_mm_store_si128((simde__m128i*)ctx.v5.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0xFF));
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// vspltw v4,v0,2
	simde_mm_store_si128((simde__m128i*)ctx.v4.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0x55));
	// lvx128 v3,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vspltw v2,v0,1
	simde_mm_store_si128((simde__m128i*)ctx.v2.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0xAA));
	// addi r6,r7,-4800
	ctx.r6.s64 = ctx.r7.s64 + -4800;
	// vspltw v1,v0,3
	simde_mm_store_si128((simde__m128i*)ctx.v1.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0x0));
	// lvx128 v6,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r4,16
	ctx.r4.s64 = 16;
	// vsubfp v11,v5,v4
	simde_mm_store_ps(ctx.v11.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v5.f32), simde_mm_load_ps(ctx.v4.f32)));
	// li r3,0
	ctx.r3.s64 = 0;
	// lvx128 v8,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp v9,v2,v1
	simde_mm_store_ps(ctx.v9.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v2.f32), simde_mm_load_ps(ctx.v1.f32)));
	// vrefp v0,v11
	simde_mm_store_ps(ctx.v0.f32, simde_mm_div_ps(simde_mm_set1_ps(1), simde_mm_load_ps(ctx.v11.f32)));
	// vrefp v13,v9
	simde_mm_store_ps(ctx.v13.f32, simde_mm_div_ps(simde_mm_set1_ps(1), simde_mm_load_ps(ctx.v9.f32)));
	// vnmsubfp v7,v0,v11,v8
	simde_mm_store_ps(ctx.v7.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v11.f32)), simde_mm_load_ps(ctx.v8.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v0,v7,v0,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vmulfp128 v31,v5,v0
	simde_mm_store_ps(ctx.v31.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v5.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vspltw v0,v31,0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v31.u32), 0xFF));
	// vsubfp v30,v8,v0
	simde_mm_store_ps(ctx.v30.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vmulfp128 v12,v30,v3
	simde_mm_store_ps(ctx.v12.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v30.f32), simde_mm_load_ps(ctx.v3.f32)));
	// vmaddfp v0,v0,v6,v12
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v6.f32)), simde_mm_load_ps(ctx.v12.f32)));
	// stvx128 v0,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v12,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vnmsubfp v11,v13,v9,v12
	simde_mm_store_ps(ctx.v11.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v9.f32)), simde_mm_load_ps(ctx.v12.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v13,v11,v13,v13
	simde_mm_store_ps(ctx.v13.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// lvx128 v8,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v29,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v29.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmulfp128 v28,v2,v13
	simde_mm_store_ps(ctx.v28.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v2.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vspltw v13,v28,0
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v28.u32), 0xFF));
	// vsubfp v27,v12,v13
	simde_mm_store_ps(ctx.v27.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vmulfp128 v12,v27,v29
	simde_mm_store_ps(ctx.v12.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v27.f32), simde_mm_load_ps(ctx.v29.f32)));
	// vmaddfp v13,v13,v8,v12
	simde_mm_store_ps(ctx.v13.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v8.f32)), simde_mm_load_ps(ctx.v12.f32)));
	// vsubfp v26,v0,v13
	simde_mm_store_ps(ctx.v26.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32)));
	// stvx128 v26,r5,r4
	ea = (ctx.r5.u32 + ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v26.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822C4538) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,44(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 44);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822c4584
	if (ctx.cr6.eq) goto loc_822C4584;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,16
	ctx.r4.s64 = ctx.r11.s64 + 16;
	// lwz r11,16(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x822C4574;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lbz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x822c4588
	if (ctx.cr6.eq) goto loc_822C4588;
loc_822C4584:
	// li r11,1
	ctx.r11.s64 = 1;
loc_822C4588:
	// stb r11,0(r31)
	REX_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822C52F8) {
	REX_FUNC_PROLOGUE();
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822C5618) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// lvx128 v0,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r11,r6,16
	ctx.r11.s64 = ctx.r6.s64 + 16;
	// vxor v13,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_setzero_si128());
	// stvx128 v13,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v12,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vxor v11,v12,v12
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_setzero_si128());
	// stvx128 v11,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822C62D0) {
	REX_FUNC_PROLOGUE();
	// li r3,8
	ctx.r3.s64 = 8;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822C6328) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// li r11,32
	ctx.r11.s64 = 32;
	// lvx128 v0,r3,r11
	ea = (ctx.r3.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v0,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822C6AA8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// stw r4,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r4.u32);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// stfs f1,16(r3)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// addi r9,r11,22684
	ctx.r9.s64 = ctx.r11.s64 + 22684;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// addi r4,r10,22280
	ctx.r4.s64 = ctx.r10.s64 + 22280;
	// sth r8,6(r3)
	REX_STORE_U16(ctx.r3.u32 + 6, ctx.r8.u16);
	// stw r5,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r5.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r7,1
	ctx.cr6.Compare<i32>(ctx.r7.s32, 1, ctx.xer);
	// stw r4,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, ctx.r4.u32);
	// stw r6,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, ctx.r6.u32);
	// bne cr6,0x822c6b00
	if (!ctx.cr6.eq) goto loc_822C6B00;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// bl 0x82239c68
	ctx.lr = 0x822C6B00;
	sub_82239C68(ctx, base);
loc_822C6B00:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822C7B20) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,48
	ctx.r3.s64 = ctx.r3.s64 + 48;
	// b 0x822a4650
	REX_MUSTTAIL return sub_822A4650(ctx, base);
}

DEFINE_REX_FUNC(sub_822C7D28) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240501c
	ctx.lr = 0x822C7D30;
	__savegprlr_17(ctx, base);
	// stfd f30,-144(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -144, ctx.f30.u64);
	// stfd f31,-136(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -136, ctx.f31.u64);
	// li r12,-192
	ctx.r12.s64 = -192;
	// stvx128 v125,r1,r12
	ea = (ctx.r1.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v125.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r12,-176
	ctx.r12.s64 = -176;
	// stvx128 v126,r1,r12
	ea = (ctx.r1.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v126.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r12,-160
	ctx.r12.s64 = -160;
	// stvx128 v127,r1,r12
	ea = (ctx.r1.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v127.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stwu r1,-1056(r1)
	ea = -1056 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r18,0(r13)
	ctx.r18.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r19,20
	ctx.r19.s64 = 20;
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r26,r5
	ctx.r26.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// lwzx r11,r18,r19
	ctx.r11.u64 = REX_LOAD_U32(ctx.r18.u32 + ctx.r19.u32);
	// mr r17,r7
	ctx.r17.u64 = ctx.r7.u64;
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x822c7dac
	if (!ctx.cr6.lt) goto loc_822C7DAC;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r7,r9,19428
	ctx.r7.s64 = ctx.r9.s64 + 19428;
	// addi r6,r8,19416
	ctx.r6.s64 = ctx.r8.s64 + 19416;
	// stw r7,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r7.u32);
	// stw r6,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, ctx.r6.u32);
	// mftb r5
	ctx.r5.u64 = REX_QUERY_TIMEBASE();
	// addi r3,r10,16
	ctx.r3.s64 = ctx.r10.s64 + 16;
	// stw r5,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r5.u32);
	// stw r3,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r3.u32);
loc_822C7DAC:
	// lwz r11,8(r23)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r23.u32 + 8);
	// li r20,0
	ctx.r20.s64 = 0;
	// lwz r5,8(r26)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r26.u32 + 8);
	// addi r10,r1,84
	ctx.r10.s64 = ctx.r1.s64 + 84;
	// lwz r4,8(r29)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r29.u32 + 8);
	// lfs f0,88(r30)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 88);
	ctx.f0.f64 = f64(temp.f32);
	// stw r29,144(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 144, ctx.r29.u32);
	// addi r9,r1,84
	ctx.r9.s64 = ctx.r1.s64 + 84;
	// stw r26,148(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 148, ctx.r26.u32);
	// li r28,16
	ctx.r28.s64 = 16;
	// stw r11,160(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 160, ctx.r11.u32);
	// addi r11,r4,64
	ctx.r11.s64 = ctx.r4.s64 + 64;
	// stw r30,156(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 156, ctx.r30.u32);
	// addi r8,r1,256
	ctx.r8.s64 = ctx.r1.s64 + 256;
	// stw r20,152(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 152, ctx.r20.u32);
	// lfs f13,92(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 92);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f12,92(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 92);
	ctx.f12.f64 = f64(temp.f32);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// lvx128 v0,r11,r28
	ea = (ctx.r11.u32 + ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v13,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp v9,v13,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v9.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v0.f32)));
	// fmuls f13,f13,f0
	ctx.fpscr.DisableFlushModeUnconditional();
	ctx.f13.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,84(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lvlx v8,0,r10
	temp.u32 = ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// fmuls f0,f12,f0
	ctx.f0.f64 = f64(f32(ctx.f12.f64 * ctx.f0.f64));
	// stfs f0,84(r1)
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r11,r5,64
	ctx.r11.s64 = ctx.r5.s64 + 64;
	// lvlx v7,0,r9
	temp.u32 = ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw v12,v8,0
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v8.u32), 0xFF));
	// lvx128 v11,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vspltw v6,v7,0
	simde_mm_store_si128((simde__m128i*)ctx.v6.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v7.u32), 0xFF));
	// lvx128 v10,r11,r28
	ea = (ctx.r11.u32 + ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp v0,v10,v11
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v0.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v11.f32)));
	// vmulfp128 v13,v9,v6
	simde_mm_store_ps(ctx.v13.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v6.f32)));
	// vmaddfp v0,v0,v12,v13
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v12.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// stvx128 v0,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lfs f8,160(r5)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 160);
	ctx.f8.f64 = f64(temp.f32);
	// lfs f6,156(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 156);
	ctx.f6.f64 = f64(temp.f32);
	// lfs f11,160(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 160);
	ctx.f11.f64 = f64(temp.f32);
	// lfs f10,156(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 156);
	ctx.f10.f64 = f64(temp.f32);
	// fmuls f9,f11,f10
	ctx.f9.f64 = f64(f32(ctx.f11.f64 * ctx.f10.f64));
	// fmuls f7,f9,f0
	ctx.f7.f64 = f64(f32(ctx.f9.f64 * ctx.f0.f64));
	// fmuls f5,f8,f6
	ctx.f5.f64 = f64(f32(ctx.f8.f64 * ctx.f6.f64));
	// fmadds f4,f5,f13,f7
	ctx.f4.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f13.f64, ctx.f7.f64)));
	// stfs f4,268(r1)
	temp.f32 = f32(ctx.f4.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 268, temp.u32);
	// bl 0x8223b210
	ctx.lr = 0x822C7E64;
	sub_8223B210(ctx, base);
	// lis r7,-32768
	ctx.r7.s64 = -2147483648;
	// addi r6,r1,348
	ctx.r6.s64 = ctx.r1.s64 + 348;
	// ori r5,r7,128
	ctx.r5.u64 = ctx.r7.u64 | 128;
	// li r3,-1
	ctx.r3.s64 = -1;
	// stw r6,336(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 336, ctx.r6.u32);
	// li r21,1
	ctx.r21.s64 = 1;
	// stw r5,344(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 344, ctx.r5.u32);
	// stw r3,348(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 348, ctx.r3.u32);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// stw r21,340(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 340, ctx.r21.u32);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x8223b0d8
	ctx.lr = 0x822C7E94;
	sub_8223B0D8(ctx, base);
	// addi r10,r1,256
	ctx.r10.s64 = ctx.r1.s64 + 256;
	// li r24,32
	ctx.r24.s64 = 32;
	// lwz r9,96(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 96);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// lwz r3,0(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// addi r22,r23,16
	ctx.r22.s64 = ctx.r23.s64 + 16;
	// addi r25,r11,-4816
	ctx.r25.s64 = ctx.r11.s64 + -4816;
	// lvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lwz r8,16(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 16);
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// lwz r31,8(r26)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r26.u32 + 8);
	// lwz r27,8(r29)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r29.u32 + 8);
	// lvx128 v5,r31,r28
	ea = (ctx.r31.u32 + ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v4,r31,r24
	ea = (ctx.r31.u32 + ctx.r24.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmsum3fp128 v3,v5,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v3.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v5.f32), simde_mm_load_ps(ctx.v0.f32), 0xEF));
	// lvx128 v2,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v2.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmsum3fp128 v1,v4,v0
	simde_mm_store_ps(ctx.v1.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v4.f32), simde_mm_load_ps(ctx.v0.f32), 0xEF));
	// vmsum3fp128 v31,v2,v0
	simde_mm_store_ps(ctx.v31.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v2.f32), simde_mm_load_ps(ctx.v0.f32), 0xEF));
	// lvx128 v0,r0,r25
	ea = (ctx.r25.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmrghw v30,v3,v0
	simde_mm_store_si128((simde__m128i*)ctx.v30.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), simde_mm_load_si128((simde__m128i*)ctx.v3.u32)));
	// vmrghw v29,v31,v1
	simde_mm_store_si128((simde__m128i*)ctx.v29.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v1.u32), simde_mm_load_si128((simde__m128i*)ctx.v31.u32)));
	// vmrghw128 v127,v29,v30
	simde_mm_store_si128((simde__m128i*)ctx.v127.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v30.u32), simde_mm_load_si128((simde__m128i*)ctx.v29.u32)));
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r11,r11,2952
	ctx.r11.s64 = ctx.r11.s64 + 2952;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// lwz r9,28(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 28);
	// lfs f31,0(r11)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f31.f64 = f64(temp.f32);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// beq cr6,0x822c805c
	if (ctx.cr6.eq) goto loc_822C805C;
	// lfs f0,156(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 156);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,160(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 160);
	ctx.f13.f64 = f64(temp.f32);
	// fmuls f12,f13,f0
	ctx.f12.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// lfs f11,156(r27)
	temp.u32 = REX_LOAD_U32(ctx.r27.u32 + 156);
	ctx.f11.f64 = f64(temp.f32);
	// fadds f10,f11,f0
	ctx.f10.f64 = f64(f32(ctx.f11.f64 + ctx.f0.f64));
	// lfs f9,160(r27)
	temp.u32 = REX_LOAD_U32(ctx.r27.u32 + 160);
	ctx.f9.f64 = f64(temp.f32);
	// lfs f8,4(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f8.f64 = f64(temp.f32);
	// fmuls f30,f12,f0
	ctx.f30.f64 = f64(f32(ctx.f12.f64 * ctx.f0.f64));
	// fmadds f7,f10,f9,f30
	ctx.f7.f64 = f64(f32(std::fma(ctx.f10.f64, ctx.f9.f64, ctx.f30.f64)));
	// fmadds f1,f8,f31,f7
	ctx.f1.f64 = f64(f32(std::fma(ctx.f8.f64, ctx.f31.f64, ctx.f7.f64)));
	// bctrl 
	ctx.lr = 0x822C7F3C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r9,8(r26)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r26.u32 + 8);
	// li r8,48
	ctx.r8.s64 = 48;
	// li r7,80
	ctx.r7.s64 = 80;
	// lfs f6,160(r27)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r27.u32 + 160);
	ctx.f6.f64 = f64(temp.f32);
	// lfs f5,4(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f5.f64 = f64(temp.f32);
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// fmadds f4,f5,f31,f6
	ctx.f4.f64 = f64(f32(std::fma(ctx.f5.f64, ctx.f31.f64, ctx.f6.f64)));
	// lvx128 v0,r0,r25
	ea = (ctx.r25.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// lvx128 v10,r9,r8
	ea = (ctx.r9.u32 + ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lvx128 v13,r27,r7
	ea = (ctx.r27.u32 + ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// vsubfp v9,v13,v10
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v9.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v10.f32)));
	// lvx128 v8,r9,r28
	ea = (ctx.r9.u32 + ctx.r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v7,r9,r24
	ea = (ctx.r9.u32 + ctx.r24.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// lvx128 v6,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lvx128 v12,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v11,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// fadds f3,f4,f30
	ctx.fpscr.DisableFlushModeUnconditional();
	ctx.f3.f64 = f64(f32(ctx.f4.f64 + ctx.f30.f64));
	// stfs f3,128(r1)
	temp.f32 = f32(ctx.f3.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// lvx128 v5,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vspltw v4,v5,0
	simde_mm_store_si128((simde__m128i*)ctx.v4.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v5.u32), 0xFF));
	// vmsum3fp128 v3,v8,v9
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v3.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v9.f32), 0xEF));
	// lfs f0,2652(r10)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// vmsum3fp128 v2,v7,v9
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v2.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v9.f32), 0xEF));
	// vmsum3fp128 v1,v6,v9
	simde_mm_store_ps(ctx.v1.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v6.f32), simde_mm_load_ps(ctx.v9.f32), 0xEF));
	// vmrghw v31,v3,v0
	simde_mm_store_si128((simde__m128i*)ctx.v31.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), simde_mm_load_si128((simde__m128i*)ctx.v3.u32)));
	// vmrghw v30,v1,v2
	simde_mm_store_si128((simde__m128i*)ctx.v30.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v2.u32), simde_mm_load_si128((simde__m128i*)ctx.v1.u32)));
	// vmrghw v0,v30,v31
	simde_mm_store_si128((simde__m128i*)ctx.v0.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)ctx.v31.u32), simde_mm_load_si128((simde__m128i*)ctx.v30.u32)));
	// vsubfp v29,v0,v4
	simde_mm_store_ps(ctx.v29.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v4.f32)));
	// vaddfp v28,v0,v4
	simde_mm_store_ps(ctx.v28.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v4.f32)));
	// vmaxfp v13,v12,v29
	simde_mm_store_ps(ctx.v13.f32, simde_mm_max_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v29.f32)));
	// vminfp v12,v11,v28
	simde_mm_store_ps(ctx.v12.f32, simde_mm_min_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v28.f32)));
	// stvx128 v13,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v12,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp v10,v12,v13
	simde_mm_store_ps(ctx.v10.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v13.f32)));
	// lfs f2,156(r31)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 156);
	ctx.f2.f64 = f64(temp.f32);
	// fcmpu cr6,f2,f0
	ctx.cr6.Compare(ctx.f2.f64, ctx.f0.f64);
	// ble cr6,0x822c8034
	if (!ctx.cr6.gt) goto loc_822C8034;
	// li r10,128
	ctx.r10.s64 = 128;
	// lfs f0,92(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 92);
	ctx.f0.f64 = f64(temp.f32);
	// addi r11,r31,144
	ctx.r11.s64 = ctx.r31.s64 + 144;
	// lfs f13,88(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 88);
	ctx.f13.f64 = f64(temp.f32);
	// addi r9,r1,84
	ctx.r9.s64 = ctx.r1.s64 + 84;
	// fmuls f12,f0,f13
	ctx.f12.f64 = f64(f32(ctx.f0.f64 * ctx.f13.f64));
	// stfs f12,84(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lvx128 v11,r31,r10
	ea = (ctx.r31.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp v9,v0,v11
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v9.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v11.f32)));
	// lvx128 v8,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vpermwi128 v7,v8,99
	simde_mm_store_si128((simde__m128i*)ctx.v7.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v8.u32), 0x9C));
	// lvlx v6,0,r9
	temp.u32 = ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vpermwi128 v5,v8,135
	simde_mm_store_si128((simde__m128i*)ctx.v5.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v8.u32), 0x78));
	// vspltw v11,v6,0
	simde_mm_store_si128((simde__m128i*)ctx.v11.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v6.u32), 0xFF));
	// vpermwi128 v4,v9,135
	simde_mm_store_si128((simde__m128i*)ctx.v4.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v9.u32), 0x78));
	// vpermwi128 v3,v9,99
	simde_mm_store_si128((simde__m128i*)ctx.v3.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v9.u32), 0x9C));
	// vmulfp128 v2,v4,v7
	simde_mm_store_ps(ctx.v2.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v4.f32), simde_mm_load_ps(ctx.v7.f32)));
	// vmulfp128 v1,v3,v5
	simde_mm_store_ps(ctx.v1.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v3.f32), simde_mm_load_ps(ctx.v5.f32)));
	// vsubfp v0,v1,v2
	simde_mm_store_ps(ctx.v0.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v1.f32), simde_mm_load_ps(ctx.v2.f32)));
	// vmaddfp128 v127,v0,v11,v127
	simde_mm_store_ps(ctx.v127.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v11.f32)), simde_mm_load_ps(ctx.v127.f32)));
loc_822C8034:
	// vxor128 v0,v126,v126
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_setzero_si128());
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// vminfp128 v11,v0,v127
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v11.f32, simde_mm_min_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v127.f32)));
	// vmaxfp128 v9,v0,v127
	simde_mm_store_ps(ctx.v9.f32, simde_mm_max_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v127.f32)));
	// vaddfp v13,v13,v11
	simde_mm_store_ps(ctx.v13.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v11.f32)));
	// vaddfp v0,v12,v9
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v9.f32)));
	// stvx128 v13,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// b 0x822c807c
	goto loc_822C807C;
loc_822C805C:
	// lfs f0,4(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f1,f0,f31
	ctx.f1.f64 = f64(f32(ctx.f0.f64 * ctx.f31.f64));
	// bctrl 
	ctx.lr = 0x822C8068;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// lvx128 v0,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v13,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp v10,v0,v13
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v10.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32)));
loc_822C807C:
	// cmplwi cr6,r22,0
	ctx.cr6.Compare<u32>(ctx.r22.u32, 0, ctx.xer);
	// beq cr6,0x822c8160
	if (ctx.cr6.eq) goto loc_822C8160;
	// addi r11,r22,16
	ctx.r11.s64 = ctx.r22.s64 + 16;
	// lvx128 v12,r0,r22
	ea = (ctx.r22.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vcmpgefp v11,v13,v12
	simde_mm_store_ps(ctx.v11.f32, simde_mm_cmpge_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v12.f32)));
	// lis r10,-32127
	ctx.r10.s64 = -2105475072;
	// li r9,224
	ctx.r9.s64 = 224;
	// vspltisw v9,-1
	simde_mm_store_si128((simde__m128i*)ctx.v9.u32, simde_mm_set1_epi32(int(0xFFFFFFFF)));
	// addi r8,r10,512
	ctx.r8.s64 = ctx.r10.s64 + 512;
	// lvx128 v8,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vcmpgefp v7,v8,v0
	simde_mm_store_ps(ctx.v7.f32, simde_mm_cmpge_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v0.f32)));
	// lvx128 v12,r8,r9
	ea = (ctx.r8.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vand v6,v11,v7
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v11.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// vor v5,v6,v12
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8)));
	// vcmpequw. v4,v5,v9
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_cmpeq_epi32(simde_mm_load_si128((simde__m128i*)ctx.v5.u32), simde_mm_load_si128((simde__m128i*)ctx.v9.u32)));
	ctx.cr6.SetFromMask(simde_mm_load_ps(ctx.v4.f32), 0xF);
	// mfocrf r7,2
	ctx.r7.u64 = (ctx.cr6.lt << 7) | (ctx.cr6.gt << 6) | (ctx.cr6.eq << 5) | (ctx.cr6.so << 4);
	// rlwinm r6,r7,25,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 25) & 0x1;
	// cmpwi cr6,r6,0
	ctx.cr6.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// beq cr6,0x822c80d0
	if (ctx.cr6.eq) goto loc_822C80D0;
	// mr r9,r21
	ctx.r9.u64 = ctx.r21.u64;
	// b 0x822c8180
	goto loc_822C8180;
loc_822C80D0:
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// lfs f0,4(r30)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + 4);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f13,f0,f31
	ctx.f13.f64 = f64(f32(ctx.f0.f64 * ctx.f31.f64));
	// stfs f13,128(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// vxor128 v12,v125,v125
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_setzero_si128());
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// addi r9,r10,17552
	ctx.r9.s64 = ctx.r10.s64 + 17552;
	// lvx128 v2,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v2.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r6,r8,20576
	ctx.r6.s64 = ctx.r8.s64 + 20576;
	// vmaxfp128 v11,v12,v127
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v11.f32, simde_mm_max_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v127.f32)));
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// vminfp128 v9,v12,v127
	simde_mm_store_ps(ctx.v9.f32, simde_mm_min_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v127.f32)));
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r7,20816
	ctx.r4.s64 = ctx.r7.s64 + 20816;
	// lvlx v6,0,r9
	temp.u32 = ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw v4,v6,0
	simde_mm_store_si128((simde__m128i*)ctx.v4.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v6.u32), 0xFF));
	// lvlx v8,0,r6
	temp.u32 = ctx.r6.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vmulfp128 v31,v10,v4
	simde_mm_store_ps(ctx.v31.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v4.f32)));
	// vspltw v7,v8,0
	simde_mm_store_si128((simde__m128i*)ctx.v7.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v8.u32), 0xFF));
	// lvx128 v12,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vspltw v1,v2,0
	simde_mm_store_si128((simde__m128i*)ctx.v1.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v2.u32), 0xFF));
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// vmulfp128 v5,v11,v7
	simde_mm_store_ps(ctx.v5.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v7.f32)));
	// vmulfp128 v3,v9,v7
	simde_mm_store_ps(ctx.v3.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v7.f32)));
	// vsubfp v30,v13,v1
	simde_mm_store_ps(ctx.v30.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v1.f32)));
	// vaddfp v29,v0,v1
	simde_mm_store_ps(ctx.v29.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v1.f32)));
	// vxor v28,v31,v12
	simde_mm_store_si128((simde__m128i*)ctx.v28.u8, simde_mm_xor_si128(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8)));
	// vmaxfp v26,v5,v28
	simde_mm_store_ps(ctx.v26.f32, simde_mm_max_ps(simde_mm_load_ps(ctx.v5.f32), simde_mm_load_ps(ctx.v28.f32)));
	// vminfp v27,v3,v31
	simde_mm_store_ps(ctx.v27.f32, simde_mm_min_ps(simde_mm_load_ps(ctx.v3.f32), simde_mm_load_ps(ctx.v31.f32)));
	// vaddfp v13,v30,v26
	simde_mm_store_ps(ctx.v13.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v30.f32), simde_mm_load_ps(ctx.v26.f32)));
	// vaddfp v0,v29,v27
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v29.f32), simde_mm_load_ps(ctx.v27.f32)));
	// stvx128 v13,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v0,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v13,r0,r22
	ea = (ctx.r22.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
loc_822C8160:
	// lwz r3,0(r26)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// addi r5,r1,336
	ctx.r5.s64 = ctx.r1.s64 + 336;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,48(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x822C817C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r9,r20
	ctx.r9.u64 = ctx.r20.u64;
loc_822C8180:
	// lwzx r10,r18,r19
	ctx.r10.u64 = REX_LOAD_U32(ctx.r18.u32 + ctx.r19.u32);
	// lwz r8,12(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r11,4(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r11,r8
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
	// bge cr6,0x822c81b0
	if (!ctx.cr6.lt) goto loc_822C81B0;
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r7,r8,19404
	ctx.r7.s64 = ctx.r8.s64 + 19404;
	// stw r7,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r7.u32);
	// mftb r6
	ctx.r6.u64 = REX_QUERY_TIMEBASE();
	// addi r4,r11,12
	ctx.r4.s64 = ctx.r11.s64 + 12;
	// stw r6,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r6.u32);
	// stw r4,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r4.u32);
loc_822C81B0:
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x822c827c
	if (!ctx.cr6.eq) goto loc_822C827C;
	// lis r31,-32127
	ctx.r31.s64 = -2105475072;
	// lwz r11,340(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 340);
	// lwz r10,52(r23)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r23.u32 + 52);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// srawi r9,r11,2
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r11.s32 >> 2;
	// addze r8,r9
	temp.s64 = ctx.r9.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r8.s64 = temp.s64;
	// lwz r4,24(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// subf r11,r10,r8
	ctx.r11.u64 = ctx.r8.u64 - ctx.r10.u64;
	// addi r7,r11,1
	ctx.r7.s64 = ctx.r11.s64 + 1;
	// lwz r6,0(r4)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r5,r7,9,0,22
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 9) & 0xFFFFFE00;
	// lwz r11,96(r6)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 96);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x822C81F0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lbz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822c8238
	if (!ctx.cr6.eq) goto loc_822C8238;
	// lwz r11,24(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// stw r21,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r21.u32);
	// lwzx r11,r18,r19
	ctx.r11.u64 = REX_LOAD_U32(ctx.r18.u32 + ctx.r19.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x822c82dc
	if (!ctx.cr6.lt) goto loc_822C82DC;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r8,r9,2076
	ctx.r8.s64 = ctx.r9.s64 + 2076;
	// stw r8,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// mftb r7
	ctx.r7.u64 = REX_QUERY_TIMEBASE();
	// addi r5,r10,12
	ctx.r5.s64 = ctx.r10.s64 + 12;
	// stw r7,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r7.u32);
	// stw r5,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r5.u32);
	// b 0x822c82dc
	goto loc_822C82DC;
loc_822C8238:
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lwz r11,340(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 340);
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// stb r20,0(r10)
	REX_STORE_U8(ctx.r10.u32 + 0, ctx.r20.u8);
	// lbz r6,80(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 80);
	// ble cr6,0x822c8260
	if (!ctx.cr6.gt) goto loc_822C8260;
	// addi r5,r11,-1
	ctx.r5.s64 = ctx.r11.s64 + -1;
	// lwz r3,336(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 336);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8228c4e0
	ctx.lr = 0x822C8260;
	sub_8228C4E0(ctx, base);
loc_822C8260:
	// lwz r3,0(r26)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x822C8274;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r7,336(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 336);
	// b 0x822c8294
	goto loc_822C8294;
loc_822C827C:
	// lwz r3,0(r26)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x822C8290;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r7,0
	ctx.r7.s64 = 0;
loc_822C8294:
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r8,r17
	ctx.r8.u64 = ctx.r17.u64;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r23,48
	ctx.r3.s64 = ctx.r23.s64 + 48;
	// bl 0x822a5f38
	ctx.lr = 0x822C82AC;
	sub_822A5F38(ctx, base);
	// lwzx r10,r18,r19
	ctx.r10.u64 = REX_LOAD_U32(ctx.r18.u32 + ctx.r19.u32);
	// lwz r9,12(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r11,4(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x822c82dc
	if (!ctx.cr6.lt) goto loc_822C82DC;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r8,r9,2076
	ctx.r8.s64 = ctx.r9.s64 + 2076;
	// stw r8,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// mftb r7
	ctx.r7.u64 = REX_QUERY_TIMEBASE();
	// addi r5,r11,12
	ctx.r5.s64 = ctx.r11.s64 + 12;
	// stw r7,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r7.u32);
	// stw r5,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r5.u32);
loc_822C82DC:
	// lwz r11,344(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 344);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x822c8304
	if (!ctx.cr6.eq) goto loc_822C8304;
	// li r10,4
	ctx.r10.s64 = 4;
	// lwz r4,336(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 336);
	// li r6,24
	ctx.r6.s64 = 24;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r18,r10
	ctx.r3.u64 = REX_LOAD_U32(ctx.r18.u32 + ctx.r10.u32);
	// bl 0x82238190
	ctx.lr = 0x822C8304;
	sub_82238190(ctx, base);
loc_822C8304:
	// addi r1,r1,1056
	ctx.r1.s64 = ctx.r1.s64 + 1056;
	// li r0,-192
	ctx.r0.s64 = -192;
	// lvx128 v125,r1,r0
	ea = (ctx.r1.u32 + ctx.r0.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v125.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r0,-176
	ctx.r0.s64 = -176;
	// lvx128 v126,r1,r0
	ea = (ctx.r1.u32 + ctx.r0.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v126.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// li r0,-160
	ctx.r0.s64 = -160;
	// lvx128 v127,r1,r0
	ea = (ctx.r1.u32 + ctx.r0.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v127.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lfd f30,-144(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -144);
	// lfd f31,-136(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -136);
	// b 0x8240506c
	__restgprlr_17(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822FAF08) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x822FAF10;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x822faf30
	if (!ctx.cr6.eq) goto loc_822FAF30;
	// li r3,37
	ctx.r3.s64 = 37;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
loc_822FAF30:
	// lwz r3,60(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 60);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x822faf48
	if (!ctx.cr6.eq) goto loc_822FAF48;
	// li r3,36
	ctx.r3.s64 = 36;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
loc_822FAF48:
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r10,140(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 140);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x822FAF5C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822fb0d4
	if (!ctx.cr6.eq) goto loc_822FB0D4;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// bl 0x82308408
	ctx.lr = 0x822FAF74;
	sub_82308408(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822fb0d4
	if (!ctx.cr6.eq) goto loc_822FB0D4;
	// lwz r11,92(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// ble cr6,0x822faf94
	if (!ctx.cr6.gt) goto loc_822FAF94;
	// li r3,18
	ctx.r3.s64 = 18;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
loc_822FAF94:
	// lwz r11,272(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 272);
	// rlwinm r10,r11,0,26,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x822fafb0
	if (!ctx.cr6.eq) goto loc_822FAFB0;
	// li r3,14
	ctx.r3.s64 = 14;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
loc_822FAFB0:
	// li r7,1
	ctx.r7.s64 = 1;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82308a28
	ctx.lr = 0x822FAFC8;
	sub_82308A28(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822faff0
	if (!ctx.cr6.eq) goto loc_822FAFF0;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82308098
	ctx.lr = 0x822FAFE0;
	sub_82308098(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822faff8
	if (ctx.cr6.eq) goto loc_822FAFF8;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
loc_822FAFF0:
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
loc_822FAFF8:
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,28(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x822FB014;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822fb0d4
	if (!ctx.cr6.eq) goto loc_822FB0D4;
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x822fb0a4
	if (ctx.cr6.eq) goto loc_822FB0A4;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// mr r31,r30
	ctx.r31.u64 = ctx.r30.u64;
	// bl 0x82308a28
	ctx.lr = 0x822FB044;
	sub_82308A28(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822fb080
	if (!ctx.cr6.eq) goto loc_822FB080;
loc_822FB04C:
	// lwz r3,88(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r11,272(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 272);
	// rlwinm r10,r11,0,26,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x822fb080
	if (ctx.cr6.eq) goto loc_822FB080;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x82308a28
	ctx.lr = 0x822FB078;
	sub_82308A28(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x822fb04c
	if (ctx.cr6.eq) goto loc_822FB04C;
loc_822FB080:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r10,28(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 28);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x822FB09C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x822fb0d4
	if (!ctx.cr6.eq) goto loc_822FB0D4;
loc_822FB0A4:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lwz r10,36(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 36);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x822FB0B8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r9,272(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 272);
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r8,r9,34
	ctx.r8.u64 = ctx.r9.u64 | 34;
	// stw r8,272(r30)
	REX_STORE_U32(ctx.r30.u32 + 272, ctx.r8.u32);
	// lwz r7,68(r29)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r29.u32 + 68);
	// ori r6,r7,32
	ctx.r6.u64 = ctx.r7.u64 | 32;
	// stw r6,68(r29)
	REX_STORE_U32(ctx.r29.u32 + 68, ctx.r6.u32);
loc_822FB0D4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82305B50) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// bne cr6,0x82305b60
	if (!ctx.cr6.eq) goto loc_82305B60;
	// li r3,37
	ctx.r3.s64 = 37;
	// blr 
	return;
loc_82305B60:
	// lwz r11,372(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 372);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82305F38) {
	REX_FUNC_PROLOGUE();
	// b 0x82305c50
	REX_MUSTTAIL return sub_82305C50(ctx, base);
}

DEFINE_REX_FUNC(sub_82306278) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x82306280;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,412(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 412);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lwz r10,28(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// add r9,r11,r5
	ctx.r9.u64 = ctx.r11.u64 + ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplw cr6,r9,r10
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r10.u32, ctx.xer);
	// ble cr6,0x823062b0
	if (!ctx.cr6.gt) goto loc_823062B0;
	// subf r31,r11,r10
	ctx.r31.u64 = ctx.r10.u64 - ctx.r11.u64;
	// li r29,22
	ctx.r29.s64 = 22;
loc_823062B0:
	// lwz r10,416(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 416);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x8241b680
	ctx.lr = 0x823062C4;
	sub_8241B680(ctx, base);
	// stw r31,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r31.u32);
	// lwz r11,412(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 412);
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r11,412(r30)
	REX_STORE_U32(ctx.r30.u32 + 412, ctx.r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82309F20) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x82309F28;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,12(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82309fe8
	if (ctx.cr6.eq) goto loc_82309FE8;
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// li r4,15
	ctx.r4.s64 = 15;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x8234d448
	ctx.lr = 0x82309F54;
	sub_8234D448(ctx, base);
	// lwz r10,8(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 8);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x82309fe8
	if (!ctx.cr6.gt) goto loc_82309FE8;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82309F68:
	// lwz r11,12(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 12);
	// lwzx r10,r31,r11
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82309fd4
	if (ctx.cr6.eq) goto loc_82309FD4;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,208(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 208);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,3
	ctx.cr6.Compare<u32>(ctx.r11.u32, 3, ctx.xer);
	// bgt cr6,0x82309fd4
	if (ctx.cr6.gt) goto loc_82309FD4;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bdzf 4*cr6+eq,0x82309fac
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_82309FAC;
	// bdzf 4*cr6+eq,0x82309fb8
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_82309FB8;
	// bne cr6,0x82309fc4
	if (!ctx.cr6.eq) goto loc_82309FC4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82309b28
	ctx.lr = 0x82309FA8;
	sub_82309B28(ctx, base);
	// b 0x82309fcc
	goto loc_82309FCC;
loc_82309FAC:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82309b98
	ctx.lr = 0x82309FB4;
	sub_82309B98(ctx, base);
	// b 0x82309fcc
	goto loc_82309FCC;
loc_82309FB8:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82309c08
	ctx.lr = 0x82309FC0;
	sub_82309C08(ctx, base);
	// b 0x82309fcc
	goto loc_82309FCC;
loc_82309FC4:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x82309c78
	ctx.lr = 0x82309FCC;
	sub_82309C78(ctx, base);
loc_82309FCC:
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82309fec
	if (!ctx.cr6.eq) goto loc_82309FEC;
loc_82309FD4:
	// lwz r11,8(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 8);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmpw cr6,r28,r11
	ctx.cr6.Compare<i32>(ctx.r28.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82309f68
	if (ctx.cr6.lt) goto loc_82309F68;
loc_82309FE8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82309FEC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8230D2B8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// bl 0x8241bdf0
	ctx.lr = 0x8230D2E0;
	sub_8241BDF0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8230d2f4
	if (!ctx.cr6.eq) goto loc_8230D2F4;
	// bl 0x8241c5e8
	ctx.lr = 0x8230D2EC;
	sub_8241C5E8(ctx, base);
	// li r3,19
	ctx.r3.s64 = 19;
	// b 0x8230d310
	goto loc_8230D310;
loc_8230D2F4:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// li r10,22
	ctx.r10.s64 = 22;
	// subf r9,r11,r31
	ctx.r9.u64 = ctx.r31.u64 - ctx.r11.u64;
	// subfic r8,r9,0
	ctx.xer.ca = ctx.r9.u32 <= 0;
	ctx.r8.u64 = static_cast<u64>(0) - ctx.r9.u64;
	// stw r11,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// subfe r6,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r6.u64 = ~ctx.r7.u64 + ctx.r7.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// and r3,r6,r10
	ctx.r3.u64 = ctx.r6.u64 & ctx.r10.u64;
loc_8230D310:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82310D68) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// addi r11,r3,-28
	ctx.r11.s64 = ctx.r3.s64 + -28;
	// bne cr6,0x82310d78
	if (!ctx.cr6.eq) goto loc_82310D78;
	// li r11,0
	ctx.r11.s64 = 0;
loc_82310D78:
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// beq cr6,0x82310d9c
	if (ctx.cr6.eq) goto loc_82310D9C;
	// lbz r10,300(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 300);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bnelr cr6
	if (!ctx.cr6.eq) return;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,300(r11)
	REX_STORE_U8(ctx.r11.u32 + 300, ctx.r10.u8);
	// blr 
	return;
loc_82310D9C:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,300(r11)
	REX_STORE_U8(ctx.r11.u32 + 300, ctx.r10.u8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82312848) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// cmplwi cr6,r4,7
	ctx.cr6.Compare<u32>(ctx.r4.u32, 7, ctx.xer);
	// bgt cr6,0x82312a14
	if (ctx.cr6.gt) goto loc_82312A14;
	// mtctr r4
	ctx.ctr.u64 = ctx.r4.u64;
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// bdzf 4*cr6+eq,0x823128bc
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_823128BC;
	// bdzf 4*cr6+eq,0x823128f0
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_823128F0;
	// bdzf 4*cr6+eq,0x82312924
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_82312924;
	// bdzf 4*cr6+eq,0x82312958
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_82312958;
	// bdzf 4*cr6+eq,0x8231298c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_8231298C;
	// bdzf 4*cr6+eq,0x823129c0
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_823129C0;
	// bne cr6,0x823129f4
	if (!ctx.cr6.eq) goto loc_823129F4;
	// lfs f0,308(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 308);
	ctx.f0.f64 = f64(temp.f32);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// stfs f0,0(r5)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lfs f1,308(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 308);
	ctx.f1.f64 = f64(temp.f32);
	// addi r4,r10,32132
	ctx.r4.s64 = ctx.r10.s64 + 32132;
	// stfd f1,32(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 32);
	// bl 0x82406560
	ctx.lr = 0x823128A8;
	sub_82406560(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_823128BC:
	// lfs f0,312(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 312);
	ctx.f0.f64 = f64(temp.f32);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// stfs f0,0(r5)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// addi r4,r10,32132
	ctx.r4.s64 = ctx.r10.s64 + 32132;
	// lfs f1,312(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 312);
	ctx.f1.f64 = f64(temp.f32);
	// stfd f1,32(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 32);
	// bl 0x82406560
	ctx.lr = 0x823128DC;
	sub_82406560(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_823128F0:
	// lfs f0,316(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 316);
	ctx.f0.f64 = f64(temp.f32);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// stfs f0,0(r5)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lfs f1,316(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 316);
	ctx.f1.f64 = f64(temp.f32);
	// addi r4,r10,32132
	ctx.r4.s64 = ctx.r10.s64 + 32132;
	// stfd f1,32(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 32);
	// bl 0x82406560
	ctx.lr = 0x82312910;
	sub_82406560(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82312924:
	// lfs f0,320(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 320);
	ctx.f0.f64 = f64(temp.f32);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// stfs f0,0(r5)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// addi r4,r10,32132
	ctx.r4.s64 = ctx.r10.s64 + 32132;
	// lfs f1,320(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 320);
	ctx.f1.f64 = f64(temp.f32);
	// stfd f1,32(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 32);
	// bl 0x82406560
	ctx.lr = 0x82312944;
	sub_82406560(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_82312958:
	// lfs f0,328(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 328);
	ctx.f0.f64 = f64(temp.f32);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// stfs f0,0(r5)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// addi r4,r10,32132
	ctx.r4.s64 = ctx.r10.s64 + 32132;
	// lfs f1,328(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 328);
	ctx.f1.f64 = f64(temp.f32);
	// stfd f1,32(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 32);
	// bl 0x82406560
	ctx.lr = 0x82312978;
	sub_82406560(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_8231298C:
	// lfs f0,332(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 332);
	ctx.f0.f64 = f64(temp.f32);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// stfs f0,0(r5)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// addi r4,r10,32132
	ctx.r4.s64 = ctx.r10.s64 + 32132;
	// lfs f1,332(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 332);
	ctx.f1.f64 = f64(temp.f32);
	// stfd f1,32(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 32);
	// bl 0x82406560
	ctx.lr = 0x823129AC;
	sub_82406560(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_823129C0:
	// lfs f0,304(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 304);
	ctx.f0.f64 = f64(temp.f32);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// stfs f0,0(r5)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// addi r4,r10,32132
	ctx.r4.s64 = ctx.r10.s64 + 32132;
	// lfs f1,304(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 304);
	ctx.f1.f64 = f64(temp.f32);
	// stfd f1,32(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 32);
	// bl 0x82406560
	ctx.lr = 0x823129E0;
	sub_82406560(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
loc_823129F4:
	// lfs f0,324(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 324);
	ctx.f0.f64 = f64(temp.f32);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// stfs f0,0(r5)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// addi r4,r10,32132
	ctx.r4.s64 = ctx.r10.s64 + 32132;
	// lfs f1,324(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 324);
	ctx.f1.f64 = f64(temp.f32);
	// stfd f1,32(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 32);
	// bl 0x82406560
	ctx.lr = 0x82312A14;
	sub_82406560(ctx, base);
loc_82312A14:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82328018) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// addi r3,r3,-28
	ctx.r3.s64 = ctx.r3.s64 + -28;
	// bne cr6,0x82328028
	if (!ctx.cr6.eq) goto loc_82328028;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82328028:
	// b 0x82327e20
	REX_MUSTTAIL return sub_82327E20(ctx, base);
}

DEFINE_REX_FUNC(sub_823294F0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x823294F8;
	__savegprlr_28(ctx, base);
	// stfd f30,-56(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -56, ctx.f30.u64);
	// stfd f31,-48(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -48, ctx.f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,16(r3)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// addi r28,r3,16
	ctx.r28.s64 = ctx.r3.s64 + 16;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmplw cr6,r31,r28
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r28.u32, ctx.xer);
	// beq cr6,0x823295c8
	if (ctx.cr6.eq) goto loc_823295C8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lfs f30,2668(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2668);
	ctx.f30.f64 = f64(temp.f32);
	// lfs f31,-25884(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -25884);
	ctx.f31.f64 = f64(temp.f32);
loc_82329528:
	// lwz r11,400(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 400);
	// lwz r29,0(r31)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823295bc
	if (ctx.cr6.eq) goto loc_823295BC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82328a90
	ctx.lr = 0x82329540;
	sub_82328A90(ctx, base);
	// lwz r11,12(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 12);
	// lfs f0,456(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 456);
	ctx.f0.f64 = f64(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lfs f13,11072(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 11072);
	ctx.f13.f64 = f64(temp.f32);
	// fadds f12,f13,f0
	ctx.f12.f64 = f64(f32(ctx.f13.f64 + ctx.f0.f64));
	// stfs f12,456(r31)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r31.u32 + 456, temp.u32);
	// bl 0x82328e90
	ctx.lr = 0x82329560;
	sub_82328E90(ctx, base);
	// lwz r9,12(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 12);
	// lwz r8,584(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 584);
	// lfs f11,512(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 512);
	ctx.f11.f64 = f64(temp.f32);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r31,16
	ctx.r3.s64 = ctx.r31.s64 + 16;
	// lwz r7,0(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lfs f10,11072(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 11072);
	ctx.f10.f64 = f64(temp.f32);
	// fadds f9,f10,f11
	ctx.f9.f64 = f64(f32(ctx.f10.f64 + ctx.f11.f64));
	// stfs f9,512(r31)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r31.u32 + 512, temp.u32);
	// lwz r6,656(r8)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r8.u32 + 656);
	// extsw r4,r6
	ctx.r4.s64 = ctx.r6.s32;
	// std r4,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r4.u64);
	// lfd f8,80(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f7,f8
	ctx.f7.f64 = f64(ctx.f8.s64);
	// frsp f6,f7
	ctx.f6.f64 = f64(f32(ctx.f7.f64));
	// fmsubs f1,f6,f31,f30
	ctx.f1.f64 = f64(f32(std::fma(ctx.f6.f64, ctx.f31.f64, -ctx.f30.f64)));
	// bl 0x822f9658
	ctx.lr = 0x823295A4;
	sub_822F9658(ctx, base);
	// lwz r3,12(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 12);
	// lfs f5,408(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 408);
	ctx.f5.f64 = f64(temp.f32);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lfs f4,11072(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 11072);
	ctx.f4.f64 = f64(temp.f32);
	// fadds f3,f4,f5
	ctx.f3.f64 = f64(f32(ctx.f4.f64 + ctx.f5.f64));
	// stfs f3,408(r31)
	temp.f32 = f32(ctx.f3.f64);
	REX_STORE_U32(ctx.r31.u32 + 408, temp.u32);
loc_823295BC:
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
	// cmplw cr6,r29,r28
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r28.u32, ctx.xer);
	// bne cr6,0x82329528
	if (!ctx.cr6.eq) goto loc_82329528;
loc_823295C8:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f30,-56(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82338240) {
	REX_FUNC_PROLOGUE();
	// lbz r10,638(r3)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + 638);
	// lbz r11,606(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 606);
	// clrlwi r10,r10,30
	ctx.r10.u64 = ctx.r10.u32 & 0x3;
	// lwz r8,0(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// clrlwi r9,r11,27
	ctx.r9.u64 = ctx.r11.u32 & 0x1F;
	// cmplwi cr6,r10,3
	ctx.cr6.Compare<u32>(ctx.r10.u32, 3, ctx.xer);
	// bgt cr6,0x823382e4
	if (ctx.cr6.gt) goto loc_823382E4;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bdzf 4*cr6+eq,0x82338284
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_82338284;
	// bdzf 4*cr6+eq,0x823382a8
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0 && !ctx.cr6.eq) goto loc_823382A8;
	// bne cr6,0x823382b0
	if (!ctx.cr6.eq) goto loc_823382B0;
	// lis r11,-32131
	ctx.r11.s64 = -2105737216;
	// clrlwi r10,r9,24
	ctx.r10.u64 = ctx.r9.u32 & 0xFF;
	// addi r9,r11,31764
	ctx.r9.s64 = ctx.r11.s64 + 31764;
	// lbzx r11,r10,r9
	ctx.r11.u64 = REX_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// b 0x823382e8
	goto loc_823382E8;
loc_82338284:
	// extsb r10,r11
	ctx.r10.s64 = ctx.r11.s8;
	// rlwinm r11,r9,3,24,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xF8;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bge cr6,0x823382a0
	if (!ctx.cr6.lt) goto loc_823382A0;
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// subfic r10,r11,255
	ctx.xer.ca = ctx.r11.u32 <= 255;
	ctx.r10.u64 = static_cast<u64>(255) - ctx.r11.u64;
	// clrlwi r11,r10,24
	ctx.r11.u64 = ctx.r10.u32 & 0xFF;
loc_823382A0:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// b 0x823382e8
	goto loc_823382E8;
loc_823382A8:
	// li r11,255
	ctx.r11.s64 = 255;
	// b 0x823382e8
	goto loc_823382E8;
loc_823382B0:
	// lis r10,-32131
	ctx.r10.s64 = -2105737216;
	// lis r9,3
	ctx.r9.s64 = 196608;
	// ori r7,r9,17405
	ctx.r7.u64 = ctx.r9.u64 | 17405;
	// lwz r11,2740(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 2740);
	// lwz r6,104(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 104);
	// mullw r5,r6,r7
	ctx.r5.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r7.s32);
	// addis r4,r5,39
	ctx.r4.s64 = ctx.r5.s64 + 2555904;
	// addi r4,r4,-24893
	ctx.r4.s64 = ctx.r4.s64 + -24893;
	// stw r4,104(r11)
	REX_STORE_U32(ctx.r11.u32 + 104, ctx.r4.u32);
	// lwz r11,2740(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 2740);
	// lhz r11,104(r11)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r11.u32 + 104);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// b 0x823382e8
	goto loc_823382E8;
loc_823382E4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_823382E8:
	// lbz r10,608(r3)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + 608);
	// lbz r9,606(r3)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r3.u32 + 606);
	// mullw r7,r10,r11
	ctx.r7.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r11.s32);
	// srawi r11,r7,7
	ctx.xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x7F) != 0);
	ctx.r11.s64 = ctx.r7.s32 >> 7;
	// cmplwi cr6,r9,128
	ctx.cr6.Compare<u32>(ctx.r9.u32, 128, ctx.xer);
	// blt cr6,0x82338304
	if (ctx.cr6.lt) goto loc_82338304;
	// neg r11,r11
	ctx.r11.s64 = static_cast<i64>(-ctx.r11.u64);
loc_82338304:
	// stw r11,440(r8)
	REX_STORE_U32(ctx.r8.u32 + 440, ctx.r11.u32);
	// lbz r11,606(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 606);
	// lbz r10,607(r3)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + 607);
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + ctx.r11.u64;
	// extsb r7,r9
	ctx.r7.s64 = ctx.r9.s8;
	// stb r7,606(r3)
	REX_STORE_U8(ctx.r3.u32 + 606, ctx.r7.u8);
	// cmpwi cr6,r7,31
	ctx.cr6.Compare<i32>(ctx.r7.s32, 31, ctx.xer);
	// ble cr6,0x82338330
	if (!ctx.cr6.gt) goto loc_82338330;
	// clrlwi r11,r7,24
	ctx.r11.u64 = ctx.r7.u32 & 0xFF;
	// addi r10,r11,-64
	ctx.r10.s64 = ctx.r11.s64 + -64;
	// stb r10,606(r3)
	REX_STORE_U8(ctx.r3.u32 + 606, ctx.r10.u8);
loc_82338330:
	// lbz r11,420(r8)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r8.u32 + 420);
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r10,r11,1
	ctx.r10.u64 = ctx.r11.u64 | 1;
	// stb r10,420(r8)
	REX_STORE_U8(ctx.r8.u32 + 420, ctx.r10.u8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82341218) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x82341220;
	__savegprlr_28(ctx, base);
	// ld r12,-4096(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -4096);
	// stwu r1,-4240(r1)
	ea = -4240 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r11,r5
	ctx.r11.u64 = ctx.r5.u64;
	// cmplwi cr6,r6,8
	ctx.cr6.Compare<u32>(ctx.r6.u32, 8, ctx.xer);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r30,r28
	ctx.r30.u64 = ctx.r28.u64;
	// mr r31,r28
	ctx.r31.u64 = ctx.r28.u64;
	// bne cr6,0x82341264
	if (!ctx.cr6.eq) goto loc_82341264;
	// lwz r10,184(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 184);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,252(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 252);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + ctx.r11.u64;
	// bl 0x82305950
	ctx.lr = 0x8234125C;
	sub_82305950(ctx, base);
	// addi r1,r1,4240
	ctx.r1.s64 = ctx.r1.s64 + 4240;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
loc_82341264:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82341530
	if (ctx.cr6.eq) goto loc_82341530;
	// lwz r8,32(r29)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r29.u32 + 32);
	// clrldi r9,r11,32
	ctx.r9.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// lwz r7,268(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 268);
	// lwz r6,272(r8)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r8.u32 + 272);
	// mulld r5,r9,r7
	ctx.r5.s64 = static_cast<i64>(ctx.r9.u64 * ctx.r7.u64);
	// lwz r4,276(r8)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r8.u32 + 276);
	// lwz r10,256(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 256);
	// lwz r8,260(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 260);
	// divdu r3,r5,r6
	ctx.r3.u64 = ctx.r6.u64 ? ctx.r5.u64 / ctx.r6.u64 : 0;
	// twllei r4,0
	if (ctx.r4.s32 == 0 || ctx.r4.u32 < 0u) ppc_trap(ctx, base, 0);
	// rotlwi r5,r3,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r3.u32, 0);
	// tdllei r7,0
	if (ctx.r7.s64 == 0ll || ctx.r7.u64 < 0ull) ppc_trap(ctx, base, 0);
	// divwu r3,r5,r4
	ctx.r3.u64 = static_cast<u32>(ctx.r4.u32 ? ctx.r5.u32 / ctx.r4.u32 : 0);
	// tdllei r6,0
	if (ctx.r6.s64 == 0ll || ctx.r6.u64 < 0ull) ppc_trap(ctx, base, 0);
	// mullw r4,r3,r4
	ctx.r4.s64 = static_cast<i64>(ctx.r3.s32) * static_cast<i64>(ctx.r4.s32);
	// clrldi r5,r4,32
	ctx.r5.u64 = ctx.r4.u64 & 0xFFFFFFFF;
	// cmplwi cr6,r10,10
	ctx.cr6.Compare<u32>(ctx.r10.u32, 10, ctx.xer);
	// mulld r3,r5,r6
	ctx.r3.s64 = static_cast<i64>(ctx.r5.u64 * ctx.r6.u64);
	// divdu r7,r3,r7
	ctx.r7.u64 = ctx.r7.u64 ? ctx.r3.u64 / ctx.r7.u64 : 0;
	// rotlwi r31,r7,0
	ctx.r31.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// bgt cr6,0x8234146c
	if (ctx.cr6.gt) goto loc_8234146C;
	// li r6,14
	ctx.r6.s64 = 14;
	// li r7,28
	ctx.r7.s64 = 28;
	// lis r12,-32204
	ctx.r12.s64 = -2110521344;
	// rlwinm r0,r10,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r12,r12,4832
	ctx.r12.s64 = ctx.r12.s64 + 4832;
	// lwzx r0,r12,r0
	ctx.r0.u64 = REX_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_8234137C;
	case 1:
		goto loc_8234130C;
	case 2:
		goto loc_82341328;
	case 3:
		goto loc_82341344;
	case 4:
		goto loc_82341360;
	case 5:
		goto loc_82341360;
	case 6:
		goto loc_8234137C;
	case 7:
		goto loc_8234137C;
	case 8:
		goto loc_8234137C;
	case 9:
		goto loc_8234137C;
	case 10:
		goto loc_8234137C;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_8234130C:
	// li r11,8
	ctx.r11.s64 = 8;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// mulld r10,r11,r9
	ctx.r10.s64 = static_cast<i64>(ctx.r11.u64 * ctx.r9.u64);
	// rldicl r9,r10,61,3
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u64, 61) & 0x1FFFFFFFFFFFFFFF;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// mullw r30,r8,r11
	ctx.r30.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r11.s32);
	// b 0x82341408
	goto loc_82341408;
loc_82341328:
	// li r11,16
	ctx.r11.s64 = 16;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// mulld r10,r11,r9
	ctx.r10.s64 = static_cast<i64>(ctx.r11.u64 * ctx.r9.u64);
	// rldicl r9,r10,61,3
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u64, 61) & 0x1FFFFFFFFFFFFFFF;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// mullw r30,r8,r11
	ctx.r30.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r11.s32);
	// b 0x82341408
	goto loc_82341408;
loc_82341344:
	// li r11,24
	ctx.r11.s64 = 24;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// mulld r10,r11,r9
	ctx.r10.s64 = static_cast<i64>(ctx.r11.u64 * ctx.r9.u64);
	// rldicl r9,r10,61,3
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u64, 61) & 0x1FFFFFFFFFFFFFFF;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// mullw r30,r8,r11
	ctx.r30.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r11.s32);
	// b 0x82341408
	goto loc_82341408;
loc_82341360:
	// li r11,32
	ctx.r11.s64 = 32;
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// mulld r10,r11,r9
	ctx.r10.s64 = static_cast<i64>(ctx.r11.u64 * ctx.r9.u64);
	// rldicl r9,r10,61,3
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u64, 61) & 0x1FFFFFFFFFFFFFFF;
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// mullw r30,r8,r11
	ctx.r30.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r11.s32);
	// b 0x82341408
	goto loc_82341408;
loc_8234137C:
	// lis r12,-32204
	ctx.r12.s64 = -2110521344;
	// rlwinm r0,r10,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r12,r12,5012
	ctx.r12.s64 = ctx.r12.s64 + 5012;
	// lwzx r0,r12,r0
	ctx.r0.u64 = REX_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_82341460;
	case 1:
		goto loc_8234146C;
	case 2:
		goto loc_8234146C;
	case 3:
		goto loc_8234146C;
	case 4:
		goto loc_8234146C;
	case 5:
		goto loc_8234146C;
	case 6:
		goto loc_823413C0;
	case 7:
		goto loc_823413D4;
	case 8:
		goto loc_823413F0;
	case 9:
		goto loc_82341404;
	case 10:
		goto loc_82341404;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_823413C0:
	// addi r11,r11,13
	ctx.r11.s64 = ctx.r11.s64 + 13;
	// divwu r10,r11,r6
	ctx.r10.u64 = static_cast<u32>(ctx.r6.u32 ? ctx.r11.u32 / ctx.r6.u32 : 0);
	// rlwinm r11,r10,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// mullw r30,r8,r11
	ctx.r30.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r11.s32);
	// b 0x82341408
	goto loc_82341408;
loc_823413D4:
	// addi r11,r11,63
	ctx.r11.s64 = ctx.r11.s64 + 63;
	// rlwinm r11,r11,26,6,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0x3FFFFFF;
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// mullw r30,r8,r11
	ctx.r30.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r11.s32);
	// b 0x82341408
	goto loc_82341408;
loc_823413F0:
	// addi r11,r11,27
	ctx.r11.s64 = ctx.r11.s64 + 27;
	// divwu r10,r11,r7
	ctx.r10.u64 = static_cast<u32>(ctx.r7.u32 ? ctx.r11.u32 / ctx.r7.u32 : 0);
	// rlwinm r11,r10,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// mullw r30,r8,r11
	ctx.r30.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r11.s32);
	// b 0x82341408
	goto loc_82341408;
loc_82341404:
	// mr r30,r11
	ctx.r30.u64 = ctx.r11.u64;
loc_82341408:
	// lwz r10,32(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 32);
	// lwz r11,256(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 256);
	// lwz r9,260(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 260);
	// cmplwi cr6,r11,10
	ctx.cr6.Compare<u32>(ctx.r11.u32, 10, ctx.xer);
	// bgt cr6,0x8234146c
	if (ctx.cr6.gt) goto loc_8234146C;
	// lis r12,-32204
	ctx.r12.s64 = -2110521344;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r12,r12,5172
	ctx.r12.s64 = ctx.r12.s64 + 5172;
	// lwzx r0,r12,r0
	ctx.r0.u64 = REX_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_823414AC;
	case 1:
		goto loc_82341478;
	case 2:
		goto loc_82341480;
	case 3:
		goto loc_82341488;
	case 4:
		goto loc_82341490;
	case 5:
		goto loc_82341490;
	case 6:
		goto loc_823414AC;
	case 7:
		goto loc_823414AC;
	case 8:
		goto loc_823414AC;
	case 9:
		goto loc_823414AC;
	case 10:
		goto loc_823414AC;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82341460:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// mullw r30,r8,r28
	ctx.r30.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r28.s32);
	// b 0x82341408
	goto loc_82341408;
loc_8234146C:
	// li r3,25
	ctx.r3.s64 = 25;
	// addi r1,r1,4240
	ctx.r1.s64 = ctx.r1.s64 + 4240;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
loc_82341478:
	// li r11,8
	ctx.r11.s64 = 8;
	// b 0x82341494
	goto loc_82341494;
loc_82341480:
	// li r11,16
	ctx.r11.s64 = 16;
	// b 0x82341494
	goto loc_82341494;
loc_82341488:
	// li r11,24
	ctx.r11.s64 = 24;
	// b 0x82341494
	goto loc_82341494;
loc_82341490:
	// li r11,32
	ctx.r11.s64 = 32;
loc_82341494:
	// extsw r11,r11
	ctx.r11.s64 = ctx.r11.s32;
	// clrldi r10,r31,32
	ctx.r10.u64 = ctx.r31.u64 & 0xFFFFFFFF;
	// mulld r8,r11,r10
	ctx.r8.s64 = static_cast<i64>(ctx.r11.u64 * ctx.r10.u64);
	// rldicl r7,r8,61,3
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u64, 61) & 0x1FFFFFFFFFFFFFFF;
	// rotlwi r11,r7,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// b 0x8234152c
	goto loc_8234152C;
loc_823414AC:
	// lis r12,-32204
	ctx.r12.s64 = -2110521344;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r12,r12,5316
	ctx.r12.s64 = ctx.r12.s64 + 5316;
	// lwzx r0,r12,r0
	ctx.r0.u64 = REX_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82341528;
	case 1:
		goto loc_8234146C;
	case 2:
		goto loc_8234146C;
	case 3:
		goto loc_8234146C;
	case 4:
		goto loc_8234146C;
	case 5:
		goto loc_8234146C;
	case 6:
		goto loc_823414F0;
	case 7:
		goto loc_82341500;
	case 8:
		goto loc_82341518;
	case 9:
		goto loc_82341530;
	case 10:
		goto loc_82341530;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_823414F0:
	// addi r11,r31,13
	ctx.r11.s64 = ctx.r31.s64 + 13;
	// divwu r10,r11,r6
	ctx.r10.u64 = static_cast<u32>(ctx.r6.u32 ? ctx.r11.u32 / ctx.r6.u32 : 0);
	// rlwinm r11,r10,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// b 0x8234152c
	goto loc_8234152C;
loc_82341500:
	// addi r11,r31,63
	ctx.r11.s64 = ctx.r31.s64 + 63;
	// rlwinm r11,r11,26,6,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 26) & 0x3FFFFFF;
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// rlwinm r11,r10,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// b 0x8234152c
	goto loc_8234152C;
loc_82341518:
	// addi r11,r31,27
	ctx.r11.s64 = ctx.r31.s64 + 27;
	// divwu r10,r11,r7
	ctx.r10.u64 = static_cast<u32>(ctx.r7.u32 ? ctx.r11.u32 / ctx.r7.u32 : 0);
	// rlwinm r11,r10,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// b 0x8234152c
	goto loc_8234152C;
loc_82341528:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_8234152C:
	// mullw r31,r9,r11
	ctx.r31.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r11.s32);
loc_82341530:
	// lwz r11,184(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 184);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,252(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 252);
	// add r4,r11,r4
	ctx.r4.u64 = ctx.r11.u64 + ctx.r4.u64;
	// bl 0x82305950
	ctx.lr = 0x82341544;
	sub_82305950(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82341594
	if (!ctx.cr6.eq) goto loc_82341594;
	// subf. r31,r31,r30
	ctx.r31.u64 = ctx.r30.u64 - ctx.r31.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// beq 0x82341594
	if (ctx.cr0.eq) goto loc_82341594;
loc_82341554:
	// li r5,1000
	ctx.r5.s64 = 1000;
	// stw r28,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r28.u32);
	// cmplwi cr6,r31,1000
	ctx.cr6.Compare<u32>(ctx.r31.u32, 1000, ctx.xer);
	// bge cr6,0x82341568
	if (!ctx.cr6.lt) goto loc_82341568;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
loc_82341568:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82351088
	ctx.lr = 0x82341578;
	sub_82351088(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x82341594
	if (!ctx.cr6.eq) goto loc_82341594;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r31,r11
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x82341594
	if (ctx.cr6.lt) goto loc_82341594;
	// subf. r31,r11,r31
	ctx.r31.u64 = ctx.r31.u64 - ctx.r11.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// bne 0x82341554
	if (!ctx.cr0.eq) goto loc_82341554;
loc_82341594:
	// addi r1,r1,4240
	ctx.r1.s64 = ctx.r1.s64 + 4240;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823572C8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-32131
	ctx.r30.s64 = -2105737216;
	// lwz r11,2740(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 2740);
	// lwz r10,96(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 96);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x823572f8
	if (ctx.cr6.eq) goto loc_823572F8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8235738c
	goto loc_8235738C;
loc_823572F8:
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r5,r10,-22992
	ctx.r5.s64 = ctx.r10.s64 + -22992;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,20
	ctx.r6.s64 = 20;
	// li r4,24
	ctx.r4.s64 = 24;
	// bl 0x822f72e0
	ctx.lr = 0x82357318;
	sub_822F72E0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8235733c
	if (ctx.cr6.eq) goto loc_8235733C;
	// bl 0x82354ac8
	ctx.lr = 0x82357328;
	sub_82354AC8(ctx, base);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// mr r10,r31
	ctx.r10.u64 = ctx.r31.u64;
	// addi r9,r11,-23004
	ctx.r9.s64 = ctx.r11.s64 + -23004;
	// stw r9,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r9.u32);
	// b 0x82357340
	goto loc_82357340;
loc_8235733C:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82357340:
	// lwz r11,2740(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 2740);
	// stw r10,96(r11)
	REX_STORE_U32(ctx.r11.u32 + 96, ctx.r10.u32);
	// lwz r11,2740(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 2740);
	// lwz r10,96(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 96);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x82357360
	if (!ctx.cr6.eq) goto loc_82357360;
	// li r3,44
	ctx.r3.s64 = 44;
	// b 0x8235738c
	goto loc_8235738C;
loc_82357360:
	// lwz r3,96(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 96);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82357374;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8235738c
	if (!ctx.cr6.eq) goto loc_8235738C;
	// lwz r11,2740(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 2740);
	// lwz r4,96(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 96);
	// lwz r3,84(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 84);
	// bl 0x82354360
	ctx.lr = 0x8235738C;
	sub_82354360(ctx, base);
loc_8235738C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8235DF48) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x8235DF50;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bgt cr6,0x8235e008
	if (ctx.cr6.gt) goto loc_8235E008;
	// lwz r11,16(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// stfs f2,340(r11)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f2.f64);
	REX_STORE_U32(ctx.r11.u32 + 340, temp.u32);
	// lwz r10,16(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// stfs f1,336(r10)
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r10.u32 + 336, temp.u32);
	// lwz r9,16(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// lfs f1,148(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 148);
	ctx.f1.f64 = f64(temp.f32);
	// bl 0x8235d9c0
	ctx.lr = 0x8235DF80;
	sub_8235D9C0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8235e00c
	if (!ctx.cr6.eq) goto loc_8235E00C;
	// lis r11,0
	ctx.r11.s64 = 0;
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// ori r9,r11,41404
	ctx.r9.u64 = ctx.r11.u64 | 41404;
	// lwzx r11,r10,r9
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// addi r31,r11,-4
	ctx.r31.s64 = ctx.r11.s64 + -4;
	// bne cr6,0x8235dfa8
	if (!ctx.cr6.eq) goto loc_8235DFA8;
	// li r31,0
	ctx.r31.s64 = 0;
loc_8235DFA8:
	// lis r11,0
	ctx.r11.s64 = 0;
	// ori r29,r11,41400
	ctx.r29.u64 = ctx.r11.u64 | 41400;
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + ctx.r29.u64;
	// cmplw cr6,r31,r10
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x8235e008
	if (ctx.cr6.eq) goto loc_8235E008;
loc_8235DFBC:
	// lwz r11,564(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 564);
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x8235dfe4
	if (!ctx.cr6.eq) goto loc_8235DFE4;
	// lwz r11,16(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 16);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// lfs f1,148(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 148);
	ctx.f1.f64 = f64(temp.f32);
	// bl 0x8235dbd0
	ctx.lr = 0x8235DFDC;
	sub_8235DBD0(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x8235e00c
	if (!ctx.cr6.eq) goto loc_8235E00C;
loc_8235DFE4:
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// addi r31,r11,-4
	ctx.r31.s64 = ctx.r11.s64 + -4;
	// bne cr6,0x8235dff8
	if (!ctx.cr6.eq) goto loc_8235DFF8;
	// li r31,0
	ctx.r31.s64 = 0;
loc_8235DFF8:
	// lwz r11,4(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// add r10,r11,r29
	ctx.r10.u64 = ctx.r11.u64 + ctx.r29.u64;
	// cmplw cr6,r31,r10
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8235dfbc
	if (!ctx.cr6.eq) goto loc_8235DFBC;
loc_8235E008:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8235E00C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82362D10) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,652(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 652);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82362d6c
	if (ctx.cr6.eq) goto loc_82362D6C;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,80(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82362D4C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bge cr6,0x82362d6c
	if (!ctx.cr6.lt) goto loc_82362D6C;
	// li r3,59
	ctx.r3.s64 = 59;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82362D6C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8234f7c0
	ctx.lr = 0x82362D74;
	sub_8234F7C0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823652B0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// fmuls f0,f1,f4
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = f64(f32(ctx.f1.f64 * ctx.f4.f64));
	// stfs f1,1096(r3)
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ctx.r3.u32 + 1096, temp.u32);
	// fctiwz f13,f0
	ctx.f13.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f13,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.f13.u64);
	// lwz r11,-12(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -12);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x823652d0
	if (!ctx.cr6.eq) goto loc_823652D0;
	// li r11,1
	ctx.r11.s64 = 1;
loc_823652D0:
	// fmuls f0,f2,f3
	ctx.f0.f64 = f64(f32(ctx.f2.f64 * ctx.f3.f64));
	// stw r11,1132(r3)
	REX_STORE_U32(ctx.r3.u32 + 1132, ctx.r11.u32);
	// fadds f13,f1,f2
	ctx.f13.f64 = f64(f32(ctx.f1.f64 + ctx.f2.f64));
	// stfs f13,1100(r3)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 1100, temp.u32);
	// li r10,1136
	ctx.r10.s64 = 1136;
	// li r9,1140
	ctx.r9.s64 = 1140;
	// li r8,1144
	ctx.r8.s64 = 1144;
	// li r7,1148
	ctx.r7.s64 = 1148;
	// li r6,1152
	ctx.r6.s64 = 1152;
	// li r5,1156
	ctx.r5.s64 = 1156;
	// li r4,1160
	ctx.r4.s64 = 1160;
	// fmuls f12,f0,f3
	ctx.f12.f64 = f64(f32(ctx.f0.f64 * ctx.f3.f64));
	// fadds f11,f1,f0
	ctx.f11.f64 = f64(f32(ctx.f1.f64 + ctx.f0.f64));
	// stfs f11,1104(r3)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r3.u32 + 1104, temp.u32);
	// fmuls f10,f13,f4
	ctx.f10.f64 = f64(f32(ctx.f13.f64 * ctx.f4.f64));
	// fmuls f9,f12,f3
	ctx.f9.f64 = f64(f32(ctx.f12.f64 * ctx.f3.f64));
	// fadds f8,f1,f12
	ctx.f8.f64 = f64(f32(ctx.f1.f64 + ctx.f12.f64));
	// stfs f8,1108(r3)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r3.u32 + 1108, temp.u32);
	// fmuls f7,f11,f4
	ctx.f7.f64 = f64(f32(ctx.f11.f64 * ctx.f4.f64));
	// fctiwz f6,f10
	ctx.f6.s64 = std::isnan(ctx.f10.f64) ? i64(INT_MIN) : (ctx.f10.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f10.f64));
	// stfiwx f6,r3,r10
	REX_STORE_U32(ctx.r3.u32 + ctx.r10.u32, ctx.f6.u32);
	// fmuls f5,f9,f3
	ctx.f5.f64 = f64(f32(ctx.f9.f64 * ctx.f3.f64));
	// fadds f2,f1,f9
	ctx.f2.f64 = f64(f32(ctx.f1.f64 + ctx.f9.f64));
	// stfs f2,1112(r3)
	temp.f32 = f32(ctx.f2.f64);
	REX_STORE_U32(ctx.r3.u32 + 1112, temp.u32);
	// fmuls f0,f8,f4
	ctx.f0.f64 = f64(f32(ctx.f8.f64 * ctx.f4.f64));
	// fctiwz f13,f7
	ctx.f13.s64 = std::isnan(ctx.f7.f64) ? i64(INT_MIN) : (ctx.f7.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f7.f64));
	// stfiwx f13,r3,r9
	REX_STORE_U32(ctx.r3.u32 + ctx.r9.u32, ctx.f13.u32);
	// fmuls f12,f5,f3
	ctx.f12.f64 = f64(f32(ctx.f5.f64 * ctx.f3.f64));
	// fadds f11,f1,f5
	ctx.f11.f64 = f64(f32(ctx.f1.f64 + ctx.f5.f64));
	// stfs f11,1116(r3)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r3.u32 + 1116, temp.u32);
	// fmuls f10,f2,f4
	ctx.f10.f64 = f64(f32(ctx.f2.f64 * ctx.f4.f64));
	// fctiwz f9,f0
	ctx.f9.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfiwx f9,r3,r8
	REX_STORE_U32(ctx.r3.u32 + ctx.r8.u32, ctx.f9.u32);
	// fadds f8,f1,f12
	ctx.f8.f64 = f64(f32(ctx.f1.f64 + ctx.f12.f64));
	// stfs f8,1120(r3)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r3.u32 + 1120, temp.u32);
	// fmadds f7,f12,f3,f1
	ctx.f7.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f3.f64, ctx.f1.f64)));
	// stfs f7,1124(r3)
	temp.f32 = f32(ctx.f7.f64);
	REX_STORE_U32(ctx.r3.u32 + 1124, temp.u32);
	// fmuls f6,f11,f4
	ctx.f6.f64 = f64(f32(ctx.f11.f64 * ctx.f4.f64));
	// fctiwz f5,f10
	ctx.f5.s64 = std::isnan(ctx.f10.f64) ? i64(INT_MIN) : (ctx.f10.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f10.f64));
	// stfiwx f5,r3,r7
	REX_STORE_U32(ctx.r3.u32 + ctx.r7.u32, ctx.f5.u32);
	// fmuls f3,f8,f4
	ctx.f3.f64 = f64(f32(ctx.f8.f64 * ctx.f4.f64));
	// fmuls f2,f7,f4
	ctx.f2.f64 = f64(f32(ctx.f7.f64 * ctx.f4.f64));
	// fctiwz f1,f6
	ctx.f1.s64 = std::isnan(ctx.f6.f64) ? i64(INT_MIN) : (ctx.f6.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f6.f64));
	// stfiwx f1,r3,r6
	REX_STORE_U32(ctx.r3.u32 + ctx.r6.u32, ctx.f1.u32);
	// fctiwz f0,f3
	ctx.f0.s64 = std::isnan(ctx.f3.f64) ? i64(INT_MIN) : (ctx.f3.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f3.f64));
	// stfiwx f0,r3,r5
	REX_STORE_U32(ctx.r3.u32 + ctx.r5.u32, ctx.f0.u32);
	// fctiwz f13,f2
	ctx.f13.s64 = std::isnan(ctx.f2.f64) ? i64(INT_MIN) : (ctx.f2.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f2.f64));
	// stfiwx f13,r3,r4
	REX_STORE_U32(ctx.r3.u32 + ctx.r4.u32, ctx.f13.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8236F768) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r4,126
	ctx.cr6.Compare<u32>(ctx.r4.u32, 126, ctx.xer);
	// ble cr6,0x8236f778
	if (!ctx.cr6.gt) goto loc_8236F778;
loc_8236F770:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8236F778:
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r10,9
	ctx.cr6.Compare<i32>(ctx.r10.s32, 9, ctx.xer);
	// bne cr6,0x8236f770
	if (!ctx.cr6.eq) goto loc_8236F770;
	// addi r11,r4,152
	ctx.r11.s64 = ctx.r4.s64 + 152;
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// li r9,1
	ctx.r9.s64 = 1;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpwi cr6,r4,2
	ctx.cr6.Compare<i32>(ctx.r4.s32, 2, ctx.xer);
	// stwx r9,r8,r10
	REX_STORE_U32(ctx.r8.u32 + ctx.r10.u32, ctx.r9.u32);
	// bne cr6,0x8236f7b0
	if (!ctx.cr6.eq) goto loc_8236F7B0;
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,1124(r11)
	REX_STORE_U32(ctx.r11.u32 + 1124, ctx.r10.u32);
loc_8236F7B0:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823722A0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405014
	ctx.lr = 0x823722A8;
	__savegprlr_15(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,4(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// li r11,1
	ctx.r11.s64 = 1;
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// slw r16,r11,r6
	ctx.r16.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r6.u8 & 0x3F));
	// lwz r11,1136(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 1136);
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r18,r5
	ctx.r18.u64 = ctx.r5.u64;
	// mr r24,r6
	ctx.r24.u64 = ctx.r6.u64;
	// mr r22,r7
	ctx.r22.u64 = ctx.r7.u64;
	// mr r21,r8
	ctx.r21.u64 = ctx.r8.u64;
	// cmplwi cr6,r6,0
	ctx.cr6.Compare<u32>(ctx.r6.u32, 0, ctx.xer);
	// srw r26,r11,r6
	ctx.r26.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r11.u32 >> (ctx.r6.u8 & 0x3F));
	// bne cr6,0x823722e4
	if (!ctx.cr6.eq) goto loc_823722E4;
	// subf r26,r5,r11
	ctx.r26.u64 = ctx.r11.u64 - ctx.r5.u64;
loc_823722E4:
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82372300
	if (ctx.cr6.eq) goto loc_82372300;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// lwz r15,-18184(r9)
	ctx.r15.u64 = REX_LOAD_U32(ctx.r9.u32 + -18184);
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// lwz r17,-18172(r9)
	ctx.r17.u64 = REX_LOAD_U32(ctx.r9.u32 + -18172);
	// b 0x82372310
	goto loc_82372310;
loc_82372300:
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// lwz r15,-18188(r9)
	ctx.r15.u64 = REX_LOAD_U32(ctx.r9.u32 + -18188);
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// lwz r17,-18176(r9)
	ctx.r17.u64 = REX_LOAD_U32(ctx.r9.u32 + -18176);
loc_82372310:
	// cmplwi cr6,r24,0
	ctx.cr6.Compare<u32>(ctx.r24.u32, 0, ctx.xer);
	// bne cr6,0x82372360
	if (!ctx.cr6.eq) goto loc_82372360;
	// cmplw cr6,r11,r18
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r18.u32, ctx.xer);
	// bge cr6,0x82372370
	if (!ctx.cr6.lt) goto loc_82372370;
loc_82372320:
	// lwz r11,3624(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 3624);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82372348
	if (!ctx.cr6.eq) goto loc_82372348;
	// lwz r11,4(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// lwz r10,28(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 28);
	// lwz r5,52(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + 52);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82372348;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_82372348:
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
loc_82372354:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82405064
	__restgprlr_15(ctx, base);
	return;
loc_82372360:
	// cmplw cr6,r26,r18
	ctx.cr6.Compare<u32>(ctx.r26.u32, ctx.r18.u32, ctx.xer);
	// blt cr6,0x82372320
	if (ctx.cr6.lt) goto loc_82372320;
	// cmplwi cr6,r24,6
	ctx.cr6.Compare<u32>(ctx.r24.u32, 6, ctx.xer);
	// bge cr6,0x82372378
	if (!ctx.cr6.lt) goto loc_82372378;
loc_82372370:
	// li r4,6
	ctx.r4.s64 = 6;
	// b 0x8237237c
	goto loc_8237237C;
loc_82372378:
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
loc_8237237C:
	// mr r3,r22
	ctx.r3.u64 = ctx.r22.u64;
	// bl 0x823864e8
	ctx.lr = 0x82372384;
	sub_823864E8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x823723a0
	if (!ctx.cr6.eq) goto loc_823723A0;
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// li r10,8
	ctx.r10.s64 = 8;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82405064
	__restgprlr_15(ctx, base);
	return;
loc_823723A0:
	// li r20,0
	ctx.r20.s64 = 0;
	// cmplwi cr6,r16,0
	ctx.cr6.Compare<u32>(ctx.r16.u32, 0, ctx.xer);
	// mr r29,r20
	ctx.r29.u64 = ctx.r20.u64;
	// mr r23,r20
	ctx.r23.u64 = ctx.r20.u64;
	// beq cr6,0x82372354
	if (ctx.cr6.eq) goto loc_82372354;
	// mr r27,r20
	ctx.r27.u64 = ctx.r20.u64;
	// lis r19,-32253
	ctx.r19.s64 = -2113732608;
loc_823723BC:
	// lwz r11,4(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// mr r6,r15
	ctx.r6.u64 = ctx.r15.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r4,60(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 60);
	// bl 0x82386978
	ctx.lr = 0x823723D4;
	sub_82386978(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x823724f8
	if (ctx.cr6.eq) goto loc_823724F8;
	// lwz r11,0(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 0);
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// stwx r10,r27,r11
	REX_STORE_U32(ctx.r27.u32 + ctx.r11.u32, ctx.r10.u32);
	// lwz r9,80(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r9,r17
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r17.u32, ctx.xer);
	// bge cr6,0x8237244c
	if (!ctx.cr6.lt) goto loc_8237244C;
	// lwz r11,4(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 4);
	// cmplwi cr6,r24,0
	ctx.cr6.Compare<u32>(ctx.r24.u32, 0, ctx.xer);
	// stwx r20,r11,r27
	REX_STORE_U32(ctx.r11.u32 + ctx.r27.u32, ctx.r20.u32);
	// beq cr6,0x82372410
	if (ctx.cr6.eq) goto loc_82372410;
	// cmplwi cr6,r23,0
	ctx.cr6.Compare<u32>(ctx.r23.u32, 0, ctx.xer);
	// subf r31,r18,r26
	ctx.r31.u64 = ctx.r26.u64 - ctx.r18.u64;
	// beq cr6,0x82372414
	if (ctx.cr6.eq) goto loc_82372414;
loc_82372410:
	// mr r31,r26
	ctx.r31.u64 = ctx.r26.u64;
loc_82372414:
	// lwz r10,4(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// rlwinm r11,r29,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// lwz r7,80(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// add r5,r11,r21
	ctx.r5.u64 = ctx.r11.u64 + ctx.r21.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r9,48(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 48);
	// lwz r4,60(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 60);
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// bctrl 
	ctx.lr = 0x8237243C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x823724f8
	if (ctx.cr6.eq) goto loc_823724F8;
	// add r29,r31,r29
	ctx.r29.u64 = ctx.r31.u64 + ctx.r29.u64;
	// b 0x823724dc
	goto loc_823724DC;
loc_8237244C:
	// lwz r11,4(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r6,-18180(r19)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r19.u32 + -18180);
	// lwz r4,60(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 60);
	// bl 0x82386978
	ctx.lr = 0x82372464;
	sub_82386978(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x823724f8
	if (ctx.cr6.eq) goto loc_823724F8;
	// lwz r11,4(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 4);
	// cmplwi cr6,r24,0
	ctx.cr6.Compare<u32>(ctx.r24.u32, 0, ctx.xer);
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// stwx r10,r11,r27
	REX_STORE_U32(ctx.r11.u32 + ctx.r27.u32, ctx.r10.u32);
	// beq cr6,0x8237248c
	if (ctx.cr6.eq) goto loc_8237248C;
	// cmplwi cr6,r23,0
	ctx.cr6.Compare<u32>(ctx.r23.u32, 0, ctx.xer);
	// mr r31,r18
	ctx.r31.u64 = ctx.r18.u64;
	// beq cr6,0x82372490
	if (ctx.cr6.eq) goto loc_82372490;
loc_8237248C:
	// mr r31,r20
	ctx.r31.u64 = ctx.r20.u64;
loc_82372490:
	// cmplw cr6,r31,r26
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r26.u32, ctx.xer);
	// bge cr6,0x823724dc
	if (!ctx.cr6.lt) goto loc_823724DC;
	// rlwinm r11,r29,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r21
	ctx.r11.u64 = ctx.r11.u64 + ctx.r21.u64;
	// addi r30,r11,-4
	ctx.r30.s64 = ctx.r11.s64 + -4;
loc_823724A4:
	// lwz r11,4(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// lwz r6,80(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r4,60(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 60);
	// bl 0x82386bc8
	ctx.lr = 0x823724BC;
	sub_82386BC8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x823724f8
	if (ctx.cr6.eq) goto loc_823724F8;
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmplw cr6,r31,r26
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r26.u32, ctx.xer);
	// stwu r11,4(r30)
	ea = 4 + ctx.r30.u32;
	REX_STORE_U32(ea, ctx.r11.u32);
	ctx.r30.u32 = ea;
	// blt cr6,0x823724a4
	if (ctx.cr6.lt) goto loc_823724A4;
loc_823724DC:
	// addi r23,r23,1
	ctx.r23.s64 = ctx.r23.s64 + 1;
	// addi r27,r27,4
	ctx.r27.s64 = ctx.r27.s64 + 4;
	// cmplw cr6,r23,r16
	ctx.cr6.Compare<u32>(ctx.r23.u32, ctx.r16.u32, ctx.xer);
	// blt cr6,0x823723bc
	if (ctx.cr6.lt) goto loc_823723BC;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82405064
	__restgprlr_15(ctx, base);
	return;
loc_823724F8:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82405064
	__restgprlr_15(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82386928) {
	REX_FUNC_PROLOGUE();
	// lwz r11,20(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// clrlwi r10,r11,29
	ctx.r10.u64 = ctx.r11.u32 & 0x7;
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r3,r9,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82386E80) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x82386E88;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// cmplwi cr6,r6,0
	ctx.cr6.Compare<u32>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x82386fa8
	if (ctx.cr6.eq) goto loc_82386FA8;
loc_82386EA4:
	// lwz r11,20(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 20);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82386ef8
	if (ctx.cr6.eq) goto loc_82386EF8;
	// li r6,8
	ctx.r6.s64 = 8;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82386978
	ctx.lr = 0x82386EC4;
	sub_82386978(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82386eec
	if (ctx.cr6.eq) goto loc_82386EEC;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// stb r11,0(r31)
	REX_STORE_U8(ctx.r31.u32 + 0, ctx.r11.u8);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// bne 0x82386ea4
	if (!ctx.cr0.eq) goto loc_82386EA4;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
loc_82386EEC:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
loc_82386EF8:
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x82386fa8
	if (ctx.cr6.eq) goto loc_82386FA8;
	// cmplwi cr6,r30,4
	ctx.cr6.Compare<u32>(ctx.r30.u32, 4, ctx.xer);
	// blt cr6,0x82386f70
	if (ctx.cr6.lt) goto loc_82386F70;
loc_82386F08:
	// lwz r11,16(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 16);
	// lwz r10,8(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 8);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x82386f54
	if (!ctx.cr6.lt) goto loc_82386F54;
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// addi r30,r30,-4
	ctx.r30.s64 = ctx.r30.s64 + -4;
	// lwzx r7,r9,r10
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// stw r8,16(r29)
	REX_STORE_U32(ctx.r29.u32 + 16, ctx.r8.u32);
	// rlwinm r6,r7,8,24,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFF;
	// rlwinm r5,r7,16,24,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 16) & 0xFF;
	// rlwinm r4,r7,24,24,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 24) & 0xFF;
	// stb r6,0(r31)
	REX_STORE_U8(ctx.r31.u32 + 0, ctx.r6.u8);
	// stb r5,1(r31)
	REX_STORE_U8(ctx.r31.u32 + 1, ctx.r5.u8);
	// stb r4,2(r31)
	REX_STORE_U8(ctx.r31.u32 + 2, ctx.r4.u8);
	// stb r7,3(r31)
	REX_STORE_U8(ctx.r31.u32 + 3, ctx.r7.u8);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// b 0x82386f68
	goto loc_82386F68;
loc_82386F54:
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82386628
	ctx.lr = 0x82386F60;
	sub_82386628(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82386eec
	if (ctx.cr6.eq) goto loc_82386EEC;
loc_82386F68:
	// cmplwi cr6,r30,4
	ctx.cr6.Compare<u32>(ctx.r30.u32, 4, ctx.xer);
	// bge cr6,0x82386f08
	if (!ctx.cr6.lt) goto loc_82386F08;
loc_82386F70:
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x82386fa8
	if (ctx.cr6.eq) goto loc_82386FA8;
	// addi r31,r31,-1
	ctx.r31.s64 = ctx.r31.s64 + -1;
loc_82386F7C:
	// li r6,8
	ctx.r6.s64 = 8;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82386978
	ctx.lr = 0x82386F90;
	sub_82386978(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82386eec
	if (ctx.cr6.eq) goto loc_82386EEC;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// stbu r11,1(r31)
	ea = 1 + ctx.r31.u32;
	REX_STORE_U8(ea, ctx.r11.u8);
	ctx.r31.u32 = ea;
	// bne 0x82386f7c
	if (!ctx.cr0.eq) goto loc_82386F7C;
loc_82386FA8:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8238E1A0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x8238e1ec
	if (!ctx.cr6.gt) goto loc_8238E1EC;
	// bl 0x8238dfc8
	ctx.lr = 0x8238E1C4;
	sub_8238DFC8(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x8238e1ec
	if (ctx.cr6.lt) goto loc_8238E1EC;
	// lwz r11,24(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r11,r10
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_8238E1EC:
	// li r3,-1
	ctx.r3.s64 = -1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82390A18) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// ble cr6,0x82390a6c
	if (!ctx.cr6.gt) goto loc_82390A6C;
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
	// addi r9,r6,-4
	ctx.r9.s64 = ctx.r6.s64 + -4;
	// mr r11,r6
	ctx.r11.u64 = ctx.r6.u64;
	// subf r8,r6,r7
	ctx.r8.u64 = ctx.r7.u64 - ctx.r6.u64;
loc_82390A34:
	// lwzx r7,r8,r11
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r11.u32);
	// cmpwi cr6,r7,0
	ctx.cr6.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// beq cr6,0x82390a4c
	if (ctx.cr6.eq) goto loc_82390A4C;
	// lwz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stwu r7,4(r9)
	ea = 4 + ctx.r9.u32;
	REX_STORE_U32(ea, ctx.r7.u32);
	ctx.r9.u32 = ea;
loc_82390A4C:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x82390a34
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82390A34;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq cr6,0x82390a6c
	if (ctx.cr6.eq) goto loc_82390A6C;
	// lis r11,-32199
	ctx.r11.s64 = -2110193664;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// addi r8,r11,-7200
	ctx.r8.s64 = ctx.r11.s64 + -7200;
	// b 0x82390730
	REX_MUSTTAIL return sub_82390730(ctx, base);
loc_82390A6C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82392640) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405044
	ctx.lr = 0x82392648;
	__savegprlr_27(ctx, base);
	// stfd f31,-56(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -56, ctx.f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// bl 0x8241cd50
	ctx.lr = 0x82392670;
	sub_8241CD50(ctx, base);
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f13,0(r28)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r28.u32 + 0);
	ctx.f13.f64 = f64(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,-11640(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -11640);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f0,f13,f0
	ctx.f0.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// lfd f31,17560(r10)
	ctx.f31.u64 = REX_LOAD_U64(ctx.r10.u32 + 17560);
	// fadd f1,f0,f31
	ctx.f1.f64 = ctx.f0.f64 + ctx.f31.f64;
	// bl 0x8240b670
	ctx.lr = 0x82392690;
	sub_8240B670(ctx, base);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,0(r31)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// frsp f9,f1
	ctx.f9.f64 = f64(f32(ctx.f1.f64));
	// addi r11,r11,-15256
	ctx.r11.s64 = ctx.r11.s64 + -15256;
	// lfs f13,4260(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4260);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// blt cr6,0x823926bc
	if (ctx.cr6.lt) goto loc_823926BC;
	// lfs f13,-440(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -440);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// ble cr6,0x823926c0
	if (!ctx.cr6.gt) goto loc_823926C0;
loc_823926BC:
	// stfs f13,0(r31)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r31.u32 + 0, temp.u32);
loc_823926C0:
	// rlwinm r4,r30,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f11,0(r31)
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + 0);
	ctx.f11.f64 = f64(temp.f32);
	// lis r10,-32130
	ctx.r10.s64 = -2105671680;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// addi r6,r10,-2928
	ctx.r6.s64 = ctx.r10.s64 + -2928;
	// addi r9,r11,-384
	ctx.r9.s64 = ctx.r11.s64 + -384;
	// rlwinm r10,r30,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 6) & 0xFFFFFFC0;
	// lwzx r8,r4,r11
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + ctx.r11.u32);
	// rlwinm r3,r30,5,0,26
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 5) & 0xFFFFFFE0;
	// lfs f8,2668(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 2668);
	ctx.f8.f64 = f64(temp.f32);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// fmr f10,f8
	ctx.f10.f64 = ctx.f8.f64;
	// add r7,r3,r6
	ctx.r7.u64 = ctx.r3.u64 + ctx.r6.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// ble cr6,0x82392734
	if (!ctx.cr6.gt) goto loc_82392734;
	// addi r5,r10,4
	ctx.r5.s64 = ctx.r10.s64 + 4;
loc_82392704:
	// lwz r31,0(r5)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// rlwinm r31,r31,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f0,r31,r7
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r31.u32 + ctx.r7.u32);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f11,f0
	ctx.cr6.Compare(ctx.f11.f64, ctx.f0.f64);
	// blt cr6,0x8239272c
	if (ctx.cr6.lt) goto loc_8239272C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r5,r5,8
	ctx.r5.s64 = ctx.r5.s64 + 8;
	// cmpw cr6,r9,r8
	ctx.cr6.Compare<i32>(ctx.r9.s32, ctx.r8.s32, ctx.xer);
	// blt cr6,0x82392704
	if (ctx.cr6.lt) goto loc_82392704;
	// b 0x82392734
	goto loc_82392734;
loc_8239272C:
	// rlwinm r9,r9,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
loc_82392734:
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f0,r9,r7
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + ctx.r7.u32);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f11,f0
	ctx.cr6.Compare(ctx.f11.f64, ctx.f0.f64);
	// bne cr6,0x82392754
	if (!ctx.cr6.eq) goto loc_82392754;
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x82392770
	goto loc_82392770;
loc_82392754:
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// rlwinm r31,r10,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r28,r1,96
	ctx.r28.s64 = ctx.r1.s64 + 96;
	// li r27,1
	ctx.r27.s64 = 1;
	// li r5,2
	ctx.r5.s64 = 2;
	// lfs f10,2952(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 2952);
	ctx.f10.f64 = f64(temp.f32);
	// stwx r27,r31,r28
	REX_STORE_U32(ctx.r31.u32 + ctx.r28.u32, ctx.r27.u32);
loc_82392770:
	// rlwinm r7,r30,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 3) & 0xFFFFFFF8;
	// lfs f12,-444(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -444);
	ctx.f12.f64 = f64(temp.f32);
	// addi r31,r1,96
	ctx.r31.s64 = ctx.r1.s64 + 96;
	// add r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 + ctx.r8.u64;
	// add r7,r7,r10
	ctx.r7.u64 = ctx.r7.u64 + ctx.r10.u64;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// li r30,1
	ctx.r30.s64 = 1;
	// stwx r30,r9,r31
	REX_STORE_U32(ctx.r9.u32 + ctx.r31.u32, ctx.r30.u32);
	// lfsx f0,r8,r6
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + ctx.r6.u32);
	ctx.f0.f64 = f64(temp.f32);
	// lfsx f13,r7,r6
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + ctx.r6.u32);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.Compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x823927a8
	if (!ctx.cr6.lt) goto loc_823927A8;
	// fadds f13,f13,f12
	ctx.f13.f64 = f64(f32(ctx.f13.f64 + ctx.f12.f64));
loc_823927A8:
	// fsubs f13,f13,f0
	ctx.f13.f64 = f64(f32(ctx.f13.f64 - ctx.f0.f64));
	// fcmpu cr6,f11,f0
	ctx.cr6.Compare(ctx.f11.f64, ctx.f0.f64);
	// blt cr6,0x823927bc
	if (ctx.cr6.lt) goto loc_823927BC;
	// fsubs f0,f11,f0
	ctx.f0.f64 = f64(f32(ctx.f11.f64 - ctx.f0.f64));
	// b 0x823927c4
	goto loc_823927C4;
loc_823927BC:
	// fadds f12,f11,f12
	ctx.f12.f64 = f64(f32(ctx.f11.f64 + ctx.f12.f64));
	// fsubs f0,f12,f0
	ctx.f0.f64 = f64(f32(ctx.f12.f64 - ctx.f0.f64));
loc_823927C4:
	// fdivs f0,f0,f13
	ctx.f0.f64 = f64(f32(ctx.f0.f64 / ctx.f13.f64));
	// rlwinm r6,r10,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r31,r11,16
	ctx.r31.s64 = ctx.r11.s64 + 16;
	// fsub f13,f31,f9
	ctx.f13.f64 = ctx.f31.f64 - ctx.f9.f64;
	// li r10,8
	ctx.r10.s64 = 8;
	// addi r11,r11,-128
	ctx.r11.s64 = ctx.r11.s64 + -128;
	// addi r30,r1,96
	ctx.r30.s64 = ctx.r1.s64 + 96;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r8,r29
	ctx.r8.u64 = ctx.r29.u64;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// add r11,r3,r11
	ctx.r11.u64 = ctx.r3.u64 + ctx.r11.u64;
	// subf r10,r29,r30
	ctx.r10.u64 = ctx.r30.u64 - ctx.r29.u64;
	// fsub f12,f31,f0
	ctx.f12.f64 = ctx.f31.f64 - ctx.f0.f64;
	// frsp f12,f12
	ctx.f12.f64 = f64(f32(ctx.f12.f64));
	// stfsx f12,r9,r29
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r9.u32 + ctx.r29.u32, temp.u32);
	// stfsx f0,r6,r29
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r6.u32 + ctx.r29.u32, temp.u32);
	// lwzx r9,r4,r31
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + ctx.r31.u32);
	// subf r9,r5,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r5.u64;
	// extsw r9,r9
	ctx.r9.s64 = ctx.r9.s32;
	// std r9,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.f0.f64 = f64(ctx.f0.s64);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// fmul f0,f0,f13
	ctx.f0.f64 = ctx.f0.f64 * ctx.f13.f64;
	// lfs f13,2652(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 2652);
	ctx.f13.f64 = f64(temp.f32);
	// fmadd f0,f0,f10,f31
	ctx.f0.f64 = std::fma(ctx.f0.f64, ctx.f10.f64, ctx.f31.f64);
	// frsp f0,f0
	ctx.f0.f64 = f64(f32(ctx.f0.f64));
loc_82392830:
	// cmpwi cr6,r7,3
	ctx.cr6.Compare<i32>(ctx.r7.s32, 3, ctx.xer);
	// beq cr6,0x82392888
	if (ctx.cr6.eq) goto loc_82392888;
	// lwzx r9,r10,r8
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82392858
	if (ctx.cr6.eq) goto loc_82392858;
	// lfs f12,0(r8)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f12.f64 = f64(temp.f32);
	// fsubs f12,f12,f10
	ctx.f12.f64 = f64(f32(ctx.f12.f64 - ctx.f10.f64));
	// fmadds f12,f12,f9,f10
	ctx.f12.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f9.f64, ctx.f10.f64)));
	// fdivs f12,f12,f0
	ctx.f12.f64 = f64(f32(ctx.f12.f64 / ctx.f0.f64));
	// b 0x82392878
	goto loc_82392878;
loc_82392858:
	// fcmpu cr6,f9,f8
	ctx.fpscr.DisableFlushMode();
	ctx.cr6.Compare(ctx.f9.f64, ctx.f8.f64);
	// beq cr6,0x82392884
	if (ctx.cr6.eq) goto loc_82392884;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82392884
	if (ctx.cr6.eq) goto loc_82392884;
	// fsubs f12,f8,f9
	ctx.f12.f64 = f64(f32(ctx.f8.f64 - ctx.f9.f64));
	// fdivs f12,f12,f0
	ctx.f12.f64 = f64(f32(ctx.f12.f64 / ctx.f0.f64));
	// fmuls f12,f12,f10
	ctx.f12.f64 = f64(f32(ctx.f12.f64 * ctx.f10.f64));
loc_82392878:
	// fsqrts f12,f12
	ctx.f12.f64 = f64(f32(sqrt(ctx.f12.f64)));
	// stfs f12,0(r8)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r8.u32 + 0, temp.u32);
	// b 0x82392888
	goto loc_82392888;
loc_82392884:
	// stfs f13,0(r8)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r8.u32 + 0, temp.u32);
loc_82392888:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// bdnz 0x82392830
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82392830;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f31,-56(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8239E250) {
	REX_FUNC_PROLOGUE();
	// b 0x823b40c0
	REX_MUSTTAIL return sub_823B40C0(ctx, base);
}

DEFINE_REX_FUNC(sub_8239E488) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405044
	ctx.lr = 0x8239E490;
	__savegprlr_27(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,152(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 152);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8239e570
	if (ctx.cr6.eq) goto loc_8239E570;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x8239e570
	if (ctx.cr6.eq) goto loc_8239E570;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x823489c8
	ctx.lr = 0x8239E4B8;
	sub_823489C8(ctx, base);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// ble 0x8239e570
	if (!ctx.cr0.gt) goto loc_8239E570;
loc_8239E4C8:
	// lbzx r10,r11,r30
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + ctx.r30.u32);
	// cmplwi cr6,r10,47
	ctx.cr6.Compare<u32>(ctx.r10.u32, 47, ctx.xer);
	// beq cr6,0x8239e4e0
	if (ctx.cr6.eq) goto loc_8239E4E0;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmpw cr6,r11,r3
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r3.s32, ctx.xer);
	// blt cr6,0x8239e4c8
	if (ctx.cr6.lt) goto loc_8239E4C8;
loc_8239E4E0:
	// cmpw cr6,r11,r3
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r3.s32, ctx.xer);
	// bge cr6,0x8239e570
	if (!ctx.cr6.lt) goto loc_8239E570;
	// stbx r28,r11,r30
	REX_STORE_U8(ctx.r11.u32 + ctx.r30.u32, ctx.r28.u8);
	// add r10,r11,r30
	ctx.r10.u64 = ctx.r11.u64 + ctx.r30.u64;
	// addi r31,r10,1
	ctx.r31.s64 = ctx.r10.s64 + 1;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823489c8
	ctx.lr = 0x8239E4FC;
	sub_823489C8(ctx, base);
	// addic. r11,r3,-1
	ctx.xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble 0x8239e518
	if (!ctx.cr0.gt) goto loc_8239E518;
loc_8239E504:
	// lbzx r10,r31,r11
	ctx.r10.u64 = REX_LOAD_U8(ctx.r31.u32 + ctx.r11.u32);
	// cmplwi cr6,r10,47
	ctx.cr6.Compare<u32>(ctx.r10.u32, 47, ctx.xer);
	// beq cr6,0x8239e518
	if (ctx.cr6.eq) goto loc_8239E518;
	// addic. r11,r11,-1
	ctx.xer.ca = ctx.r11.u32 > 0;
	ctx.r11.s64 = ctx.r11.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bgt 0x8239e504
	if (ctx.cr0.gt) goto loc_8239E504;
loc_8239E518:
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8239e570
	if (ctx.cr6.eq) goto loc_8239E570;
	// stbx r28,r31,r11
	REX_STORE_U8(ctx.r31.u32 + ctx.r11.u32, ctx.r28.u8);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// add r29,r31,r11
	ctx.r29.u64 = ctx.r31.u64 + ctx.r11.u64;
	// bl 0x8239d7d0
	ctx.lr = 0x8239E534;
	sub_8239D7D0(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8239e570
	if (ctx.cr0.eq) goto loc_8239E570;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// bl 0x823b74c8
	ctx.lr = 0x8239E544;
	sub_823B74C8(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq 0x8239e570
	if (ctx.cr0.eq) goto loc_8239E570;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r29,1
	ctx.r4.s64 = ctx.r29.s64 + 1;
	// bl 0x823a1290
	ctx.lr = 0x8239E55C;
	sub_823A1290(ctx, base);
	// addic r11,r3,-1
	ctx.xer.ca = ctx.r3.u32 > 0;
	ctx.r11.s64 = ctx.r3.s64 + -1;
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// and r3,r11,r10
	ctx.r3.u64 = ctx.r11.u64 & ctx.r10.u64;
	// b 0x8239e574
	goto loc_8239E574;
loc_8239E570:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8239E574:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823A5BF8) {
	REX_FUNC_PROLOGUE();
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,-13792
	ctx.r10.s64 = ctx.r10.s64 + -13792;
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// stw r11,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823A7058) {
	REX_FUNC_PROLOGUE();
	// addi r10,r3,8
	ctx.r10.s64 = ctx.r3.s64 + 8;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// addi r9,r3,44
	ctx.r9.s64 = ctx.r3.s64 + 44;
	// stw r10,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r10,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r10.u32);
	// lis r7,-32253
	ctx.r7.s64 = -2113732608;
	// addi r8,r8,-13656
	ctx.r8.s64 = ctx.r8.s64 + -13656;
	// stw r11,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// addi r10,r9,4
	ctx.r10.s64 = ctx.r9.s64 + 4;
	// addi r9,r7,-13664
	ctx.r9.s64 = ctx.r7.s64 + -13664;
	// stw r8,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r8.u32);
	// stw r10,48(r3)
	REX_STORE_U32(ctx.r3.u32 + 48, ctx.r10.u32);
	// stw r10,52(r3)
	REX_STORE_U32(ctx.r3.u32 + 52, ctx.r10.u32);
	// addi r10,r3,32
	ctx.r10.s64 = ctx.r3.s64 + 32;
	// stw r11,56(r3)
	REX_STORE_U32(ctx.r3.u32 + 56, ctx.r11.u32);
	// stw r9,44(r3)
	REX_STORE_U32(ctx.r3.u32 + 44, ctx.r9.u32);
	// stb r11,61(r3)
	REX_STORE_U8(ctx.r3.u32 + 61, ctx.r11.u8);
	// stw r11,64(r3)
	REX_STORE_U32(ctx.r3.u32 + 64, ctx.r11.u32);
	// stw r11,68(r3)
	REX_STORE_U32(ctx.r3.u32 + 68, ctx.r11.u32);
	// stw r11,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
	// stw r11,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, ctx.r11.u32);
	// stw r11,32(r3)
	REX_STORE_U32(ctx.r3.u32 + 32, ctx.r11.u32);
	// stw r11,36(r3)
	REX_STORE_U32(ctx.r3.u32 + 36, ctx.r11.u32);
	// stw r11,40(r3)
	REX_STORE_U32(ctx.r3.u32 + 40, ctx.r11.u32);
	// stw r11,72(r3)
	REX_STORE_U32(ctx.r3.u32 + 72, ctx.r11.u32);
	// stw r11,76(r3)
	REX_STORE_U32(ctx.r3.u32 + 76, ctx.r11.u32);
	// stw r11,80(r3)
	REX_STORE_U32(ctx.r3.u32 + 80, ctx.r11.u32);
	// stw r11,84(r3)
	REX_STORE_U32(ctx.r3.u32 + 84, ctx.r11.u32);
	// stw r11,88(r3)
	REX_STORE_U32(ctx.r3.u32 + 88, ctx.r11.u32);
	// stw r11,92(r3)
	REX_STORE_U32(ctx.r3.u32 + 92, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823AA420) {
	REX_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,100
	ctx.r10.s64 = 100;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r10,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// stw r11,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// stw r11,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// stw r11,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823AAA30) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stfd f30,-40(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -40, ctx.f30.u64);
	// stfd f31,-32(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -32, ctx.f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,12(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lfs f1,2652(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2652);
	ctx.f1.f64 = f64(temp.f32);
	// rlwinm r10,r9,30,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x1;
	// cmplwi cr6,r10,1
	ctx.cr6.Compare<u32>(ctx.r10.u32, 1, ctx.xer);
	// bne cr6,0x823aaaf8
	if (!ctx.cr6.eq) goto loc_823AAAF8;
	// rotlwi r11,r11,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// lis r30,-32253
	ctx.r30.s64 = -2113732608;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f13,32(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f13.f64 = f64(temp.f32);
	// lfs f12,44(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 44);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f0,-13392(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + -13392);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f12,f1
	ctx.cr6.Compare(ctx.f12.f64, ctx.f1.f64);
	// lfs f31,2668(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2668);
	ctx.f31.f64 = f64(temp.f32);
	// fmuls f30,f13,f0
	ctx.f30.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// beq cr6,0x823aaacc
	if (ctx.cr6.eq) goto loc_823AAACC;
	// bl 0x824062c0
	ctx.lr = 0x823AAA98;
	sub_824062C0(ctx, base);
	// extsw r11,r3
	ctx.r11.s64 = ctx.r3.s32;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lwz r9,12(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// std r11,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r11.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f0.f64 = f64(ctx.f0.s64);
	// lfs f13,-13392(r30)
	temp.u32 = REX_LOAD_U32(ctx.r30.u32 + -13392);
	ctx.f13.f64 = f64(temp.f32);
	// frsp f12,f0
	ctx.f12.f64 = f64(f32(ctx.f0.f64));
	// lfs f0,-21656(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -21656);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f11,44(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 44);
	ctx.f11.f64 = f64(temp.f32);
	// fmsubs f0,f12,f0,f31
	ctx.f0.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f0.f64, -ctx.f31.f64)));
	// fmuls f0,f0,f11
	ctx.f0.f64 = f64(f32(ctx.f0.f64 * ctx.f11.f64));
	// fmadds f30,f0,f13,f30
	ctx.f30.f64 = f64(f32(std::fma(ctx.f0.f64, ctx.f13.f64, ctx.f30.f64)));
loc_823AAACC:
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// stfs f31,84(r1)
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f31,88(r1)
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// stfs f31,92(r1)
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f30,80(r1)
	temp.f32 = f32(ctx.f30.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lvx128 v63,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vexptefp128 v63,v63
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	{
		simde__m128 x = simde_mm_load_ps(ctx.v63.f32);
		simde__m128 n = simde_mm_round_ps(x, SIMDE_MM_FROUND_TO_NEG_INF | SIMDE_MM_FROUND_NO_EXC);
		simde__m128 f = simde_mm_sub_ps(x, n);
		simde__m128 p = simde_mm_set1_ps(1.8775767e-3f);
		p = simde_mm_add_ps(simde_mm_mul_ps(p, f), simde_mm_set1_ps(8.9893397e-3f));
		p = simde_mm_add_ps(simde_mm_mul_ps(p, f), simde_mm_set1_ps(5.5826318e-2f));
		p = simde_mm_add_ps(simde_mm_mul_ps(p, f), simde_mm_set1_ps(2.4015361e-1f));
		p = simde_mm_add_ps(simde_mm_mul_ps(p, f), simde_mm_set1_ps(6.9315308e-1f));
		p = simde_mm_add_ps(simde_mm_mul_ps(p, f), simde_mm_set1_ps(1.0f));
		simde__m128i e = simde_mm_slli_epi32(simde_mm_add_epi32(simde_mm_cvttps_epi32(n), simde_mm_set1_epi32(127)), 23);
		simde_mm_store_ps(ctx.v63.f32, simde_mm_mul_ps(p, simde_mm_castsi128_ps(e)));
	}
	// stvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lfs f1,96(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f1.f64 = f64(temp.f32);
	// b 0x823aac48
	goto loc_823AAC48;
loc_823AAAF8:
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x823aac48
	if (!ctx.cr6.eq) goto loc_823AAC48;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lfs f13,40(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 40);
	ctx.f13.f64 = f64(temp.f32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f12,32(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 32);
	ctx.f12.f64 = f64(temp.f32);
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// lfs f11,36(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 36);
	ctx.f11.f64 = f64(temp.f32);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// lfs f0,-13392(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -13392);
	ctx.f0.f64 = f64(temp.f32);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lfs f31,2668(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 2668);
	ctx.f31.f64 = f64(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,80(r1)
	temp.f32 = f32(ctx.f13.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// stfs f31,84(r1)
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmuls f12,f12,f0
	ctx.f12.f64 = f64(f32(ctx.f12.f64 * ctx.f0.f64));
	// stfs f31,88(r1)
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fmuls f0,f11,f0
	ctx.f0.f64 = f64(f32(ctx.f11.f64 * ctx.f0.f64));
	// stfs f31,92(r1)
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// lvx128 v63,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vexptefp128 v63,v63
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	{
		simde__m128 x = simde_mm_load_ps(ctx.v63.f32);
		simde__m128 n = simde_mm_round_ps(x, SIMDE_MM_FROUND_TO_NEG_INF | SIMDE_MM_FROUND_NO_EXC);
		simde__m128 f = simde_mm_sub_ps(x, n);
		simde__m128 p = simde_mm_set1_ps(1.8775767e-3f);
		p = simde_mm_add_ps(simde_mm_mul_ps(p, f), simde_mm_set1_ps(8.9893397e-3f));
		p = simde_mm_add_ps(simde_mm_mul_ps(p, f), simde_mm_set1_ps(5.5826318e-2f));
		p = simde_mm_add_ps(simde_mm_mul_ps(p, f), simde_mm_set1_ps(2.4015361e-1f));
		p = simde_mm_add_ps(simde_mm_mul_ps(p, f), simde_mm_set1_ps(6.9315308e-1f));
		p = simde_mm_add_ps(simde_mm_mul_ps(p, f), simde_mm_set1_ps(1.0f));
		simde__m128i e = simde_mm_slli_epi32(simde_mm_add_epi32(simde_mm_cvttps_epi32(n), simde_mm_set1_epi32(127)), 23);
		simde_mm_store_ps(ctx.v63.f32, simde_mm_mul_ps(p, simde_mm_castsi128_ps(e)));
	}
	// stvx128 v63,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// stfs f12,80(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f31,84(r1)
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f31,88(r1)
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f31,92(r1)
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// lvx128 v63,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vexptefp128 v63,v63
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	{
		simde__m128 x = simde_mm_load_ps(ctx.v63.f32);
		simde__m128 n = simde_mm_round_ps(x, SIMDE_MM_FROUND_TO_NEG_INF | SIMDE_MM_FROUND_NO_EXC);
		simde__m128 f = simde_mm_sub_ps(x, n);
		simde__m128 p = simde_mm_set1_ps(1.8775767e-3f);
		p = simde_mm_add_ps(simde_mm_mul_ps(p, f), simde_mm_set1_ps(8.9893397e-3f));
		p = simde_mm_add_ps(simde_mm_mul_ps(p, f), simde_mm_set1_ps(5.5826318e-2f));
		p = simde_mm_add_ps(simde_mm_mul_ps(p, f), simde_mm_set1_ps(2.4015361e-1f));
		p = simde_mm_add_ps(simde_mm_mul_ps(p, f), simde_mm_set1_ps(6.9315308e-1f));
		p = simde_mm_add_ps(simde_mm_mul_ps(p, f), simde_mm_set1_ps(1.0f));
		simde__m128i e = simde_mm_slli_epi32(simde_mm_add_epi32(simde_mm_cvttps_epi32(n), simde_mm_set1_epi32(127)), 23);
		simde_mm_store_ps(ctx.v63.f32, simde_mm_mul_ps(p, simde_mm_castsi128_ps(e)));
	}
	// stfs f0,80(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.f32 = f32(ctx.f0.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f31,84(r1)
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f31,88(r1)
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f31,92(r1)
	temp.f32 = f32(ctx.f31.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// lvx128 v62,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vexptefp128 v62,v62
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	{
		simde__m128 x = simde_mm_load_ps(ctx.v62.f32);
		simde__m128 n = simde_mm_round_ps(x, SIMDE_MM_FROUND_TO_NEG_INF | SIMDE_MM_FROUND_NO_EXC);
		simde__m128 f = simde_mm_sub_ps(x, n);
		simde__m128 p = simde_mm_set1_ps(1.8775767e-3f);
		p = simde_mm_add_ps(simde_mm_mul_ps(p, f), simde_mm_set1_ps(8.9893397e-3f));
		p = simde_mm_add_ps(simde_mm_mul_ps(p, f), simde_mm_set1_ps(5.5826318e-2f));
		p = simde_mm_add_ps(simde_mm_mul_ps(p, f), simde_mm_set1_ps(2.4015361e-1f));
		p = simde_mm_add_ps(simde_mm_mul_ps(p, f), simde_mm_set1_ps(6.9315308e-1f));
		p = simde_mm_add_ps(simde_mm_mul_ps(p, f), simde_mm_set1_ps(1.0f));
		simde__m128i e = simde_mm_slli_epi32(simde_mm_add_epi32(simde_mm_cvttps_epi32(n), simde_mm_set1_epi32(127)), 23);
		simde_mm_store_ps(ctx.v62.f32, simde_mm_mul_ps(p, simde_mm_castsi128_ps(e)));
	}
	// lfs f13,96(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = f64(temp.f32);
	// stvx128 v62,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v62.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lfs f30,96(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f30.f64 = f64(temp.f32);
	// fsubs f12,f13,f30
	ctx.f12.f64 = f64(f32(ctx.f13.f64 - ctx.f30.f64));
	// lfs f0,30136(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 30136);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f12,f1
	ctx.cr6.Compare(ctx.f12.f64, ctx.f1.f64);
	// fmuls f0,f12,f0
	ctx.f0.f64 = f64(f32(ctx.f12.f64 * ctx.f0.f64));
	// stvx128 v63,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// fctiwz f0,f0
	ctx.f0.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f0,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.f0.u64);
	// lwz r31,84(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// beq cr6,0x823aac1c
	if (ctx.cr6.eq) goto loc_823AAC1C;
	// cmpwi cr6,r31,0
	ctx.cr6.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// beq cr6,0x823aac1c
	if (ctx.cr6.eq) goto loc_823AAC1C;
	// bl 0x824062c0
	ctx.lr = 0x823AABCC;
	sub_824062C0(ctx, base);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// divw r9,r3,r31
	ctx.r9.u64 = static_cast<u32>((ctx.r31.s32 && !(ctx.r3.s32 == INT32_MIN && ctx.r31.s32 == -1)) ? ctx.r3.s32 / ctx.r31.s32 : 0);
	// lfs f13,96(r1)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = f64(temp.f32);
	// rotlwi r11,r3,1
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r3.u32, 1);
	// mullw r9,r9,r31
	ctx.r9.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r31.s32);
	// lfs f0,7464(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 7464);
	ctx.f0.f64 = f64(temp.f32);
	// subf r10,r9,r3
	ctx.r10.u64 = ctx.r3.u64 - ctx.r9.u64;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// andc r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 & ~ctx.r11.u64;
	// std r10,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f12
	ctx.f12.f64 = f64(ctx.f12.s64);
	// twllei r31,0
	if (ctx.r31.s32 == 0 || ctx.r31.u32 < 0u) ppc_trap(ctx, base, 0);
	// frsp f12,f12
	ctx.f12.f64 = f64(f32(ctx.f12.f64));
	// twlgei r11,-1
	if (ctx.r11.s32 == -1 || ctx.r11.u32 > 4294967295u) ppc_trap(ctx, base, 0);
	// fadds f12,f12,f31
	ctx.f12.f64 = f64(f32(ctx.f12.f64 + ctx.f31.f64));
	// fmadds f0,f12,f0,f30
	ctx.f0.f64 = f64(f32(std::fma(ctx.f12.f64, ctx.f0.f64, ctx.f30.f64)));
	// fmuls f1,f0,f13
	ctx.f1.f64 = f64(f32(ctx.f0.f64 * ctx.f13.f64));
	// b 0x823aac24
	goto loc_823AAC24;
loc_823AAC1C:
	// lfs f0,96(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f0.f64 = f64(temp.f32);
	// fmuls f1,f13,f0
	ctx.f1.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
loc_823AAC24:
	// lis r11,-32253
	ctx.r11.s64 = -2113732608;
	// lfs f0,-13352(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -13352);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.Compare(ctx.f1.f64, ctx.f0.f64);
	// blt cr6,0x823aac44
	if (ctx.cr6.lt) goto loc_823AAC44;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,2888(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2888);
	ctx.f0.f64 = f64(temp.f32);
	// fcmpu cr6,f1,f0
	ctx.cr6.Compare(ctx.f1.f64, ctx.f0.f64);
	// ble cr6,0x823aac48
	if (!ctx.cr6.gt) goto loc_823AAC48;
loc_823AAC44:
	// fmr f1,f0
	ctx.f1.f64 = ctx.f0.f64;
loc_823AAC48:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// lfd f30,-40(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -40);
	// lfd f31,-32(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -32);
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823C2918) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x823C2920;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,12(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// stb r4,28(r3)
	REX_STORE_U8(ctx.r3.u32 + 28, ctx.r4.u8);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x823c2978
	if (!ctx.cr6.gt) goto loc_823C2978;
	// li r30,0
	ctx.r30.s64 = 0;
loc_823C2944:
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// addi r3,r11,44
	ctx.r3.s64 = ctx.r11.s64 + 44;
	// bl 0x823c67c0
	ctx.lr = 0x823C295C;
	sub_823C67C0(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823c297c
	if (!ctx.cr0.eq) goto loc_823C297C;
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r30,r30,28
	ctx.r30.s64 = ctx.r30.s64 + 28;
	// cmpw cr6,r28,r11
	ctx.cr6.Compare<i32>(ctx.r28.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x823c2944
	if (ctx.cr6.lt) goto loc_823C2944;
loc_823C2978:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823C297C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823C5220) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 4;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r7,r9,-10760
	ctx.r7.s64 = ctx.r9.s64 + -10760;
	// stw r10,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// stw r10,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// stw r11,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// addi r10,r3,52
	ctx.r10.s64 = ctx.r3.s64 + 52;
	// stw r7,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r7.u32);
	// addi r9,r3,64
	ctx.r9.s64 = ctx.r3.s64 + 64;
	// li r7,-1
	ctx.r7.s64 = -1;
	// stw r10,52(r3)
	REX_STORE_U32(ctx.r3.u32 + 52, ctx.r10.u32);
	// stw r10,56(r3)
	REX_STORE_U32(ctx.r3.u32 + 56, ctx.r10.u32);
	// stw r11,60(r3)
	REX_STORE_U32(ctx.r3.u32 + 60, ctx.r11.u32);
	// lfs f0,2652(r8)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 2652);
	ctx.f0.f64 = f64(temp.f32);
	// stw r9,64(r3)
	REX_STORE_U32(ctx.r3.u32 + 64, ctx.r9.u32);
	// stw r9,68(r3)
	REX_STORE_U32(ctx.r3.u32 + 68, ctx.r9.u32);
	// stw r11,72(r3)
	REX_STORE_U32(ctx.r3.u32 + 72, ctx.r11.u32);
	// stfs f0,84(r3)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 84, temp.u32);
	// stw r11,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// stw r11,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
	// stw r7,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, ctx.r7.u32);
	// stw r11,32(r3)
	REX_STORE_U32(ctx.r3.u32 + 32, ctx.r11.u32);
	// stw r11,36(r3)
	REX_STORE_U32(ctx.r3.u32 + 36, ctx.r11.u32);
	// stw r11,40(r3)
	REX_STORE_U32(ctx.r3.u32 + 40, ctx.r11.u32);
	// stw r11,44(r3)
	REX_STORE_U32(ctx.r3.u32 + 44, ctx.r11.u32);
	// stw r11,48(r3)
	REX_STORE_U32(ctx.r3.u32 + 48, ctx.r11.u32);
	// stw r11,76(r3)
	REX_STORE_U32(ctx.r3.u32 + 76, ctx.r11.u32);
	// stw r11,80(r3)
	REX_STORE_U32(ctx.r3.u32 + 80, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823C77A8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r3,20
	ctx.r3.s64 = ctx.r3.s64 + 20;
	// bl 0x823c5c38
	ctx.lr = 0x823C77C4;
	sub_823C5C38(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823c7814
	if (!ctx.cr0.eq) goto loc_823C7814;
	// addi r3,r31,44
	ctx.r3.s64 = ctx.r31.s64 + 44;
	// bl 0x823c6660
	ctx.lr = 0x823C77D4;
	sub_823C6660(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x823c7814
	if (!ctx.cr6.eq) goto loc_823C7814;
	// lwz r3,16(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// bl 0x822ebfb0
	ctx.lr = 0x823C77E4;
	sub_822EBFB0(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x823c7814
	if (!ctx.cr0.eq) goto loc_823C7814;
	// lis r11,-32131
	ctx.r11.s64 = -2105737216;
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r5,r10,-10644
	ctx.r5.s64 = ctx.r10.s64 + -10644;
	// li r6,1058
	ctx.r6.s64 = 1058;
	// lwz r11,2740(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 2740);
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x822f75a8
	ctx.lr = 0x823C7810;
	sub_822F75A8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_823C7814:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823CB1D0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// stw r4,124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// stw r5,132(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 132, ctx.r5.u32);
	// lwz r11,124(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	// stw r11,124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, ctx.r11.u32);
	// lwz r10,116(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// addi r9,r10,1152
	ctx.r9.s64 = ctx.r10.s64 + 1152;
	// lwz r8,124(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	// mulli r7,r8,24
	ctx.r7.s64 = static_cast<i64>(ctx.r8.u64 * static_cast<u64>(24));
	// add r6,r9,r7
	ctx.r6.u64 = ctx.r9.u64 + ctx.r7.u64;
	// lwz r5,132(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 132);
	// clrlwi r4,r5,30
	ctx.r4.u64 = ctx.r5.u32 & 0x3;
	// rlwinm r3,r4,3,0,28
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r11,20(r6)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 20);
	// rlwinm r10,r11,0,29,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFE7;
	// or r9,r10,r3
	ctx.r9.u64 = ctx.r10.u64 | ctx.r3.u64;
	// lwz r8,124(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	// mulli r7,r8,24
	ctx.r7.s64 = static_cast<i64>(ctx.r8.u64 * static_cast<u64>(24));
	// lwz r6,116(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// addi r5,r6,1152
	ctx.r5.s64 = ctx.r6.s64 + 1152;
	// add r4,r5,r7
	ctx.r4.u64 = ctx.r5.u64 + ctx.r7.u64;
	// stw r9,20(r4)
	REX_STORE_U32(ctx.r4.u32 + 20, ctx.r9.u32);
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	// bl 0x823caf00
	ctx.lr = 0x823CB240;
	sub_823CAF00(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r3,3
	ctx.r3.s64 = 196608;
	// ori r3,r3,6688
	ctx.r3.u64 = ctx.r3.u64 | 6688;
	// bl 0x823c8b98
	ctx.lr = 0x823CB250;
	sub_823C8B98(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x823c8ba8
	ctx.lr = 0x823CB260;
	sub_823C8BA8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823D2EE8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// stw r3,20(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 20, ctx.r3.u32);
	// lwz r11,20(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 20);
	// lfs f0,0(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// lis r10,-32120
	ctx.r10.s64 = -2105016320;
	// stfs f0,-26740(r10)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r10.u32 + -26740, temp.u32);
	// lwz r9,20(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 20);
	// lfs f13,4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f13.f64 = f64(temp.f32);
	// lis r8,-32120
	ctx.r8.s64 = -2105016320;
	// addi r7,r8,-26740
	ctx.r7.s64 = ctx.r8.s64 + -26740;
	// stfs f13,4(r7)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r7.u32 + 4, temp.u32);
	// lwz r6,20(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 20);
	// lfs f12,8(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f12.f64 = f64(temp.f32);
	// lis r5,-32120
	ctx.r5.s64 = -2105016320;
	// addi r4,r5,-26740
	ctx.r4.s64 = ctx.r5.s64 + -26740;
	// stfs f12,8(r4)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// lfs f11,2668(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 2668);
	ctx.f11.f64 = f64(temp.f32);
	// lis r11,-32120
	ctx.r11.s64 = -2105016320;
	// addi r10,r11,-26740
	ctx.r10.s64 = ctx.r11.s64 + -26740;
	// stfs f11,12(r10)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823D4068) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x823dd278
	ctx.lr = 0x823D4080;
	sub_823DD278(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823D83E8) {
	REX_FUNC_PROLOGUE();
	// stw r3,20(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 20, ctx.r3.u32);
	// lwz r11,20(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 20);
	// stw r11,-16(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -16, ctx.r11.u32);
	// lwz r10,-16(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -16);
	// addi r9,r10,-7936
	ctx.r9.s64 = ctx.r10.s64 + -7936;
	// stw r9,-16(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -16, ctx.r9.u32);
	// lwz r8,-16(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -16);
	// cmplwi cr6,r8,3
	ctx.cr6.Compare<u32>(ctx.r8.u32, 3, ctx.xer);
	// bgt cr6,0x823d8428
	if (ctx.cr6.gt) goto loc_823D8428;
	// lwz r7,-16(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -16);
	// mtctr r7
	ctx.ctr.u64 = ctx.r7.u64;
	// cmpwi cr6,r7,0
	ctx.cr6.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// beq cr6,0x823d8434
	if (ctx.cr6.eq) goto loc_823D8434;
	// bdz 0x823d8444
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0) goto loc_823D8444;
	// bdz 0x823d8454
	--ctx.ctr.u64;
	if (ctx.ctr.u32 == 0) goto loc_823D8454;
	// b 0x823d8464
	goto loc_823D8464;
loc_823D8428:
	// lis r6,-32130
	ctx.r6.s64 = -2105671680;
	// lwz r3,-1864(r6)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r6.u32 + -1864);
	// b 0x823d8470
	goto loc_823D8470;
loc_823D8434:
	// lis r5,-32130
	ctx.r5.s64 = -2105671680;
	// addi r4,r5,-1864
	ctx.r4.s64 = ctx.r5.s64 + -1864;
	// lwz r3,4(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// b 0x823d8470
	goto loc_823D8470;
loc_823D8444:
	// lis r3,-32130
	ctx.r3.s64 = -2105671680;
	// addi r11,r3,-1864
	ctx.r11.s64 = ctx.r3.s64 + -1864;
	// lwz r3,8(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x823d8470
	goto loc_823D8470;
loc_823D8454:
	// lis r10,-32130
	ctx.r10.s64 = -2105671680;
	// addi r9,r10,-1864
	ctx.r9.s64 = ctx.r10.s64 + -1864;
	// lwz r3,12(r9)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// b 0x823d8470
	goto loc_823D8470;
loc_823D8464:
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// addi r7,r8,-1864
	ctx.r7.s64 = ctx.r8.s64 + -1864;
	// lwz r3,16(r7)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r7.u32 + 16);
loc_823D8470:
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823DA448) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// sth r3,134(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 134, ctx.r3.u16);
	// sth r4,142(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 142, ctx.r4.u16);
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f4,2668(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2668);
	ctx.f4.f64 = f64(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f3,2652(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2652);
	ctx.f3.f64 = f64(temp.f32);
	// lhz r9,142(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 142);
	// extsh r8,r9
	ctx.r8.s64 = ctx.r9.s16;
	// extsw r7,r8
	ctx.r7.s64 = ctx.r8.s32;
	// std r7,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = f64(ctx.f0.s64);
	// frsp f2,f13
	ctx.f2.f64 = f64(f32(ctx.f13.f64));
	// lhz r6,134(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 134);
	// extsh r5,r6
	ctx.r5.s64 = ctx.r6.s16;
	// extsw r4,r5
	ctx.r4.s64 = ctx.r5.s32;
	// std r4,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r4.u64);
	// lfd f12,88(r1)
	ctx.f12.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f11,f12
	ctx.f11.f64 = f64(ctx.f12.s64);
	// frsp f1,f11
	ctx.f1.f64 = f64(f32(ctx.f11.f64));
	// bl 0x823da810
	ctx.lr = 0x823DA4A8;
	sub_823DA810(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823DD498) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32120
	ctx.r11.s64 = -2105016320;
	// lwz r3,-26768(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + -26768);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823DDA58) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,60
	ctx.r4.s64 = 60;
	// lis r11,-32120
	ctx.r11.s64 = -2105016320;
	// lwz r3,-26744(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + -26744);
	// bl 0x821a60c8
	ctx.lr = 0x823DDA78;
	sub_821A60C8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823DEE10) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,132(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// stw r4,140(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 140, ctx.r4.u32);
	// lwz r11,140(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 140);
	// extsw r10,r11
	ctx.r10.s64 = ctx.r11.s32;
	// std r10,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// lfd f0,88(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = f64(f32(ctx.f13.f64));
	// stfs f12,80(r1)
	temp.f32 = f32(ctx.f12.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 132);
	// bl 0x823ded50
	ctx.lr = 0x823DEE4C;
	sub_823DED50(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823E1378) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// stw r4,124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// stw r5,132(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 132, ctx.r5.u32);
	// lwz r11,124(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	// stw r11,124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, ctx.r11.u32);
	// lwz r10,132(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 132);
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r8,r9,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// addi r6,r7,1152
	ctx.r6.s64 = ctx.r7.s64 + 1152;
	// lwz r5,124(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	// mulli r4,r5,24
	ctx.r4.s64 = static_cast<i64>(ctx.r5.u64 * static_cast<u64>(24));
	// add r3,r6,r4
	ctx.r3.u64 = ctx.r6.u64 + ctx.r4.u64;
	// clrlwi r11,r8,31
	ctx.r11.u64 = ctx.r8.u32 & 0x1;
	// rlwinm r10,r11,11,0,20
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 11) & 0xFFFFF800;
	// lwz r9,4(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r8,r9,0,21,19
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFF7FF;
	// or r7,r8,r10
	ctx.r7.u64 = ctx.r8.u64 | ctx.r10.u64;
	// lwz r6,124(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	// mulli r5,r6,24
	ctx.r5.s64 = static_cast<i64>(ctx.r6.u64 * static_cast<u64>(24));
	// lwz r4,116(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// addi r3,r4,1152
	ctx.r3.s64 = ctx.r4.s64 + 1152;
	// add r11,r3,r5
	ctx.r11.u64 = ctx.r3.u64 + ctx.r5.u64;
	// stw r7,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r7.u32);
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	// bl 0x823e0d70
	ctx.lr = 0x823E13F0;
	sub_823E0D70(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lis r10,3
	ctx.r10.s64 = 196608;
	// ori r3,r10,6688
	ctx.r3.u64 = ctx.r10.u64 | 6688;
	// bl 0x823e0d60
	ctx.lr = 0x823E1400;
	sub_823E0D60(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 116);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// bl 0x823e0e08
	ctx.lr = 0x823E1410;
	sub_823E0E08(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823E4B78) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// stw r4,124(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// stw r5,132(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 132, ctx.r5.u32);
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	// bl 0x824320c0
	ctx.lr = 0x823E4B98;
	sub_824320C0(ctx, base);
	// lwz r11,132(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 132);
	// stw r3,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r3.u32);
	// lwz r10,132(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x823e4bbc
	if (ctx.cr6.eq) goto loc_823E4BBC;
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r8,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// b 0x823e4bc8
	goto loc_823E4BC8;
loc_823E4BBC:
	// lis r7,-32761
	ctx.r7.s64 = -2147024896;
	// ori r6,r7,14
	ctx.r6.u64 = ctx.r7.u64 | 14;
	// stw r6,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r6.u32);
loc_823E4BC8:
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823E7468) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// lwz r11,24(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctr 
	REX_TAIL_INDIRECT_FUNC(ctx.ctr.u32);
}

DEFINE_REX_FUNC(sub_823E7CE0) {
	REX_FUNC_PROLOGUE();
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823e7d04
	if (ctx.cr6.eq) goto loc_823E7D04;
loc_823E7CEC:
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmplw cr6,r11,r4
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r4.u32, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x823e7cec
	if (!ctx.cr6.eq) goto loc_823E7CEC;
loc_823E7D04:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823E8928) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x823E8930;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x823e7bf8
	ctx.lr = 0x823E8944;
	sub_823E7BF8(ctx, base);
	// lwz r28,80(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// bne cr6,0x823e896c
	if (!ctx.cr6.eq) goto loc_823E896C;
	// cmpwi cr6,r30,0
	ctx.cr6.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// ble cr6,0x823e896c
	if (!ctx.cr6.gt) goto loc_823E896C;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824061f0
	ctx.lr = 0x823E8968;
	sub_824061F0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
loc_823E896C:
	// stw r28,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r28.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823EB450) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x823EB458;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x823ea7c0
	ctx.lr = 0x823EB46C;
	sub_823EA7C0(ctx, base);
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// rlwinm r31,r11,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r29,r10,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// srawi r5,r31,8
	ctx.xer.ca = (ctx.r31.s32 < 0) & ((ctx.r31.u32 & 0xFF) != 0);
	ctx.r5.s64 = ctx.r31.s32 >> 8;
	// srawi r4,r29,8
	ctx.xer.ca = (ctx.r29.s32 < 0) & ((ctx.r29.u32 & 0xFF) != 0);
	ctx.r4.s64 = ctx.r29.s32 >> 8;
	// bl 0x823ea8d8
	ctx.lr = 0x823EB48C;
	sub_823EA8D8(ctx, base);
	// stw r29,64(r30)
	REX_STORE_U32(ctx.r30.u32 + 64, ctx.r29.u32);
	// stw r31,68(r30)
	REX_STORE_U32(ctx.r30.u32 + 68, ctx.r31.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823EE4C0) {
	REX_FUNC_PROLOGUE();
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405038
	ctx.lr = 0x823EE4C8;
	__savegprlr_24(ctx, base);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lwz r29,0(r4)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r11,16(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// lbz r9,6(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 6);
	// lbz r8,7(r11)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r11.u32 + 7);
	// rotlwi r7,r9,8
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r9.u32, 8);
	// or r6,r7,r8
	ctx.r6.u64 = ctx.r7.u64 | ctx.r8.u64;
	// rlwinm r31,r6,0,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFFE;
	// rlwinm r30,r31,31,1,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x823ee4fc
	if (!ctx.cr6.eq) goto loc_823EE4FC;
	// b 0x82405088
	__restgprlr_24(ctx, base);
	return;
loc_823EE4FC:
	// clrlwi r26,r5,24
	ctx.r26.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r26,0
	ctx.cr6.Compare<u32>(ctx.r26.u32, 0, ctx.xer);
	// beq cr6,0x823ee50c
	if (ctx.cr6.eq) goto loc_823EE50C;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
loc_823EE50C:
	// cmplwi cr6,r29,65535
	ctx.cr6.Compare<u32>(ctx.r29.u32, 65535, ctx.xer);
	// bgt cr6,0x823ee63c
	if (ctx.cr6.gt) goto loc_823EE63C;
	// lwz r11,16(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// add r10,r11,r31
	ctx.r10.u64 = ctx.r11.u64 + ctx.r31.u64;
	// addi r28,r11,14
	ctx.r28.s64 = ctx.r11.s64 + 14;
	// addi r27,r10,16
	ctx.r27.s64 = ctx.r10.s64 + 16;
loc_823EE524:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// mr r10,r27
	ctx.r10.u64 = ctx.r27.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x823ee620
	if (ctx.cr6.eq) goto loc_823EE620;
loc_823EE538:
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// lbz r9,-2(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + -2);
	// lbz r7,-2(r11)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r11.u32 + -2);
	// lbz r6,-1(r10)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r10.u32 + -1);
	// rotlwi r5,r9,8
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r9.u32, 8);
	// lbz r9,-1(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + -1);
	// rotlwi r7,r7,8
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r7.u32, 8);
	// or r6,r5,r6
	ctx.r6.u64 = ctx.r5.u64 | ctx.r6.u64;
	// or r5,r7,r9
	ctx.r5.u64 = ctx.r7.u64 | ctx.r9.u64;
	// cmplw cr6,r29,r6
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r6.u32, ctx.xer);
	// blt cr6,0x823ee5d0
	if (ctx.cr6.lt) goto loc_823EE5D0;
	// cmplw cr6,r29,r5
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r5.u32, ctx.xer);
	// bgt cr6,0x823ee5d0
	if (ctx.cr6.gt) goto loc_823EE5D0;
	// add r11,r10,r31
	ctx.r11.u64 = ctx.r10.u64 + ctx.r31.u64;
	// addi r9,r30,-1
	ctx.r9.s64 = ctx.r30.s64 + -1;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
	// cmplw cr6,r8,r9
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r9.u32, ctx.xer);
	// lbz r9,1(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// lbz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// add r11,r31,r11
	ctx.r11.u64 = ctx.r31.u64 + ctx.r11.u64;
	// extsb r7,r7
	ctx.r7.s64 = ctx.r7.s8;
	// rlwinm r7,r7,8,0,23
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFFFF00;
	// lbz r25,0(r11)
	ctx.r25.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// extsh r7,r7
	ctx.r7.s64 = ctx.r7.s16;
	// lbz r24,1(r11)
	ctx.r24.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// rotlwi r25,r25,8
	ctx.r25.u64 = __builtin_rotateleft32(ctx.r25.u32, 8);
	// or r7,r7,r9
	ctx.r7.u64 = ctx.r7.u64 | ctx.r9.u64;
	// or r9,r25,r24
	ctx.r9.u64 = ctx.r25.u64 | ctx.r24.u64;
	// blt cr6,0x823ee5c8
	if (ctx.cr6.lt) goto loc_823EE5C8;
	// cmplwi cr6,r6,65535
	ctx.cr6.Compare<u32>(ctx.r6.u32, 65535, ctx.xer);
	// bne cr6,0x823ee5c8
	if (!ctx.cr6.eq) goto loc_823EE5C8;
	// cmplwi cr6,r5,65535
	ctx.cr6.Compare<u32>(ctx.r5.u32, 65535, ctx.xer);
	// bne cr6,0x823ee5c8
	if (!ctx.cr6.eq) goto loc_823EE5C8;
	// cmplwi cr6,r7,1
	ctx.cr6.Compare<u32>(ctx.r7.u32, 1, ctx.xer);
	// beq cr6,0x823ee618
	if (ctx.cr6.eq) goto loc_823EE618;
loc_823EE5C8:
	// cmplwi cr6,r9,65535
	ctx.cr6.Compare<u32>(ctx.r9.u32, 65535, ctx.xer);
	// bne cr6,0x823ee5e0
	if (!ctx.cr6.eq) goto loc_823EE5E0;
loc_823EE5D0:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmplw cr6,r8,r30
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r30.u32, ctx.xer);
	// blt cr6,0x823ee538
	if (ctx.cr6.lt) goto loc_823EE538;
	// b 0x823ee620
	goto loc_823EE620;
loc_823EE5E0:
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x823ee618
	if (ctx.cr6.eq) goto loc_823EE618;
	// subf r10,r6,r29
	ctx.r10.u64 = ctx.r29.u64 - ctx.r6.u64;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// lbz r8,1(r11)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// rotlwi r6,r9,8
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r9.u32, 8);
	// or r3,r6,r8
	ctx.r3.u64 = ctx.r6.u64 | ctx.r8.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823ee620
	if (ctx.cr6.eq) goto loc_823EE620;
	// add r11,r7,r3
	ctx.r11.u64 = ctx.r7.u64 + ctx.r3.u64;
	// b 0x823ee61c
	goto loc_823EE61C;
loc_823EE618:
	// add r11,r7,r29
	ctx.r11.u64 = ctx.r7.u64 + ctx.r29.u64;
loc_823EE61C:
	// clrlwi r3,r11,16
	ctx.r3.u64 = ctx.r11.u32 & 0xFFFF;
loc_823EE620:
	// cmplwi cr6,r26,0
	ctx.cr6.Compare<u32>(ctx.r26.u32, 0, ctx.xer);
	// beq cr6,0x823ee650
	if (ctx.cr6.eq) goto loc_823EE650;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x823ee63c
	if (!ctx.cr6.eq) goto loc_823EE63C;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// cmplwi cr6,r29,65535
	ctx.cr6.Compare<u32>(ctx.r29.u32, 65535, ctx.xer);
	// ble cr6,0x823ee524
	if (!ctx.cr6.gt) goto loc_823EE524;
loc_823EE63C:
	// cmplwi cr6,r26,0
	ctx.cr6.Compare<u32>(ctx.r26.u32, 0, ctx.xer);
	// beq cr6,0x823ee650
	if (ctx.cr6.eq) goto loc_823EE650;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x823ee650
	if (ctx.cr6.eq) goto loc_823EE650;
	// stw r29,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r29.u32);
loc_823EE650:
	// b 0x82405088
	__restgprlr_24(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823F7A70) {
	REX_FUNC_PROLOGUE();
	// lwz r3,24(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// b 0x823e8658
	REX_MUSTTAIL return sub_823E8658(ctx, base);
}

DEFINE_REX_FUNC(sub_823F8458) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405040
	ctx.lr = 0x823F8460;
	__savegprlr_26(ctx, base);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// lwz r4,112(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 112);
	// mr r30,r6
	ctx.r30.u64 = ctx.r6.u64;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r8,r31,76
	ctx.r8.s64 = ctx.r31.s64 + 76;
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,532(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 532);
	// lwz r7,104(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 104);
	// lwz r11,104(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 104);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823F8494;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x823f8548
	if (!ctx.cr6.eq) goto loc_823F8548;
	// lbz r5,83(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 83);
	// li r7,0
	ctx.r7.s64 = 0;
	// lbz r4,85(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 85);
	// lis r6,25193
	ctx.r6.s64 = 1651048448;
	// extsb r10,r5
	ctx.r10.s64 = ctx.r5.s8;
	// lbz r29,84(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 84);
	// extsb r9,r4
	ctx.r9.s64 = ctx.r4.s8;
	// lbz r5,81(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 81);
	// lbz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 80);
	// rlwinm r26,r10,6,0,25
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 6) & 0xFFFFFFC0;
	// lbz r11,82(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 82);
	// rotlwi r5,r5,6
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r5.u32, 6);
	// lbz r8,86(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 86);
	// rotlwi r4,r4,6
	ctx.r4.u64 = __builtin_rotateleft32(ctx.r4.u32, 6);
	// sth r7,110(r31)
	REX_STORE_U16(ctx.r31.u32 + 110, ctx.r7.u16);
	// extsb r11,r11
	ctx.r11.s64 = ctx.r11.s8;
	// sth r7,108(r31)
	REX_STORE_U16(ctx.r31.u32 + 108, ctx.r7.u16);
	// rotlwi r7,r29,6
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r29.u32, 6);
	// lbz r28,87(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U8(ctx.r1.u32 + 87);
	// extsb r8,r8
	ctx.r8.s64 = ctx.r8.s8;
	// stw r5,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r5.u32);
	// rlwinm r27,r11,6,0,25
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 6) & 0xFFFFFFC0;
	// stw r4,28(r31)
	REX_STORE_U32(ctx.r31.u32 + 28, ctx.r4.u32);
	// rlwinm r5,r9,6,0,25
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 6) & 0xFFFFFFC0;
	// stw r7,40(r31)
	REX_STORE_U32(ctx.r31.u32 + 40, ctx.r7.u32);
	// rlwinm r4,r8,6,0,25
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 6) & 0xFFFFFFC0;
	// rotlwi r29,r28,6
	ctx.r29.u64 = __builtin_rotateleft32(ctx.r28.u32, 6);
	// stw r27,32(r31)
	REX_STORE_U32(ctx.r31.u32 + 32, ctx.r27.u32);
	// ori r6,r6,29811
	ctx.r6.u64 = ctx.r6.u64 | 29811;
	// stw r26,36(r31)
	REX_STORE_U32(ctx.r31.u32 + 36, ctx.r26.u32);
	// rlwinm r7,r30,0,27,27
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0x10;
	// stw r5,44(r31)
	REX_STORE_U32(ctx.r31.u32 + 44, ctx.r5.u32);
	// stw r4,48(r31)
	REX_STORE_U32(ctx.r31.u32 + 48, ctx.r4.u32);
	// stw r29,52(r31)
	REX_STORE_U32(ctx.r31.u32 + 52, ctx.r29.u32);
	// cmpwi cr6,r7,0
	ctx.cr6.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// stw r6,72(r31)
	REX_STORE_U32(ctx.r31.u32 + 72, ctx.r6.u32);
	// beq cr6,0x823f8540
	if (ctx.cr6.eq) goto loc_823F8540;
	// stw r9,100(r31)
	REX_STORE_U32(ctx.r31.u32 + 100, ctx.r9.u32);
	// stw r8,104(r31)
	REX_STORE_U32(ctx.r31.u32 + 104, ctx.r8.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82405090
	__restgprlr_26(ctx, base);
	return;
loc_823F8540:
	// stw r11,100(r31)
	REX_STORE_U32(ctx.r31.u32 + 100, ctx.r11.u32);
	// stw r10,104(r31)
	REX_STORE_U32(ctx.r31.u32 + 104, ctx.r10.u32);
loc_823F8548:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82405090
	__restgprlr_26(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823FD620) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405010
	ctx.lr = 0x823FD628;
	__savegprlr_14(ctx, base);
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// mr r14,r28
	ctx.r14.u64 = ctx.r28.u64;
	// lhz r11,218(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 218);
	// lhz r10,216(r31)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r31.u32 + 216);
	// stw r28,256(r31)
	REX_STORE_U32(ctx.r31.u32 + 256, ctx.r28.u32);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x823fd668
	if (ctx.cr6.eq) goto loc_823FD668;
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// lis r10,-32192
	ctx.r10.s64 = -2109734912;
	// lis r9,-32192
	ctx.r9.s64 = -2109734912;
	// addi r8,r11,-27896
	ctx.r8.s64 = ctx.r11.s64 + -27896;
	// addi r7,r10,-27800
	ctx.r7.s64 = ctx.r10.s64 + -27800;
	// addi r6,r9,-27712
	ctx.r6.s64 = ctx.r9.s64 + -27712;
	// b 0x823fd680
	goto loc_823FD680;
loc_823FD668:
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// lis r10,-32192
	ctx.r10.s64 = -2109734912;
	// lis r9,-32192
	ctx.r9.s64 = -2109734912;
	// addi r8,r11,-27912
	ctx.r8.s64 = ctx.r11.s64 + -27912;
	// addi r7,r10,-27816
	ctx.r7.s64 = ctx.r10.s64 + -27816;
	// addi r6,r9,-27736
	ctx.r6.s64 = ctx.r9.s64 + -27736;
loc_823FD680:
	// stw r6,600(r31)
	REX_STORE_U32(ctx.r31.u32 + 600, ctx.r6.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r7,596(r31)
	REX_STORE_U32(ctx.r31.u32 + 596, ctx.r7.u32);
	// stw r8,592(r31)
	REX_STORE_U32(ctx.r31.u32 + 592, ctx.r8.u32);
	// bl 0x823f9f30
	ctx.lr = 0x823FD694;
	sub_823F9F30(ctx, base);
	// lwz r11,312(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 312);
	// clrlwi r4,r11,24
	ctx.r4.u64 = ctx.r11.u32 & 0xFF;
	// bl 0x823f9948
	ctx.lr = 0x823FD6A0;
	sub_823F9948(ctx, base);
	// lis r11,-32251
	ctx.r11.s64 = -2113601536;
	// lis r10,15
	ctx.r10.s64 = 983040;
	// li r27,1
	ctx.r27.s64 = 1;
	// li r15,132
	ctx.r15.s64 = 132;
	// li r25,134
	ctx.r25.s64 = 134;
	// li r16,2
	ctx.r16.s64 = 2;
	// li r17,135
	ctx.r17.s64 = 135;
	// li r18,133
	ctx.r18.s64 = 133;
	// li r22,6
	ctx.r22.s64 = 6;
	// li r23,7
	ctx.r23.s64 = 7;
	// li r19,5
	ctx.r19.s64 = 5;
	// addi r26,r11,27480
	ctx.r26.s64 = ctx.r11.s64 + 27480;
	// li r20,4
	ctx.r20.s64 = 4;
	// li r21,3
	ctx.r21.s64 = 3;
	// ori r24,r10,16960
	ctx.r24.u64 = ctx.r10.u64 | 16960;
loc_823FD6DC:
	// lwz r11,356(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 356);
	// addi r9,r26,256
	ctx.r9.s64 = ctx.r26.s64 + 256;
	// lwz r7,360(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 360);
	// add r10,r11,r7
	ctx.r10.u64 = ctx.r11.u64 + ctx.r7.u64;
	// lbzx r8,r11,r7
	ctx.r8.u64 = REX_LOAD_U8(ctx.r11.u32 + ctx.r7.u32);
	// mr r6,r8
	ctx.r6.u64 = ctx.r8.u64;
	// stb r8,368(r31)
	REX_STORE_U8(ctx.r31.u32 + 368, ctx.r8.u8);
	// lbzx r5,r6,r9
	ctx.r5.u64 = REX_LOAD_U8(ctx.r6.u32 + ctx.r9.u32);
	// extsb r11,r5
	ctx.r11.s64 = ctx.r5.s8;
	// stw r11,372(r31)
	REX_STORE_U32(ctx.r31.u32 + 372, ctx.r11.u32);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bge cr6,0x823fd72c
	if (!ctx.cr6.lt) goto loc_823FD72C;
	// lwz r9,364(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 364);
	// addi r8,r7,1
	ctx.r8.s64 = ctx.r7.s64 + 1;
	// cmpw cr6,r8,r9
	ctx.cr6.Compare<i32>(ctx.r8.s32, ctx.r9.s32, ctx.xer);
	// bgt cr6,0x823fe794
	if (ctx.cr6.gt) goto loc_823FE794;
	// lbz r10,1(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// mullw r9,r10,r11
	ctx.r9.s64 = static_cast<i64>(ctx.r10.s32) * static_cast<i64>(ctx.r11.s32);
	// subfic r8,r9,2
	ctx.xer.ca = ctx.r9.u32 <= 2;
	ctx.r8.u64 = static_cast<u64>(2) - ctx.r9.u64;
	// stw r8,372(r31)
	REX_STORE_U32(ctx.r31.u32 + 372, ctx.r8.u32);
loc_823FD72C:
	// lwz r11,372(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 372);
	// lwz r10,364(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 364);
	// add r9,r11,r7
	ctx.r9.u64 = ctx.r11.u64 + ctx.r7.u64;
	// cmpw cr6,r9,r10
	ctx.cr6.Compare<i32>(ctx.r9.s32, ctx.r10.s32, ctx.xer);
	// bgt cr6,0x823fe794
	if (ctx.cr6.gt) goto loc_823FE794;
	// lbz r11,368(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 368);
	// lwz r6,16(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// lbzx r10,r11,r26
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + ctx.r26.u32);
	// rlwinm r9,r10,28,4,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFF;
	// subf. r8,r9,r6
	ctx.r8.u64 = ctx.r6.u64 - ctx.r9.u64;
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// stw r8,28(r31)
	REX_STORE_U32(ctx.r31.u32 + 28, ctx.r8.u32);
	// blt 0x823fe730
	if (ctx.cr0.lt) goto loc_823FE730;
	// clrlwi r10,r11,24
	ctx.r10.u64 = ctx.r11.u32 & 0xFF;
	// lwz r9,20(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// rotlwi r11,r8,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// lbzx r8,r10,r26
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + ctx.r26.u32);
	// clrlwi r10,r8,28
	ctx.r10.u64 = ctx.r8.u32 & 0xF;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,32(r31)
	REX_STORE_U32(ctx.r31.u32 + 32, ctx.r11.u32);
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// bgt cr6,0x823fe744
	if (ctx.cr6.gt) goto loc_823FE744;
	// lbz r11,368(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 368);
	// lwz r9,28(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// lwz r8,24(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stb r27,376(r31)
	REX_STORE_U8(ctx.r31.u32 + 376, ctx.r27.u8);
	// stw r28,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r28.u32);
	// cmplwi cr6,r10,143
	ctx.cr6.Compare<u32>(ctx.r10.u32, 143, ctx.xer);
	// add r30,r9,r8
	ctx.r30.u64 = ctx.r9.u64 + ctx.r8.u64;
	// bgt cr6,0x823fe5bc
	if (ctx.cr6.gt) goto loc_823FE5BC;
	// lis r12,-32192
	ctx.r12.s64 = -2109734912;
	// addi r12,r12,-10304
	ctx.r12.s64 = ctx.r12.s64 + -10304;
	// rlwinm r0,r10,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r0,r12,r0
	ctx.r0.u64 = REX_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_823FDA00;
	case 1:
		goto loc_823FDA00;
	case 2:
		goto loc_823FDA00;
	case 3:
		goto loc_823FDA00;
	case 4:
		goto loc_823FDA00;
	case 5:
		goto loc_823FDA00;
	case 6:
		goto loc_823FDAB4;
	case 7:
		goto loc_823FDAB4;
	case 8:
		goto loc_823FDB34;
	case 9:
		goto loc_823FDB34;
	case 10:
		goto loc_823FDB9C;
	case 11:
		goto loc_823FDC04;
	case 12:
		goto loc_823FDC5C;
	case 13:
		goto loc_823FDCB0;
	case 14:
		goto loc_823FDD04;
	case 15:
		goto loc_823FDD54;
	case 16:
		goto loc_823FDD64;
	case 17:
		goto loc_823FDD70;
	case 18:
		goto loc_823FDD7C;
	case 19:
		goto loc_823FDD88;
	case 20:
		goto loc_823FDD98;
	case 21:
		goto loc_823FDDA8;
	case 22:
		goto loc_823FDDB8;
	case 23:
		goto loc_823FDDC8;
	case 24:
		goto loc_823FDDE4;
	case 25:
		goto loc_823FDDF8;
	case 26:
		goto loc_823FDE0C;
	case 27:
		goto loc_823FDE18;
	case 28:
		goto loc_823FE47C;
	case 29:
		goto loc_823FDE28;
	case 30:
		goto loc_823FDE34;
	case 31:
		goto loc_823FDE40;
	case 32:
		goto loc_823FDE50;
	case 33:
		goto loc_823FE628;
	case 34:
		goto loc_823FDE5C;
	case 35:
		goto loc_823FDE64;
	case 36:
		goto loc_823FE1D4;
	case 37:
		goto loc_823FDE78;
	case 38:
		goto loc_823FDEA4;
	case 39:
		goto loc_823FDEB4;
	case 40:
		goto loc_823FE61C;
	case 41:
		goto loc_823FDEC4;
	case 42:
		goto loc_823FDED4;
	case 43:
		goto loc_823FDEE4;
	case 44:
		goto loc_823FDEF4;
	case 45:
		goto loc_823FDF04;
	case 46:
		goto loc_823FDF14;
	case 47:
		goto loc_823FDF14;
	case 48:
		goto loc_823FDF24;
	case 49:
		goto loc_823FDF24;
	case 50:
		goto loc_823FDF34;
	case 51:
		goto loc_823FDF34;
	case 52:
		goto loc_823FDF44;
	case 53:
		goto loc_823FDF44;
	case 54:
		goto loc_823FDF54;
	case 55:
		goto loc_823FDF54;
	case 56:
		goto loc_823FDF64;
	case 57:
		goto loc_823FDF74;
	case 58:
		goto loc_823FDF84;
	case 59:
		goto loc_823FDF84;
	case 60:
		goto loc_823FDF94;
	case 61:
		goto loc_823FDFA4;
	case 62:
		goto loc_823FDFB8;
	case 63:
		goto loc_823FDFB8;
	case 64:
		goto loc_823FDFC8;
	case 65:
		goto loc_823FDFD8;
	case 66:
		goto loc_823FDFE8;
	case 67:
		goto loc_823FE01C;
	case 68:
		goto loc_823FE054;
	case 69:
		goto loc_823FE08C;
	case 70:
		goto loc_823FE0C8;
	case 71:
		goto loc_823FE0C8;
	case 72:
		goto loc_823FE0D8;
	case 73:
		goto loc_823FE0E8;
	case 74:
		goto loc_823FE0E8;
	case 75:
		goto loc_823FE0F8;
	case 76:
		goto loc_823FE0F8;
	case 77:
		goto loc_823FE108;
	case 78:
		goto loc_823FE110;
	case 79:
		goto loc_823FE118;
	case 80:
		goto loc_823FE120;
	case 81:
		goto loc_823FE140;
	case 82:
		goto loc_823FE160;
	case 83:
		goto loc_823FE180;
	case 84:
		goto loc_823FE1A0;
	case 85:
		goto loc_823FE1BC;
	case 86:
		goto loc_823FE1DC;
	case 87:
		goto loc_823FE20C;
	case 88:
		goto loc_823FE238;
	case 89:
		goto loc_823FE628;
	case 90:
		goto loc_823FE248;
	case 91:
		goto loc_823FE270;
	case 92:
		goto loc_823FE298;
	case 93:
		goto loc_823FE2AC;
	case 94:
		goto loc_823FE2BC;
	case 95:
		goto loc_823FE2C8;
	case 96:
		goto loc_823FE2D4;
	case 97:
		goto loc_823FE2E8;
	case 98:
		goto loc_823FE2FC;
	case 99:
		goto loc_823FE324;
	case 100:
		goto loc_823FE33C;
	case 101:
		goto loc_823FE354;
	case 102:
		goto loc_823FE364;
	case 103:
		goto loc_823FE374;
	case 104:
		goto loc_823FE388;
	case 105:
		goto loc_823FE388;
	case 106:
		goto loc_823FE388;
	case 107:
		goto loc_823FE388;
	case 108:
		goto loc_823FE3B4;
	case 109:
		goto loc_823FE3B4;
	case 110:
		goto loc_823FE3B4;
	case 111:
		goto loc_823FE3B4;
	case 112:
		goto loc_823FE3D8;
	case 113:
		goto loc_823FE2AC;
	case 114:
		goto loc_823FE2AC;
	case 115:
		goto loc_823FE418;
	case 116:
		goto loc_823FE418;
	case 117:
		goto loc_823FE418;
	case 118:
		goto loc_823FE428;
	case 119:
		goto loc_823FE44C;
	case 120:
		goto loc_823FE470;
	case 121:
		goto loc_823FE490;
	case 122:
		goto loc_823FE4B0;
	case 123:
		goto loc_823FE61C;
	case 124:
		goto loc_823FE4C4;
	case 125:
		goto loc_823FE4D8;
	case 126:
		goto loc_823FE628;
	case 127:
		goto loc_823FE628;
	case 128:
		goto loc_823FE4EC;
	case 129:
		goto loc_823FE4FC;
	case 130:
		goto loc_823FE50C;
	case 131:
		goto loc_823FE61C;
	case 132:
		goto loc_823FE61C;
	case 133:
		goto loc_823FE51C;
	case 134:
		goto loc_823FE52C;
	case 135:
		goto loc_823FE52C;
	case 136:
		goto loc_823FE53C;
	case 137:
		goto loc_823FE54C;
	case 138:
		goto loc_823FE55C;
	case 139:
		goto loc_823FE56C;
	case 140:
		goto loc_823FE584;
	case 141:
		goto loc_823FE59C;
	case 142:
		goto loc_823FE5AC;
	case 143:
		goto loc_823FE61C;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_823FDA00:
	// rlwinm r11,r10,14,17,17
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 14) & 0x4000;
	// cmplwi cr6,r10,4
	ctx.cr6.Compare<u32>(ctx.r10.u32, 4, ctx.xer);
	// xori r8,r11,16384
	ctx.r8.u64 = ctx.r11.u64 ^ 16384;
	// extsh r9,r8
	ctx.r9.s64 = ctx.r8.s16;
	// bge cr6,0x823fda28
	if (!ctx.cr6.lt) goto loc_823FDA28;
	// sth r11,294(r31)
	REX_STORE_U16(ctx.r31.u32 + 294, ctx.r11.u16);
	// sth r9,296(r31)
	REX_STORE_U16(ctx.r31.u32 + 296, ctx.r9.u16);
	// sth r11,290(r31)
	REX_STORE_U16(ctx.r31.u32 + 290, ctx.r11.u16);
	// sth r9,292(r31)
	REX_STORE_U16(ctx.r31.u32 + 292, ctx.r9.u16);
	// b 0x823fda58
	goto loc_823FDA58;
loc_823FDA28:
	// lwz r8,0(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lbz r7,692(r8)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r8.u32 + 692);
	// cmplwi cr6,r7,0
	ctx.cr6.Compare<u32>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x823fda58
	if (ctx.cr6.eq) goto loc_823FDA58;
	// lbz r8,302(r31)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r31.u32 + 302);
	// subfic r7,r8,0
	ctx.xer.ca = ctx.r8.u32 <= 0;
	ctx.r7.u64 = static_cast<u64>(0) - ctx.r8.u64;
	// cntlzw r6,r8
	ctx.r6.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// subfe r5,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r5.u64 = ~ctx.r7.u64 + ctx.r7.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// rlwinm r4,r6,9,17,17
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 9) & 0x4000;
	// rlwinm r3,r5,0,17,17
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0x4000;
	// sth r4,296(r31)
	REX_STORE_U16(ctx.r31.u32 + 296, ctx.r4.u16);
	// sth r3,294(r31)
	REX_STORE_U16(ctx.r31.u32 + 294, ctx.r3.u16);
loc_823FDA58:
	// rlwinm r10,r10,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x823fda78
	if (!ctx.cr6.eq) goto loc_823FDA78;
	// sth r11,298(r31)
	REX_STORE_U16(ctx.r31.u32 + 298, ctx.r11.u16);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// sth r9,300(r31)
	REX_STORE_U16(ctx.r31.u32 + 300, ctx.r9.u16);
	// bl 0x823f9f30
	ctx.lr = 0x823FDA74;
	sub_823F9F30(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDA78:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lbz r10,692(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 692);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x823fdaa8
	if (ctx.cr6.eq) goto loc_823FDAA8;
	// lbz r11,302(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 302);
	// subfic r10,r11,0
	ctx.xer.ca = ctx.r11.u32 <= 0;
	ctx.r10.u64 = static_cast<u64>(0) - ctx.r11.u64;
	// cntlzw r9,r11
	ctx.r9.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// subfe r8,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r8.u64 = ~ctx.r10.u64 + ctx.r10.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// rlwinm r7,r9,9,17,17
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 9) & 0x4000;
	// rlwinm r6,r8,0,17,17
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x4000;
	// sth r7,300(r31)
	REX_STORE_U16(ctx.r31.u32 + 300, ctx.r7.u16);
	// sth r6,298(r31)
	REX_STORE_U16(ctx.r31.u32 + 298, ctx.r6.u16);
loc_823FDAA8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823f9f30
	ctx.lr = 0x823FDAB0;
	sub_823F9F30(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDAB4:
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// addi r29,r31,294
	ctx.r29.s64 = ctx.r31.s64 + 294;
	// lwz r9,4(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// clrlwi r6,r11,24
	ctx.r6.u64 = ctx.r11.u32 & 0xFF;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// clrlwi r5,r10,16
	ctx.r5.u64 = ctx.r10.u32 & 0xFFFF;
	// clrlwi r4,r9,16
	ctx.r4.u64 = ctx.r9.u32 & 0xFFFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fa340
	ctx.lr = 0x823FDAD8;
	sub_823FA340(ctx, base);
	// clrlwi r8,r3,24
	ctx.r8.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x823fe628
	if (!ctx.cr6.eq) goto loc_823FE628;
	// lhz r11,2(r29)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r29.u32 + 2);
	// addi r10,r31,290
	ctx.r10.s64 = ctx.r31.s64 + 290;
	// lhz r9,0(r29)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r29.u32 + 0);
	// lwz r8,0(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// sth r11,292(r31)
	REX_STORE_U16(ctx.r31.u32 + 292, ctx.r11.u16);
	// sth r9,290(r31)
	REX_STORE_U16(ctx.r31.u32 + 290, ctx.r9.u16);
	// lbz r7,692(r8)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r8.u32 + 692);
	// cmplwi cr6,r7,0
	ctx.cr6.Compare<u32>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x823fdb28
	if (ctx.cr6.eq) goto loc_823FDB28;
	// lbz r11,302(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 302);
	// subfic r10,r11,0
	ctx.xer.ca = ctx.r11.u32 <= 0;
	ctx.r10.u64 = static_cast<u64>(0) - ctx.r11.u64;
	// cntlzw r9,r11
	ctx.r9.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// subfe r8,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r8.u64 = ~ctx.r10.u64 + ctx.r10.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// rlwinm r7,r9,9,17,17
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 9) & 0x4000;
	// rlwinm r6,r8,0,17,17
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x4000;
	// sth r7,300(r31)
	REX_STORE_U16(ctx.r31.u32 + 300, ctx.r7.u16);
	// sth r6,298(r31)
	REX_STORE_U16(ctx.r31.u32 + 298, ctx.r6.u16);
loc_823FDB28:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823f9f30
	ctx.lr = 0x823FDB30;
	sub_823F9F30(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDB34:
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// addi r7,r31,298
	ctx.r7.s64 = ctx.r31.s64 + 298;
	// lwz r9,4(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// clrlwi r6,r11,24
	ctx.r6.u64 = ctx.r11.u32 & 0xFF;
	// clrlwi r5,r10,16
	ctx.r5.u64 = ctx.r10.u32 & 0xFFFF;
	// clrlwi r4,r9,16
	ctx.r4.u64 = ctx.r9.u32 & 0xFFFF;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fa340
	ctx.lr = 0x823FDB54;
	sub_823FA340(ctx, base);
	// clrlwi r8,r3,24
	ctx.r8.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// bne cr6,0x823fe628
	if (!ctx.cr6.eq) goto loc_823FE628;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lbz r10,692(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 692);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x823fdb90
	if (ctx.cr6.eq) goto loc_823FDB90;
	// lbz r11,302(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 302);
	// subfic r10,r11,0
	ctx.xer.ca = ctx.r11.u32 <= 0;
	ctx.r10.u64 = static_cast<u64>(0) - ctx.r11.u64;
	// cntlzw r9,r11
	ctx.r9.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// subfe r8,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r8.u64 = ~ctx.r10.u64 + ctx.r10.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// rlwinm r7,r9,9,17,17
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 9) & 0x4000;
	// rlwinm r6,r8,0,17,17
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x4000;
	// sth r7,296(r31)
	REX_STORE_U16(ctx.r31.u32 + 296, ctx.r7.u16);
	// sth r6,294(r31)
	REX_STORE_U16(ctx.r31.u32 + 294, ctx.r6.u16);
loc_823FDB90:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823f9f30
	ctx.lr = 0x823FDB98;
	sub_823F9F30(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDB9C:
	// lwz r11,4(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// addi r6,r31,294
	ctx.r6.s64 = ctx.r31.s64 + 294;
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// extsh r5,r11
	ctx.r5.s64 = ctx.r11.s16;
	// extsh r4,r10
	ctx.r4.s64 = ctx.r10.s16;
	// bl 0x823fa188
	ctx.lr = 0x823FDBB8;
	sub_823FA188(ctx, base);
	// lhz r7,294(r31)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r31.u32 + 294);
	// lhz r6,296(r31)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r31.u32 + 296);
	// lwz r5,0(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// sth r7,290(r31)
	REX_STORE_U16(ctx.r31.u32 + 290, ctx.r7.u16);
	// sth r6,292(r31)
	REX_STORE_U16(ctx.r31.u32 + 292, ctx.r6.u16);
	// lbz r4,692(r5)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r5.u32 + 692);
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x823fdbf8
	if (ctx.cr6.eq) goto loc_823FDBF8;
	// lbz r11,302(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 302);
	// subfic r10,r11,0
	ctx.xer.ca = ctx.r11.u32 <= 0;
	ctx.r10.u64 = static_cast<u64>(0) - ctx.r11.u64;
	// cntlzw r9,r11
	ctx.r9.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// subfe r8,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r8.u64 = ~ctx.r10.u64 + ctx.r10.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// rlwinm r7,r9,9,17,17
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 9) & 0x4000;
	// rlwinm r6,r8,0,17,17
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x4000;
	// sth r7,300(r31)
	REX_STORE_U16(ctx.r31.u32 + 300, ctx.r7.u16);
	// sth r6,298(r31)
	REX_STORE_U16(ctx.r31.u32 + 298, ctx.r6.u16);
loc_823FDBF8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823f9f30
	ctx.lr = 0x823FDC00;
	sub_823F9F30(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDC04:
	// lwz r11,4(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// addi r6,r31,298
	ctx.r6.s64 = ctx.r31.s64 + 298;
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// extsh r5,r11
	ctx.r5.s64 = ctx.r11.s16;
	// extsh r4,r10
	ctx.r4.s64 = ctx.r10.s16;
	// bl 0x823fa188
	ctx.lr = 0x823FDC20;
	sub_823FA188(ctx, base);
	// lwz r7,0(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lbz r6,692(r7)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r7.u32 + 692);
	// cmplwi cr6,r6,0
	ctx.cr6.Compare<u32>(ctx.r6.u32, 0, ctx.xer);
	// beq cr6,0x823fdc50
	if (ctx.cr6.eq) goto loc_823FDC50;
	// lbz r11,302(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 302);
	// subfic r10,r11,0
	ctx.xer.ca = ctx.r11.u32 <= 0;
	ctx.r10.u64 = static_cast<u64>(0) - ctx.r11.u64;
	// cntlzw r9,r11
	ctx.r9.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// subfe r8,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r8.u64 = ~ctx.r10.u64 + ctx.r10.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// rlwinm r7,r9,9,17,17
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 9) & 0x4000;
	// rlwinm r6,r8,0,17,17
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x4000;
	// sth r7,296(r31)
	REX_STORE_U16(ctx.r31.u32 + 296, ctx.r7.u16);
	// sth r6,294(r31)
	REX_STORE_U16(ctx.r31.u32 + 294, ctx.r6.u16);
loc_823FDC50:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823f9f30
	ctx.lr = 0x823FDC58;
	sub_823F9F30(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDC5C:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lbz r10,692(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 692);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x823fdc94
	if (ctx.cr6.eq) goto loc_823FDC94;
	// lbz r11,302(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 302);
	// subfic r10,r11,0
	ctx.xer.ca = ctx.r11.u32 <= 0;
	ctx.r10.u64 = static_cast<u64>(0) - ctx.r11.u64;
	// subfe r9,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r9.u64 = ~ctx.r10.u64 + ctx.r10.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// rlwinm r8,r9,0,17,17
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x4000;
	// stw r8,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r8.u32);
	// lbz r7,302(r31)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r31.u32 + 302);
	// cntlzw r6,r7
	ctx.r6.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r5,r6,9,17,17
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 9) & 0x4000;
	// stw r5,4(r30)
	REX_STORE_U32(ctx.r30.u32 + 4, ctx.r5.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDC94:
	// lhz r11,294(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 294);
	// extsh r10,r11
	ctx.r10.s64 = ctx.r11.s16;
	// stw r10,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// lhz r9,296(r31)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r31.u32 + 296);
	// extsh r8,r9
	ctx.r8.s64 = ctx.r9.s16;
	// stw r8,4(r30)
	REX_STORE_U32(ctx.r30.u32 + 4, ctx.r8.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDCB0:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lbz r10,692(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 692);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x823fdce8
	if (ctx.cr6.eq) goto loc_823FDCE8;
	// lbz r11,302(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 302);
	// subfic r10,r11,0
	ctx.xer.ca = ctx.r11.u32 <= 0;
	ctx.r10.u64 = static_cast<u64>(0) - ctx.r11.u64;
	// subfe r9,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r9.u64 = ~ctx.r10.u64 + ctx.r10.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// rlwinm r8,r9,0,17,17
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x4000;
	// stw r8,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r8.u32);
	// lbz r7,302(r31)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r31.u32 + 302);
	// cntlzw r6,r7
	ctx.r6.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// rlwinm r5,r6,9,17,17
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 9) & 0x4000;
	// stw r5,4(r30)
	REX_STORE_U32(ctx.r30.u32 + 4, ctx.r5.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDCE8:
	// lhz r11,298(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 298);
	// extsh r10,r11
	ctx.r10.s64 = ctx.r11.s16;
	// stw r10,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// lhz r9,300(r31)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r31.u32 + 300);
	// extsh r8,r9
	ctx.r8.s64 = ctx.r9.s16;
	// stw r8,4(r30)
	REX_STORE_U32(ctx.r30.u32 + 4, ctx.r8.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDD04:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lbz r10,692(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 692);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x823fdd34
	if (ctx.cr6.eq) goto loc_823FDD34;
	// lbz r11,302(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 302);
	// subfic r10,r11,0
	ctx.xer.ca = ctx.r11.u32 <= 0;
	ctx.r10.u64 = static_cast<u64>(0) - ctx.r11.u64;
	// cntlzw r9,r11
	ctx.r9.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// subfe r8,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r8.u64 = ~ctx.r10.u64 + ctx.r10.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// rlwinm r7,r9,9,17,17
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 9) & 0x4000;
	// rlwinm r6,r8,0,17,17
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x4000;
	// sth r7,296(r31)
	REX_STORE_U16(ctx.r31.u32 + 296, ctx.r7.u16);
	// sth r6,294(r31)
	REX_STORE_U16(ctx.r31.u32 + 294, ctx.r6.u16);
loc_823FDD34:
	// lhz r11,294(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 294);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lhz r10,296(r31)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r31.u32 + 296);
	// addi r9,r31,294
	ctx.r9.s64 = ctx.r31.s64 + 294;
	// sth r11,298(r31)
	REX_STORE_U16(ctx.r31.u32 + 298, ctx.r11.u16);
	// sth r10,300(r31)
	REX_STORE_U16(ctx.r31.u32 + 300, ctx.r10.u16);
	// bl 0x823f9f30
	ctx.lr = 0x823FDD50;
	sub_823F9F30(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDD54:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fc830
	ctx.lr = 0x823FDD60;
	sub_823FC830(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDD64:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// sth r11,284(r31)
	REX_STORE_U16(ctx.r31.u32 + 284, ctx.r11.u16);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDD70:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// sth r11,286(r31)
	REX_STORE_U16(ctx.r31.u32 + 286, ctx.r11.u16);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDD7C:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// sth r11,288(r31)
	REX_STORE_U16(ctx.r31.u32 + 288, ctx.r11.u16);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDD88:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fb1b0
	ctx.lr = 0x823FDD94;
	sub_823FB1B0(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDD98:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fb238
	ctx.lr = 0x823FDDA4;
	sub_823FB238(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDDA8:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fb2c0
	ctx.lr = 0x823FDDB4;
	sub_823FB2C0(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDDB8:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fb348
	ctx.lr = 0x823FDDC4;
	sub_823FB348(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDDC8:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bge cr6,0x823fdddc
	if (!ctx.cr6.lt) goto loc_823FDDDC;
	// stw r15,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r15.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDDDC:
	// stw r11,304(r31)
	REX_STORE_U32(ctx.r31.u32 + 304, ctx.r11.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDDE4:
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// stw r27,312(r31)
	REX_STORE_U32(ctx.r31.u32 + 312, ctx.r27.u32);
	// addi r10,r11,-26912
	ctx.r10.s64 = ctx.r11.s64 + -26912;
	// stw r10,568(r31)
	REX_STORE_U32(ctx.r31.u32 + 568, ctx.r10.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDDF8:
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// stw r28,312(r31)
	REX_STORE_U32(ctx.r31.u32 + 312, ctx.r28.u32);
	// addi r10,r11,-26840
	ctx.r10.s64 = ctx.r11.s64 + -26840;
	// stw r10,568(r31)
	REX_STORE_U32(ctx.r31.u32 + 568, ctx.r10.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDE0C:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// stw r11,308(r31)
	REX_STORE_U32(ctx.r31.u32 + 308, ctx.r11.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDE18:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fa5d8
	ctx.lr = 0x823FDE24;
	sub_823FA5D8(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDE28:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// stw r11,320(r31)
	REX_STORE_U32(ctx.r31.u32 + 320, ctx.r11.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDE34:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// stw r11,324(r31)
	REX_STORE_U32(ctx.r31.u32 + 324, ctx.r11.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDE40:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// srawi r10,r11,10
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3FF) != 0);
	ctx.r10.s64 = ctx.r11.s32 >> 10;
	// stw r10,328(r31)
	REX_STORE_U32(ctx.r31.u32 + 328, ctx.r10.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDE50:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// stw r11,4(r30)
	REX_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDE5C:
	// stw r28,32(r31)
	REX_STORE_U32(ctx.r31.u32 + 32, ctx.r28.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDE64:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// stw r11,4(r30)
	REX_STORE_U32(ctx.r30.u32 + 4, ctx.r11.u32);
	// stw r10,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDE78:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x823fe3f4
	if (!ctx.cr6.gt) goto loc_823FE3F4;
	// lwz r10,28(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bgt cr6,0x823fe3f4
	if (ctx.cr6.gt) goto loc_823FE3F4;
	// subf r11,r11,r10
	ctx.r11.u64 = ctx.r10.u64 - ctx.r11.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r8
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// stw r9,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r9.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDEA4:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fa3f8
	ctx.lr = 0x823FDEB0;
	sub_823FA3F8(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDEB4:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fca90
	ctx.lr = 0x823FDEC0;
	sub_823FCA90(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDEC4:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fcde0
	ctx.lr = 0x823FDED0;
	sub_823FCDE0(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDED4:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fa8f8
	ctx.lr = 0x823FDEE0;
	sub_823FA8F8(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDEE4:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fa7c8
	ctx.lr = 0x823FDEF0;
	sub_823FA7C8(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDEF4:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fa648
	ctx.lr = 0x823FDF00;
	sub_823FA648(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDF04:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fa758
	ctx.lr = 0x823FDF10;
	sub_823FA758(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDF14:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fbf68
	ctx.lr = 0x823FDF20;
	sub_823FBF68(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDF24:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fd048
	ctx.lr = 0x823FDF30;
	sub_823FD048(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDF34:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fb990
	ctx.lr = 0x823FDF40;
	sub_823FB990(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDF44:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fba88
	ctx.lr = 0x823FDF50;
	sub_823FBA88(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDF54:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fbbc8
	ctx.lr = 0x823FDF60;
	sub_823FBBC8(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDF64:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fbce0
	ctx.lr = 0x823FDF70;
	sub_823FBCE0(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDF74:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fcb68
	ctx.lr = 0x823FDF80;
	sub_823FCB68(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDF84:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fbe18
	ctx.lr = 0x823FDF90;
	sub_823FBE18(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDF94:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fc6f8
	ctx.lr = 0x823FDFA0;
	sub_823FC6F8(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDFA4:
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// stw r16,312(r31)
	REX_STORE_U32(ctx.r31.u32 + 312, ctx.r16.u32);
	// addi r10,r11,-26640
	ctx.r10.s64 = ctx.r11.s64 + -26640;
	// stw r10,568(r31)
	REX_STORE_U32(ctx.r31.u32 + 568, ctx.r10.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDFB8:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fc030
	ctx.lr = 0x823FDFC4;
	sub_823FC030(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDFC8:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fab48
	ctx.lr = 0x823FDFD4;
	sub_823FAB48(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDFD8:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fabc8
	ctx.lr = 0x823FDFE4;
	sub_823FABC8(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FDFE8:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r10,468(r31)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r31.u32 + 468);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x823fe008
	if (ctx.cr6.lt) goto loc_823FE008;
	// lbz r11,561(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 561);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x823fe3f4
	if (!ctx.cr6.eq) goto loc_823FE3F4;
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE008:
	// lwz r10,472(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 472);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r8,4(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// stwx r8,r10,r9
	REX_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r8.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE01C:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lhz r10,468(r31)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r31.u32 + 468);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// blt cr6,0x823fe040
	if (ctx.cr6.lt) goto loc_823FE040;
	// lbz r11,561(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 561);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x823fe3f4
	if (!ctx.cr6.eq) goto loc_823FE3F4;
	// stw r28,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r28.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE040:
	// lwz r10,472(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 472);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r10,r9
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// stw r8,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r8.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE054:
	// lwz r4,0(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,380(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 380);
	// cmplw cr6,r4,r11
	ctx.cr6.Compare<u32>(ctx.r4.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x823fe074
	if (ctx.cr6.lt) goto loc_823FE074;
	// lbz r11,561(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 561);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x823fe3f4
	if (!ctx.cr6.eq) goto loc_823FE3F4;
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE074:
	// lwz r5,4(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,596(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 596);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823FE088;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE08C:
	// lwz r4,0(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,380(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 380);
	// cmplw cr6,r4,r11
	ctx.cr6.Compare<u32>(ctx.r4.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x823fe0b0
	if (ctx.cr6.lt) goto loc_823FE0B0;
	// lbz r11,561(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 561);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x823fe3f4
	if (!ctx.cr6.eq) goto loc_823FE3F4;
	// stw r28,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r28.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE0B0:
	// lwz r11,592(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 592);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823FE0C0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// stw r3,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE0C8:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fad90
	ctx.lr = 0x823FE0D4;
	sub_823FAD90(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE0D8:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fae38
	ctx.lr = 0x823FE0E4;
	sub_823FAE38(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE0E8:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823faef8
	ctx.lr = 0x823FE0F4;
	sub_823FAEF8(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE0F8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823f92c0
	ctx.lr = 0x823FE100;
	sub_823F92C0(ctx, base);
	// stw r3,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE108:
	// stb r27,316(r31)
	REX_STORE_U8(ctx.r31.u32 + 316, ctx.r27.u8);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE110:
	// stb r28,316(r31)
	REX_STORE_U8(ctx.r31.u32 + 316, ctx.r28.u8);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE118:
	// stw r17,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r17.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE120:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// blt cr6,0x823fe138
	if (ctx.cr6.lt) goto loc_823FE138;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_823FE138:
	// stw r11,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE140:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// ble cr6,0x823fe138
	if (!ctx.cr6.gt) goto loc_823FE138;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r11,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE160:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// bgt cr6,0x823fe138
	if (ctx.cr6.gt) goto loc_823FE138;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r11,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE180:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// bge cr6,0x823fe138
	if (!ctx.cr6.lt) goto loc_823FE138;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// stw r11,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE1A0:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// subf r9,r11,r10
	ctx.r9.u64 = ctx.r10.u64 - ctx.r11.u64;
	// cntlzw r8,r9
	ctx.r8.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r7,r8,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// stw r7,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r7.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE1BC:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// subf r9,r11,r10
	ctx.r9.u64 = ctx.r10.u64 - ctx.r11.u64;
	// cntlzw r8,r9
	ctx.r8.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r7,r8,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// xori r6,r7,1
	ctx.r6.u64 = ctx.r7.u64 ^ 1;
loc_823FE1D4:
	// stw r6,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r6.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE1DC:
	// lwz r4,0(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,568(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 568);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823FE1F4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// clrlwi r11,r3,25
	ctx.r11.u64 = ctx.r3.u32 & 0x7F;
	// addi r10,r11,-64
	ctx.r10.s64 = ctx.r11.s64 + -64;
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r8,r9,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// stw r8,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r8.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE20C:
	// lwz r4,0(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,568(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 568);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x823FE224;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// clrlwi r10,r3,25
	ctx.r10.u64 = ctx.r3.u32 & 0x7F;
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r8,r9,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// stw r8,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r8.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE238:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fa548
	ctx.lr = 0x823FE244;
	sub_823FA548(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE248:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x823fe264
	if (ctx.cr6.eq) goto loc_823FE264;
	// lwz r11,4(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
	// bne cr6,0x823fe268
	if (!ctx.cr6.eq) goto loc_823FE268;
loc_823FE264:
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_823FE268:
	// stw r11,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE270:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x823fe28c
	if (!ctx.cr6.eq) goto loc_823FE28C;
	// lwz r11,4(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
	// beq cr6,0x823fe290
	if (ctx.cr6.eq) goto loc_823FE290;
loc_823FE28C:
	// mr r11,r27
	ctx.r11.u64 = ctx.r27.u64;
loc_823FE290:
	// stw r11,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE298:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cntlzw r10,r11
	ctx.r10.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r9,r10,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// stw r9,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r9.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE2AC:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fd1e0
	ctx.lr = 0x823FE2B8;
	sub_823FD1E0(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE2BC:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// sth r11,332(r31)
	REX_STORE_U16(ctx.r31.u32 + 332, ctx.r11.u16);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE2C8:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// sth r11,334(r31)
	REX_STORE_U16(ctx.r31.u32 + 334, ctx.r11.u16);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE2D4:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// stw r11,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE2E8:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// subf r9,r10,r11
	ctx.r9.u64 = ctx.r11.u64 - ctx.r10.u64;
	// stw r9,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r9.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE2FC:
	// lwz r5,4(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r5,0
	ctx.cr6.Compare<i32>(ctx.r5.s32, 0, ctx.xer);
	// bne cr6,0x823fe310
	if (!ctx.cr6.eq) goto loc_823FE310;
	// stw r18,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r18.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE310:
	// li r4,64
	ctx.r4.s64 = 64;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x823e5c08
	ctx.lr = 0x823FE31C;
	sub_823E5C08(ctx, base);
	// stw r3,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE324:
	// li r5,64
	ctx.r5.s64 = 64;
	// lwz r4,4(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// bl 0x823e5ae8
	ctx.lr = 0x823FE334;
	sub_823E5AE8(ctx, base);
	// stw r3,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE33C:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bge cr6,0x823fe34c
	if (!ctx.cr6.lt) goto loc_823FE34C;
	// neg r11,r11
	ctx.r11.s64 = static_cast<i64>(-ctx.r11.u64);
loc_823FE34C:
	// stw r11,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE354:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// neg r10,r11
	ctx.r10.s64 = static_cast<i64>(-ctx.r11.u64);
	// stw r10,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE364:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// rlwinm r10,r11,0,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFC0;
	// stw r10,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE374:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// addi r11,r11,63
	ctx.r11.s64 = ctx.r11.s64 + 63;
	// rlwinm r10,r11,0,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFC0;
	// stw r10,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE388:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lwz r4,0(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r10,568(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 568);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r9,r11,-38
	ctx.r9.s64 = ctx.r11.s64 + -38;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r5,r8,r31
	ctx.r5.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r31.u32);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x823FE3AC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// stw r3,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE3B4:
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// lwz r4,0(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r11,r11,-42
	ctx.r11.s64 = ctx.r11.s64 + -42;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r5,r10,r31
	ctx.r5.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	// bl 0x823f96b0
	ctx.lr = 0x823FE3D0;
	sub_823F96B0(ctx, base);
	// stw r3,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r3.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE3D8:
	// lwz r29,0(r30)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r11,380(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 380);
	// cmplw cr6,r29,r11
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x823fe3fc
	if (ctx.cr6.lt) goto loc_823FE3FC;
	// lbz r11,561(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 561);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823fe628
	if (ctx.cr6.eq) goto loc_823FE628;
loc_823FE3F4:
	// stw r25,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r25.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE3FC:
	// lwz r4,260(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 260);
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// bl 0x823e5cf0
	ctx.lr = 0x823FE408;
	sub_823E5CF0(ctx, base);
	// lwz r11,384(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 384);
	// rlwinm r10,r29,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r11,r10
	REX_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r3.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE418:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fd348
	ctx.lr = 0x823FE424;
	sub_823FD348(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE428:
	// li r4,16384
	ctx.r4.s64 = 16384;
	// lwz r5,0(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823f9a10
	ctx.lr = 0x823FE438;
	sub_823F9A10(ctx, base);
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// stw r22,312(r31)
	REX_STORE_U32(ctx.r31.u32 + 312, ctx.r22.u32);
	// addi r10,r11,-26568
	ctx.r10.s64 = ctx.r11.s64 + -26568;
	// stw r10,568(r31)
	REX_STORE_U32(ctx.r31.u32 + 568, ctx.r10.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE44C:
	// li r4,11585
	ctx.r4.s64 = 11585;
	// lwz r5,0(r30)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823f9a10
	ctx.lr = 0x823FE45C;
	sub_823F9A10(ctx, base);
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// stw r23,312(r31)
	REX_STORE_U32(ctx.r31.u32 + 312, ctx.r23.u32);
	// addi r10,r11,-26448
	ctx.r10.s64 = ctx.r11.s64 + -26448;
	// stw r10,568(r31)
	REX_STORE_U32(ctx.r31.u32 + 568, ctx.r10.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE470:
	// lwz r11,4(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x823fe628
	if (ctx.cr6.eq) goto loc_823FE628;
loc_823FE47C:
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// stb r28,376(r31)
	REX_STORE_U8(ctx.r31.u32 + 376, ctx.r28.u8);
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// stw r11,360(r31)
	REX_STORE_U32(ctx.r31.u32 + 360, ctx.r11.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE490:
	// lwz r11,4(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x823fe628
	if (!ctx.cr6.eq) goto loc_823FE628;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// stb r28,376(r31)
	REX_STORE_U8(ctx.r31.u32 + 376, ctx.r28.u8);
	// add r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 + ctx.r7.u64;
	// stw r11,360(r31)
	REX_STORE_U32(ctx.r31.u32 + 360, ctx.r11.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE4B0:
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// stw r19,312(r31)
	REX_STORE_U32(ctx.r31.u32 + 312, ctx.r19.u32);
	// addi r10,r11,-26960
	ctx.r10.s64 = ctx.r11.s64 + -26960;
	// stw r10,568(r31)
	REX_STORE_U32(ctx.r31.u32 + 568, ctx.r10.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE4C4:
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// stw r20,312(r31)
	REX_STORE_U32(ctx.r31.u32 + 312, ctx.r20.u32);
	// addi r10,r11,-26712
	ctx.r10.s64 = ctx.r11.s64 + -26712;
	// stw r10,568(r31)
	REX_STORE_U32(ctx.r31.u32 + 568, ctx.r10.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE4D8:
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// stw r21,312(r31)
	REX_STORE_U32(ctx.r31.u32 + 312, ctx.r21.u32);
	// addi r10,r11,-26768
	ctx.r10.s64 = ctx.r11.s64 + -26768;
	// stw r10,568(r31)
	REX_STORE_U32(ctx.r31.u32 + 568, ctx.r10.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE4EC:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fb588
	ctx.lr = 0x823FE4F8;
	sub_823FB588(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE4FC:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fb628
	ctx.lr = 0x823FE508;
	sub_823FB628(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE50C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fb6a0
	ctx.lr = 0x823FE518;
	sub_823FB6A0(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE51C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fb478
	ctx.lr = 0x823FE528;
	sub_823FB478(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE52C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fb068
	ctx.lr = 0x823FE538;
	sub_823FB068(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE53C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fd4b0
	ctx.lr = 0x823FE548;
	sub_823FD4B0(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE54C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823faa30
	ctx.lr = 0x823FE558;
	sub_823FAA30(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE55C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fa488
	ctx.lr = 0x823FE568;
	sub_823FA488(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE56C:
	// lwz r11,4(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// ble cr6,0x823fe628
	if (!ctx.cr6.gt) goto loc_823FE628;
	// stw r11,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE584:
	// lwz r11,4(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x823fe628
	if (!ctx.cr6.lt) goto loc_823FE628;
	// stw r11,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE59C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fb570
	ctx.lr = 0x823FE5A8;
	sub_823FB570(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE5AC:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fb428
	ctx.lr = 0x823FE5B8;
	sub_823FB428(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE5BC:
	// cmplwi cr6,r10,224
	ctx.cr6.Compare<u32>(ctx.r10.u32, 224, ctx.xer);
	// blt cr6,0x823fe5d4
	if (ctx.cr6.lt) goto loc_823FE5D4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fc400
	ctx.lr = 0x823FE5D0;
	sub_823FC400(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE5D4:
	// cmplwi cr6,r10,192
	ctx.cr6.Compare<u32>(ctx.r10.u32, 192, ctx.xer);
	// blt cr6,0x823fe5ec
	if (ctx.cr6.lt) goto loc_823FE5EC;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fc190
	ctx.lr = 0x823FE5E8;
	sub_823FC190(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE5EC:
	// cmplwi cr6,r10,184
	ctx.cr6.Compare<u32>(ctx.r10.u32, 184, ctx.xer);
	// blt cr6,0x823fe604
	if (ctx.cr6.lt) goto loc_823FE604;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823face8
	ctx.lr = 0x823FE600;
	sub_823FACE8(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE604:
	// cmplwi cr6,r10,176
	ctx.cr6.Compare<u32>(ctx.r10.u32, 176, ctx.xer);
	// blt cr6,0x823fe61c
	if (ctx.cr6.lt) goto loc_823FE61C;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fac78
	ctx.lr = 0x823FE618;
	sub_823FAC78(ctx, base);
	// b 0x823fe628
	goto loc_823FE628;
loc_823FE61C:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x823fd528
	ctx.lr = 0x823FE628;
	sub_823FD528(ctx, base);
loc_823FE628:
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x823fe6d8
	if (ctx.cr6.eq) goto loc_823FE6D8;
	// cmpwi cr6,r11,128
	ctx.cr6.Compare<i32>(ctx.r11.s32, 128, ctx.xer);
	// bne cr6,0x823fe79c
	if (!ctx.cr6.eq) goto loc_823FE79C;
	// lwz r10,408(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 408);
	// lwz r11,416(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 416);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
loc_823FE64C:
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x823fe768
	if (!ctx.cr6.lt) goto loc_823FE768;
	// lbz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 12);
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x823fe674
	if (ctx.cr6.eq) goto loc_823FE674;
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// lbz r8,368(r31)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r31.u32 + 368);
	// clrlwi r7,r9,24
	ctx.r7.u64 = ctx.r9.u32 & 0xFF;
	// cmplw cr6,r8,r7
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r7.u32, ctx.xer);
	// beq cr6,0x823fe67c
	if (ctx.cr6.eq) goto loc_823FE67C;
loc_823FE674:
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// b 0x823fe64c
	goto loc_823FE64C;
loc_823FE67C:
	// lwz r10,428(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 428);
	// lwz r9,432(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 432);
	// cmpw cr6,r10,r9
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// bge cr6,0x823fe758
	if (!ctx.cr6.lt) goto loc_823FE758;
	// lwz r9,436(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 436);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r8,352(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 352);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r8,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// lwz r9,360(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 360);
	// addi r7,r9,1
	ctx.r7.s64 = ctx.r9.s64 + 1;
	// stw r7,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r7.u32);
	// stw r27,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, ctx.r27.u32);
	// lwz r6,4(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// stw r6,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, ctx.r6.u32);
	// lwz r5,4(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x823f9430
	ctx.lr = 0x823FE6C8;
	sub_823F9430(ctx, base);
	// clrlwi r5,r3,24
	ctx.r5.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r5,1
	ctx.cr6.Compare<u32>(ctx.r5.u32, 1, ctx.xer);
	// beq cr6,0x823fe79c
	if (ctx.cr6.eq) goto loc_823FE79C;
	// b 0x823fe708
	goto loc_823FE708;
loc_823FE6D8:
	// lwz r11,32(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// lbz r10,376(r31)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r31.u32 + 376);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// stw r11,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r11.u32);
	// beq cr6,0x823fe6fc
	if (ctx.cr6.eq) goto loc_823FE6FC;
	// lwz r10,360(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 360);
	// lwz r11,372(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 372);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r11,360(r31)
	REX_STORE_U32(ctx.r31.u32 + 360, ctx.r11.u32);
loc_823FE6FC:
	// addi r14,r14,1
	ctx.r14.s64 = ctx.r14.s64 + 1;
	// cmpw cr6,r14,r24
	ctx.cr6.Compare<i32>(ctx.r14.s32, ctx.r24.s32, ctx.xer);
	// bgt cr6,0x823fe77c
	if (ctx.cr6.gt) goto loc_823FE77C;
loc_823FE708:
	// lwz r11,360(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 360);
	// lwz r10,364(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 364);
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bge cr6,0x823fe788
	if (!ctx.cr6.lt) goto loc_823FE788;
	// lbz r11,488(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 488);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x823fd6dc
	if (ctx.cr6.eq) goto loc_823FD6DC;
loc_823FE724:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82405060
	__restgprlr_14(ctx, base);
	return;
loc_823FE730:
	// li r11,129
	ctx.r11.s64 = 129;
	// stw r11,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82405060
	__restgprlr_14(ctx, base);
	return;
loc_823FE744:
	// li r11,130
	ctx.r11.s64 = 130;
	// stw r11,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82405060
	__restgprlr_14(ctx, base);
	return;
loc_823FE758:
	// stw r25,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r25.u32);
	// rotlwi r3,r25,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r25.u32, 0);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82405060
	__restgprlr_14(ctx, base);
	return;
loc_823FE768:
	// li r11,128
	ctx.r11.s64 = 128;
	// stw r11,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82405060
	__restgprlr_14(ctx, base);
	return;
loc_823FE77C:
	// li r3,139
	ctx.r3.s64 = 139;
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82405060
	__restgprlr_14(ctx, base);
	return;
loc_823FE788:
	// lwz r11,428(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 428);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x823fe724
	if (!ctx.cr6.gt) goto loc_823FE724;
loc_823FE794:
	// li r11,131
	ctx.r11.s64 = 131;
	// stw r11,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
loc_823FE79C:
	// lwz r3,12(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82405060
	__restgprlr_14(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8246BA28) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x8246BA30;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,24(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// ble cr6,0x8246ba80
	if (!ctx.cr6.gt) goto loc_8246BA80;
	// li r30,0
	ctx.r30.s64 = 0;
loc_8246BA50:
	// lwz r11,20(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 20);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwzx r3,r11,r30
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// bl 0x8246b840
	ctx.lr = 0x8246BA64;
	sub_8246B840(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x8246ba84
	if (ctx.cr0.lt) goto loc_8246BA84;
	// lwz r11,24(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmplw cr6,r29,r11
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x8246ba50
	if (ctx.cr6.lt) goto loc_8246BA50;
loc_8246BA80:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8246BA84:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8246C1A8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// add r11,r4,r7
	ctx.r11.u64 = ctx.r4.u64 + ctx.r7.u64;
	// rlwinm r10,r4,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// li r9,1
	ctx.r9.s64 = 1;
	// rlwinm r11,r11,30,2,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x3FFFFFFF;
	// rldicr r9,r9,63,63
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u64, 63) & 0xFFFFFFFFFFFFFFFF;
	// subf r11,r10,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r10.u64;
	// mr r6,r7
	ctx.r6.u64 = ctx.r7.u64;
	// clrldi r11,r11,32
	ctx.r11.u64 = ctx.r11.u64 & 0xFFFFFFFF;
	// srad r11,r9,r11
	temp.u64 = ctx.r11.u64 & 0x7F;
	if (temp.u64 > 0x3F) temp.u64 = 0x3F;
	ctx.xer.ca = (ctx.r9.s64 < 0) & (((ctx.r9.s64 >> temp.u64) << temp.u64) != ctx.r9.s64);
	if (ctx.r11.u8 & 0x40) ctx.xer.ca = ctx.r9.s64 < 0;
	ctx.r11.s64 = ctx.r9.s64 >> temp.u64;
	// srd r7,r11,r10
	ctx.r7.u64 = ctx.r10.u8 & 0x40 ? 0 : (ctx.r11.u64 >> (ctx.r10.u8 & 0x7F));
	// bl 0x82430420
	ctx.lr = 0x8246C1E4;
	sub_82430420(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8246F1F0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x8246F1F8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// mr r28,r7
	ctx.r28.u64 = ctx.r7.u64;
	// not r31,r5
	ctx.r31.u64 = ~ctx.r5.u64;
	// b 0x8246f21c
	goto loc_8246F21C;
loc_8246F210:
	// lwz r31,36(r31)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r31.u32 + 36);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8246f240
	if (ctx.cr6.eq) goto loc_8246F240;
loc_8246F21C:
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8246d758
	ctx.lr = 0x8246F234;
	sub_8246D758(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bge 0x8246f210
	if (!ctx.cr0.lt) goto loc_8246F210;
	// b 0x8246f244
	goto loc_8246F244;
loc_8246F240:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8246F244:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82470998) {
	REX_FUNC_PROLOGUE();
	// mr r11,r3
	ctx.r11.u64 = ctx.r3.u64;
	// stw r3,20(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 20, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x824709b0
	if (!ctx.cr6.eq) goto loc_824709B0;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// blr 
	return;
loc_824709B0:
	// addi r11,r1,20
	ctx.r11.s64 = ctx.r1.s64 + 20;
loc_824709B4:
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x824709b4
	if (!ctx.cr6.eq) goto loc_824709B4;
	// stw r4,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r4.u32);
	// lwz r3,20(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 20);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82471E48) {
	REX_FUNC_PROLOGUE();
	// lis r10,-32250
	ctx.r10.s64 = -2113536000;
	// stw r4,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, ctx.r4.u32);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r5,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, ctx.r5.u32);
	// li r9,7
	ctx.r9.s64 = 7;
	// stw r6,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, ctx.r6.u32);
	// addi r10,r10,27016
	ctx.r10.s64 = ctx.r10.s64 + 27016;
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// stw r11,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// stw r11,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824730A8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r31,r4
	ctx.r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82473288
	if (ctx.cr6.eq) goto loc_82473288;
	// lwz r11,4(r4)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x82473288
	if (!ctx.cr6.eq) goto loc_82473288;
	// lwz r11,16(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r10,16(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// cmpw cr6,r11,r10
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x82473288
	if (!ctx.cr6.eq) goto loc_82473288;
	// lwz r11,48(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// lwz r10,48(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 48);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82473288
	if (!ctx.cr6.eq) goto loc_82473288;
	// lwz r3,20(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r4,20(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 20);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82473120
	if (ctx.cr6.eq) goto loc_82473120;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247311C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x8247312c
	goto loc_8247312C;
loc_82473120:
	// addi r11,r4,0
	ctx.r11.s64 = ctx.r4.s64 + 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_8247312C:
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82473288
	if (ctx.cr6.eq) goto loc_82473288;
	// lwz r3,24(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 24);
	// lwz r4,24(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 24);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82473158
	if (ctx.cr6.eq) goto loc_82473158;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82473154;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x82473164
	goto loc_82473164;
loc_82473158:
	// addi r11,r4,0
	ctx.r11.s64 = ctx.r4.s64 + 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82473164:
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82473288
	if (ctx.cr6.eq) goto loc_82473288;
	// lwz r3,28(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 28);
	// lwz r4,28(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82473190
	if (ctx.cr6.eq) goto loc_82473190;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247318C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x8247319c
	goto loc_8247319C;
loc_82473190:
	// addi r11,r4,0
	ctx.r11.s64 = ctx.r4.s64 + 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_8247319C:
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82473288
	if (ctx.cr6.eq) goto loc_82473288;
	// lwz r3,32(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 32);
	// lwz r4,32(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x824731c8
	if (ctx.cr6.eq) goto loc_824731C8;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824731C4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x824731d4
	goto loc_824731D4;
loc_824731C8:
	// addi r11,r4,0
	ctx.r11.s64 = ctx.r4.s64 + 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_824731D4:
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82473288
	if (ctx.cr6.eq) goto loc_82473288;
	// lwz r3,36(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 36);
	// lwz r4,36(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 36);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82473200
	if (ctx.cr6.eq) goto loc_82473200;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824731FC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x8247320c
	goto loc_8247320C;
loc_82473200:
	// addi r11,r4,0
	ctx.r11.s64 = ctx.r4.s64 + 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_8247320C:
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82473288
	if (ctx.cr6.eq) goto loc_82473288;
	// lwz r3,40(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 40);
	// lwz r4,40(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 40);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82473238
	if (ctx.cr6.eq) goto loc_82473238;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82473234;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x82473244
	goto loc_82473244;
loc_82473238:
	// addi r11,r4,0
	ctx.r11.s64 = ctx.r4.s64 + 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_82473244:
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x82473288
	if (ctx.cr6.eq) goto loc_82473288;
	// lwz r3,44(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 44);
	// lwz r4,44(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 44);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82473270
	if (ctx.cr6.eq) goto loc_82473270;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x8247326C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x8247327c
	goto loc_8247327C;
loc_82473270:
	// addi r11,r4,0
	ctx.r11.s64 = ctx.r4.s64 + 0;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
loc_8247327C:
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bne cr6,0x8247328c
	if (!ctx.cr6.eq) goto loc_8247328C;
loc_82473288:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8247328C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82481440) {
	REX_FUNC_PROLOGUE();
	// lwz r12,0(r3)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,628(r12)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r12.u32 + 628);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctr 
	REX_TAIL_INDIRECT_FUNC(ctx.ctr.u32);
}

DEFINE_REX_FUNC(sub_82481E08) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405040
	ctx.lr = 0x82481E10;
	__savegprlr_26(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82481efc
	if (ctx.cr6.eq) goto loc_82481EFC;
	// andis. r11,r4,85
	ctx.r11.u64 = ctx.r4.u64 & 5570560;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq 0x82481e34
	if (ctx.cr0.eq) goto loc_82481E34;
	// li r26,1
	ctx.r26.s64 = 1;
	// b 0x82481e44
	goto loc_82481E44;
loc_82481E34:
	// andis. r11,r4,170
	ctx.r11.u64 = ctx.r4.u64 & 11141120;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// rlwinm r11,r11,27,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r26,r11,2
	ctx.r26.s64 = ctx.r11.s64 + 2;
loc_82481E44:
	// lwz r11,1816(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1816);
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// ble cr6,0x82481efc
	if (!ctx.cr6.gt) goto loc_82481EFC;
	// lis r9,-32249
	ctx.r9.s64 = -2113470464;
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r27,r9,-14528
	ctx.r27.s64 = ctx.r9.s64 + -14528;
	// addi r29,r10,-14504
	ctx.r29.s64 = ctx.r10.s64 + -14504;
	// addi r28,r11,-14488
	ctx.r28.s64 = ctx.r11.s64 + -14488;
loc_82481E6C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82481a00
	ctx.lr = 0x82481E74;
	sub_82481A00(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x82481f00
	if (ctx.cr0.lt) goto loc_82481F00;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8244e538
	ctx.lr = 0x82481E90;
	sub_8244E538(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82481930
	ctx.lr = 0x82481EA0;
	sub_82481930(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x82481f00
	if (ctx.cr0.lt) goto loc_82481F00;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// mr r7,r26
	ctx.r7.u64 = ctx.r26.u64;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lwz r11,388(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 388);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82481ED0;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x82481f00
	if (ctx.cr0.lt) goto loc_82481F00;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82481930
	ctx.lr = 0x82481EE4;
	sub_82481930(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x82481f00
	if (ctx.cr0.lt) goto loc_82481F00;
	// lwz r11,1816(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 1816);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// cmplw cr6,r30,r11
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x82481e6c
	if (ctx.cr6.lt) goto loc_82481E6C;
loc_82481EFC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82481F00:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82405090
	__restgprlr_26(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82486B98) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// addi r4,r11,-11796
	ctx.r4.s64 = ctx.r11.s64 + -11796;
	// bl 0x82481930
	ctx.lr = 0x82486BB0;
	sub_82481930(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8248A6E0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r5,r11,-30952
	ctx.r5.s64 = ctx.r11.s64 + -30952;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8248a348
	ctx.lr = 0x8248A70C;
	sub_8248A348(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8249f868
	ctx.lr = 0x8248A714;
	sub_8249F868(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8248AC30) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r5,r11,-10004
	ctx.r5.s64 = ctx.r11.s64 + -10004;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x8248a348
	ctx.lr = 0x8248AC5C;
	sub_8248A348(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8249f868
	ctx.lr = 0x8248AC64;
	sub_8249F868(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8248C860) {
	REX_FUNC_PROLOGUE();
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// clrlwi r11,r11,12
	ctx.r11.u64 = ctx.r11.u32 & 0xFFFFF;
	// divwu. r10,r10,r11
	ctx.r10.u64 = static_cast<u32>(ctx.r11.u32 ? ctx.r10.u32 / ctx.r11.u32 : 0);
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// twllei r11,0
	if (ctx.r11.s32 == 0 || ctx.r11.u32 < 0u) ppc_trap(ctx, base, 0);
	// beq 0x8248c8ac
	if (ctx.cr0.eq) goto loc_8248C8AC;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// rlwinm r11,r4,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
loc_8248C884:
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r8,4(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// stw r8,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r11,r9,r11
	ctx.r11.u64 = ctx.r9.u64 + ctx.r11.u64;
	// stw r7,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r7.u32);
	// bdnz 0x8248c884
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8248C884;
loc_8248C8AC:
	// lwz r11,16(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// stw r9,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// lwz r11,16(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// stw r8,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r8.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824927D8) {
	REX_FUNC_PROLOGUE();
	// lwz r10,24(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// rlwinm r11,r5,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplw cr6,r4,r5
	ctx.cr6.Compare<u32>(ctx.r4.u32, ctx.r5.u32, ctx.xer);
	// lwzx r9,r11,r10
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// ble cr6,0x82492818
	if (!ctx.cr6.gt) goto loc_82492818;
	// cmplw cr6,r5,r4
	ctx.cr6.Compare<u32>(ctx.r5.u32, ctx.r4.u32, ctx.xer);
	// bge cr6,0x82492840
	if (!ctx.cr6.lt) goto loc_82492840;
	// subf r10,r5,r4
	ctx.r10.u64 = ctx.r4.u64 - ctx.r5.u64;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_824927FC:
	// lwz r10,24(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r8,4(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// stw r8,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// bdnz 0x824927fc
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_824927FC;
	// b 0x82492840
	goto loc_82492840;
loc_82492818:
	// cmplw cr6,r5,r4
	ctx.cr6.Compare<u32>(ctx.r5.u32, ctx.r4.u32, ctx.xer);
	// ble cr6,0x82492840
	if (!ctx.cr6.gt) goto loc_82492840;
	// subf r10,r4,r5
	ctx.r10.u64 = ctx.r5.u64 - ctx.r4.u64;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_82492828:
	// lwz r10,24(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// add r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 + ctx.r10.u64;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
	// lwz r8,-4(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + -4);
	// stw r8,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// bdnz 0x82492828
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82492828;
loc_82492840:
	// lwz r11,24(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// li r3,0
	ctx.r3.s64 = 0;
	// stwx r9,r10,r11
	REX_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82495188) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240503c
	ctx.lr = 0x82495190;
	__savegprlr_25(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,64(r4)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r4.u32 + 64);
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r25,r5
	ctx.r25.u64 = ctx.r5.u64;
	// li r28,0
	ctx.r28.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r27,0
	ctx.r27.s64 = 0;
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8249528c
	if (ctx.cr6.eq) goto loc_8249528C;
loc_824951B4:
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// lwz r11,4(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmpwi cr6,r11,18
	ctx.cr6.Compare<i32>(ctx.r11.s32, 18, ctx.xer);
	// bne cr6,0x82495278
	if (!ctx.cr6.eq) goto loc_82495278;
	// lwz r11,16(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x824951d8
	if (ctx.cr6.eq) goto loc_824951D8;
	// lwz r3,24(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 24);
loc_824951D8:
	// lwz r11,20(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x824951ec
	if (ctx.cr6.eq) goto loc_824951EC;
	// lwz r31,24(r11)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r11.u32 + 24);
loc_824951EC:
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82495258
	if (ctx.cr6.eq) goto loc_82495258;
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82495278
	if (ctx.cr6.eq) goto loc_82495278;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824474b0
	ctx.lr = 0x82495208;
	sub_824474B0(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x82495278
	if (ctx.cr0.lt) goto loc_82495278;
	// lbz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 0);
	// extsb r3,r11
	ctx.r3.s64 = ctx.r11.s8;
	// bl 0x82406af8
	ctx.lr = 0x8249521C;
	sub_82406AF8(ctx, base);
	// cmpwi cr6,r3,99
	ctx.cr6.Compare<i32>(ctx.r3.s32, 99, ctx.xer);
	// bne cr6,0x82495278
	if (!ctx.cr6.eq) goto loc_82495278;
	// lwz r11,200(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 200);
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8249523c
	if (!ctx.cr6.eq) goto loc_8249523C;
	// mr r28,r31
	ctx.r28.u64 = ctx.r31.u64;
	// b 0x82495278
	goto loc_82495278;
loc_8249523C:
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// rlwinm. r11,r11,0,0,15
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFF0000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82495278
	if (!ctx.cr0.eq) goto loc_82495278;
	// clrlwi. r11,r10,16
	ctx.r11.u64 = ctx.r10.u32 & 0xFFFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82495278
	if (!ctx.cr0.eq) goto loc_82495278;
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// b 0x82495278
	goto loc_82495278;
loc_82495258:
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82495278
	if (ctx.cr6.eq) goto loc_82495278;
	// lbz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 0);
	// extsb r3,r11
	ctx.r3.s64 = ctx.r11.s8;
	// bl 0x82406af8
	ctx.lr = 0x8249526C;
	sub_82406AF8(ctx, base);
	// cmpwi cr6,r3,99
	ctx.cr6.Compare<i32>(ctx.r3.s32, 99, ctx.xer);
	// bne cr6,0x82495278
	if (!ctx.cr6.eq) goto loc_82495278;
	// mr r27,r31
	ctx.r27.u64 = ctx.r31.u64;
loc_82495278:
	// lwz r30,12(r30)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r30.u32 + 12);
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// bne cr6,0x824951b4
	if (!ctx.cr6.eq) goto loc_824951B4;
	// cmplwi cr6,r28,0
	ctx.cr6.Compare<u32>(ctx.r28.u32, 0, ctx.xer);
	// bne cr6,0x824952a4
	if (!ctx.cr6.eq) goto loc_824952A4;
loc_8249528C:
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x824952a4
	if (!ctx.cr6.eq) goto loc_824952A4;
	// mr r28,r27
	ctx.r28.u64 = ctx.r27.u64;
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x82495368
	if (ctx.cr6.eq) goto loc_82495368;
loc_824952A4:
	// lwz r11,348(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 348);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8249535c
	if (ctx.cr6.eq) goto loc_8249535C;
	// lbz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r28.u32 + 0);
	// extsb r3,r11
	ctx.r3.s64 = ctx.r11.s8;
	// bl 0x82406af8
	ctx.lr = 0x824952BC;
	sub_82406AF8(ctx, base);
	// cmpwi cr6,r3,99
	ctx.cr6.Compare<i32>(ctx.r3.s32, 99, ctx.xer);
	// bne cr6,0x82495368
	if (!ctx.cr6.eq) goto loc_82495368;
	// lbz r11,1(r28)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r28.u32 + 1);
	// addi r29,r28,1
	ctx.r29.s64 = ctx.r28.s64 + 1;
	// extsb r3,r11
	ctx.r3.s64 = ctx.r11.s8;
	// bl 0x8240f4d8
	ctx.lr = 0x824952D4;
	sub_8240F4D8(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq 0x82495368
	if (ctx.cr0.eq) goto loc_82495368;
	// addi r31,r28,2
	ctx.r31.s64 = ctx.r28.s64 + 2;
	// lbz r11,2(r28)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r28.u32 + 2);
	// mr r30,r31
	ctx.r30.u64 = ctx.r31.u64;
	// b 0x824952f0
	goto loc_824952F0;
loc_824952EC:
	// lbzu r11,1(r30)
	ea = 1 + ctx.r30.u32;
	ctx.r11.u64 = REX_LOAD_U8(ea);
	ctx.r30.u32 = ea;
loc_824952F0:
	// extsb r3,r11
	ctx.r3.s64 = ctx.r11.s8;
	// bl 0x8240f4d8
	ctx.lr = 0x824952F8;
	sub_8240F4D8(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x824952ec
	if (!ctx.cr0.eq) goto loc_824952EC;
	// lbz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r30.u32 + 0);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne 0x82495368
	if (!ctx.cr0.eq) goto loc_82495368;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x82406a20
	ctx.lr = 0x82495314;
	sub_82406A20(ctx, base);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,8191
	ctx.cr6.Compare<u32>(ctx.r3.u32, 8191, ctx.xer);
	// ble cr6,0x82495348
	if (!ctx.cr6.gt) goto loc_82495348;
	// lis r11,-32250
	ctx.r11.s64 = -2113536000;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// addi r6,r11,27824
	ctx.r6.s64 = ctx.r11.s64 + 27824;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x824b5d20
	ctx.lr = 0x8249533C;
	sub_824B5D20(ctx, base);
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// ori r3,r3,16389
	ctx.r3.u64 = ctx.r3.u64 | 16389;
	// b 0x8249536c
	goto loc_8249536C;
loc_82495348:
	// lhz r11,10(r25)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r25.u32 + 10);
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// or r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 | ctx.r11.u64;
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
	// b 0x82495364
	goto loc_82495364;
loc_8249535C:
	// lhz r11,10(r25)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r25.u32 + 10);
	// ori r11,r11,2
	ctx.r11.u64 = ctx.r11.u64 | 2;
loc_82495364:
	// sth r11,10(r25)
	REX_STORE_U16(ctx.r25.u32 + 10, ctx.r11.u16);
loc_82495368:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8249536C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x8240508c
	__restgprlr_25(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824A0AE8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x824953a0
	ctx.lr = 0x824A0B0C;
	sub_824953A0(ctx, base);
	// lis r11,-32249
	ctx.r11.s64 = -2113470464;
	// lis r10,-32130
	ctx.r10.s64 = -2105671680;
	// stw r30,348(r31)
	REX_STORE_U32(ctx.r31.u32 + 348, ctx.r30.u32);
	// addi r11,r11,976
	ctx.r11.s64 = ctx.r11.s64 + 976;
	// lis r9,-32130
	ctx.r9.s64 = -2105671680;
	// lis r8,-32130
	ctx.r8.s64 = -2105671680;
	// stw r11,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r11.u32);
	// addi r10,r10,14472
	ctx.r10.s64 = ctx.r10.s64 + 14472;
	// addi r9,r9,15048
	ctx.r9.s64 = ctx.r9.s64 + 15048;
	// addi r11,r8,15736
	ctx.r11.s64 = ctx.r8.s64 + 15736;
	// stw r10,244(r31)
	REX_STORE_U32(ctx.r31.u32 + 244, ctx.r10.u32);
	// stw r9,248(r31)
	REX_STORE_U32(ctx.r31.u32 + 248, ctx.r9.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r11,252(r31)
	REX_STORE_U32(ctx.r31.u32 + 252, ctx.r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824A36F8) {
	REX_FUNC_PROLOGUE();
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r10,4144
	ctx.r10.s64 = 271581184;
	// rlwinm r11,r11,0,0,11
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFF00000;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x824a3734
	if (ctx.cr6.eq) goto loc_824A3734;
	// lis r10,4176
	ctx.r10.s64 = 273678336;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x824a3734
	if (ctx.cr6.eq) goto loc_824A3734;
	// lis r10,4192
	ctx.r10.s64 = 274726912;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// beq cr6,0x824a3734
	if (ctx.cr6.eq) goto loc_824A3734;
	// lis r10,4208
	ctx.r10.s64 = 275775488;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bnelr cr6
	if (!ctx.cr6.eq) return;
loc_824A3734:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824A4500) {
	REX_FUNC_PROLOGUE();
	// lis r10,-32249
	ctx.r10.s64 = -2113470464;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r10,1820
	ctx.r10.s64 = ctx.r10.s64 + 1820;
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r11.u32);
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// stw r11,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, ctx.r11.u32);
	// stw r11,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
	// stw r11,32(r3)
	REX_STORE_U32(ctx.r3.u32 + 32, ctx.r11.u32);
	// stw r11,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, ctx.r11.u32);
	// stw r11,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r11.u32);
	// stw r11,36(r3)
	REX_STORE_U32(ctx.r3.u32 + 36, ctx.r11.u32);
	// stw r11,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824A4FF0) {
	REX_FUNC_PROLOGUE();
	// lwz r11,20(r5)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 20);
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r4,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwzx r8,r8,r11
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r11.u32);
	// lwz r11,4(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r10,4(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x824a501c
	if (!ctx.cr6.lt) goto loc_824A501C;
loc_824A5014:
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
loc_824A501C:
	// ble cr6,0x824a5028
	if (!ctx.cr6.gt) goto loc_824A5028;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_824A5028:
	// lwz r11,60(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 60);
	// rlwinm. r11,r11,0,12,12
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824a5040
	if (ctx.cr0.eq) goto loc_824A5040;
	// lfd f0,32(r9)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r9.u32 + 32);
	// fneg f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f13.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// b 0x824a5044
	goto loc_824A5044;
loc_824A5040:
	// lfd f13,32(r9)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r9.u32 + 32);
loc_824A5044:
	// lwz r11,60(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 60);
	// lfd f0,32(r8)
	ctx.f0.u64 = REX_LOAD_U64(ctx.r8.u32 + 32);
	// rlwinm. r11,r11,0,12,12
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824a5058
	if (ctx.cr0.eq) goto loc_824A5058;
	// fneg f0,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f0.u64 = ctx.f0.u64 ^ 0x8000000000000000;
loc_824A5058:
	// fcmpu cr6,f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.cr6.Compare(ctx.f13.f64, ctx.f0.f64);
	// blt cr6,0x824a5014
	if (ctx.cr6.lt) goto loc_824A5014;
	// fcmpu cr6,f13,f0
	ctx.cr6.Compare(ctx.f13.f64, ctx.f0.f64);
	// li r3,1
	ctx.r3.s64 = 1;
	// bgtlr cr6
	if (ctx.cr6.gt) return;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824A9150) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x824A9158;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x824a8f00
	ctx.lr = 0x824A916C;
	sub_824A8F00(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824a8f00
	ctx.lr = 0x824A9180;
	sub_824A8F00(ctx, base);
	// cmpwi cr6,r28,0
	ctx.cr6.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// beq cr6,0x824a9190
	if (ctx.cr6.eq) goto loc_824A9190;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x824a91cc
	goto loc_824A91CC;
loc_824A9190:
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x824a91a0
	if (ctx.cr6.eq) goto loc_824A91A0;
loc_824A9198:
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x824a91cc
	goto loc_824A91CC;
loc_824A91A0:
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824a8cd0
	ctx.lr = 0x824A91B0;
	sub_824A8CD0(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne 0x824a91cc
	if (!ctx.cr0.eq) goto loc_824A91CC;
	// cmplw cr6,r31,r30
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r30.u32, ctx.xer);
	// blt cr6,0x824a9198
	if (ctx.cr6.lt) goto loc_824A9198;
	// subfc r11,r31,r30
	ctx.xer.ca = ctx.r30.u32 >= ctx.r31.u32;
	ctx.r11.u64 = ctx.r30.u64 - ctx.r31.u64;
	// subfe r11,r11,r11
	temp.u8 = (~ctx.r11.u32 + ctx.r11.u32 < ~ctx.r11.u32) | (~ctx.r11.u32 + ctx.r11.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r11.u64 = ~ctx.r11.u64 + ctx.r11.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// clrlwi r3,r11,31
	ctx.r3.u64 = ctx.r11.u32 & 0x1;
loc_824A91CC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824AF098) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405018
	ctx.lr = 0x824AF0A0;
	__savegprlr_16(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r18,r3
	ctx.r18.u64 = ctx.r3.u64;
	// li r17,0
	ctx.r17.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// ble cr6,0x824af0e0
	if (!ctx.cr6.gt) goto loc_824AF0E0;
	// li r10,0
	ctx.r10.s64 = 0;
loc_824AF0C0:
	// lwz r9,20(r18)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r18.u32 + 20);
	// lwzx r9,r10,r9
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// stw r11,48(r9)
	REX_STORE_U32(ctx.r9.u32 + 48, ctx.r11.u32);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lwz r9,8(r18)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r18.u32 + 8);
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x824af0c0
	if (ctx.cr6.lt) goto loc_824AF0C0;
loc_824AF0E0:
	// lwz r11,12(r18)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r18.u32 + 12);
	// li r16,0
	ctx.r16.s64 = 0;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// ble cr6,0x824af6dc
	if (!ctx.cr6.gt) goto loc_824AF6DC;
	// li r25,-1
	ctx.r25.s64 = -1;
loc_824AF0F4:
	// lwz r11,24(r18)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r18.u32 + 24);
	// rlwinm r10,r16,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r16.u32 | (ctx.r16.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r9,4096
	ctx.r9.s64 = 268435456;
	// lwzx r29,r10,r11
	ctx.r29.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// rlwinm r10,r11,0,0,3
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xF0000000;
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// blt cr6,0x824af6c4
	if (ctx.cr6.lt) goto loc_824AF6C4;
	// lis r9,16384
	ctx.r9.s64 = 1073741824;
	// cmplw cr6,r10,r9
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r9.u32, ctx.xer);
	// bgt cr6,0x824af6c4
	if (ctx.cr6.gt) goto loc_824AF6C4;
	// lwz r10,4(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 4);
	// clrlwi r31,r11,12
	ctx.r31.u64 = ctx.r11.u32 & 0xFFFFF;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// divwu r19,r10,r31
	ctx.r19.u64 = static_cast<u32>(ctx.r31.u32 ? ctx.r10.u32 / ctx.r31.u32 : 0);
	// twllei r31,0
	if (ctx.r31.s32 == 0 || ctx.r31.u32 < 0u) ppc_trap(ctx, base, 0);
	// bl 0x824a3740
	ctx.lr = 0x824AF138;
	sub_824A3740(ctx, base);
	// mr r21,r3
	ctx.r21.u64 = ctx.r3.u64;
	// mr r22,r31
	ctx.r22.u64 = ctx.r31.u64;
	// li r27,1
	ctx.r27.s64 = 1;
	// cmplwi cr6,r31,1
	ctx.cr6.Compare<u32>(ctx.r31.u32, 1, ctx.xer);
	// ble cr6,0x824af6c4
	if (!ctx.cr6.gt) goto loc_824AF6C4;
	// rlwinm r20,r31,2,0,29
	ctx.r20.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 2) & 0xFFFFFFFC;
	// li r30,4
	ctx.r30.s64 = 4;
	// addi r24,r20,4
	ctx.r24.s64 = ctx.r20.s64 + 4;
loc_824AF158:
	// lwz r26,16(r29)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r29.u32 + 16);
	// lwz r6,20(r18)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r18.u32 + 20);
	// lwz r23,16(r18)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r18.u32 + 16);
	// lwzx r5,r26,r30
	ctx.r5.u64 = REX_LOAD_U32(ctx.r26.u32 + ctx.r30.u32);
	// rlwinm r11,r5,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r23
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r23.u32);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// andi. r11,r11,4128
	ctx.r11.u64 = ctx.r11.u64 & 4128;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne 0x824af5d0
	if (!ctx.cr0.eq) goto loc_824AF5D0;
	// li r4,0
	ctx.r4.s64 = 0;
	// cmplwi cr6,r27,0
	ctx.cr6.Compare<u32>(ctx.r27.u32, 0, ctx.xer);
	// beq cr6,0x824af5d0
	if (ctx.cr6.eq) goto loc_824AF5D0;
	// li r3,0
	ctx.r3.s64 = 0;
	// mr r28,r20
	ctx.r28.u64 = ctx.r20.u64;
loc_824AF1A0:
	// lwzx r11,r26,r3
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + ctx.r3.u32);
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// beq cr6,0x824af59c
	if (ctx.cr6.eq) goto loc_824AF59C;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r23
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r23.u32);
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// andi. r11,r11,4128
	ctx.r11.u64 = ctx.r11.u64 & 4128;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// cmplwi r11,0
	ctx.cr0.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne 0x824af59c
	if (!ctx.cr0.eq) goto loc_824AF59C;
	// cmplwi cr6,r19,1
	ctx.cr6.Compare<u32>(ctx.r19.u32, 1, ctx.xer);
	// bne cr6,0x824af224
	if (!ctx.cr6.eq) goto loc_824AF224;
	// lwz r10,8(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 8);
	// lwzx r11,r10,r30
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r30.u32);
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// beq cr6,0x824af1f8
	if (ctx.cr6.eq) goto loc_824AF1F8;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// lwz r9,48(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// b 0x824af1fc
	goto loc_824AF1FC;
loc_824AF1F8:
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
loc_824AF1FC:
	// lwzx r11,r10,r3
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// beq cr6,0x824af218
	if (ctx.cr6.eq) goto loc_824AF218;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// lwz r11,48(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// b 0x824af21c
	goto loc_824AF21C;
loc_824AF218:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_824AF21C:
	// cmplw cr6,r9,r11
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x824af5b4
	if (ctx.cr6.eq) goto loc_824AF5B4;
loc_824AF224:
	// cmplwi cr6,r19,2
	ctx.cr6.Compare<u32>(ctx.r19.u32, 2, ctx.xer);
	// bne cr6,0x824af350
	if (!ctx.cr6.eq) goto loc_824AF350;
	// lwz r9,8(r29)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r29.u32 + 8);
	// lwzx r8,r9,r30
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r30.u32);
	// cmpwi cr6,r8,-1
	ctx.cr6.Compare<i32>(ctx.r8.s32, -1, ctx.xer);
	// beq cr6,0x824af24c
	if (ctx.cr6.eq) goto loc_824AF24C;
	// rlwinm r11,r8,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// lwz r10,48(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// b 0x824af250
	goto loc_824AF250;
loc_824AF24C:
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
loc_824AF250:
	// lwzx r7,r9,r3
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r3.u32);
	// cmpwi cr6,r7,-1
	ctx.cr6.Compare<i32>(ctx.r7.s32, -1, ctx.xer);
	// beq cr6,0x824af26c
	if (ctx.cr6.eq) goto loc_824AF26C;
	// rlwinm r11,r7,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// lwz r11,48(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// b 0x824af270
	goto loc_824AF270;
loc_824AF26C:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_824AF270:
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x824af2c0
	if (!ctx.cr6.eq) goto loc_824AF2C0;
	// lwzx r11,r9,r24
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r24.u32);
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// beq cr6,0x824af294
	if (ctx.cr6.eq) goto loc_824AF294;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// lwz r10,48(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// b 0x824af298
	goto loc_824AF298;
loc_824AF294:
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
loc_824AF298:
	// lwzx r11,r9,r28
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r28.u32);
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// beq cr6,0x824af2b4
	if (ctx.cr6.eq) goto loc_824AF2B4;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// lwz r11,48(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// b 0x824af2b8
	goto loc_824AF2B8;
loc_824AF2B4:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_824AF2B8:
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x824af5b4
	if (ctx.cr6.eq) goto loc_824AF5B4;
loc_824AF2C0:
	// cmpwi cr6,r21,0
	ctx.cr6.Compare<i32>(ctx.r21.s32, 0, ctx.xer);
	// beq cr6,0x824af59c
	if (ctx.cr6.eq) goto loc_824AF59C;
	// cmpwi cr6,r8,-1
	ctx.cr6.Compare<i32>(ctx.r8.s32, -1, ctx.xer);
	// beq cr6,0x824af2e0
	if (ctx.cr6.eq) goto loc_824AF2E0;
	// rlwinm r11,r8,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// lwz r10,48(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// b 0x824af2e4
	goto loc_824AF2E4;
loc_824AF2E0:
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
loc_824AF2E4:
	// lwzx r11,r9,r28
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r28.u32);
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// beq cr6,0x824af300
	if (ctx.cr6.eq) goto loc_824AF300;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// lwz r11,48(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// b 0x824af304
	goto loc_824AF304;
loc_824AF300:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_824AF304:
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x824af59c
	if (!ctx.cr6.eq) goto loc_824AF59C;
	// lwzx r11,r9,r24
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r24.u32);
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// beq cr6,0x824af328
	if (ctx.cr6.eq) goto loc_824AF328;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// lwz r10,48(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// b 0x824af32c
	goto loc_824AF32C;
loc_824AF328:
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
loc_824AF32C:
	// cmpwi cr6,r7,-1
	ctx.cr6.Compare<i32>(ctx.r7.s32, -1, ctx.xer);
	// beq cr6,0x824af344
	if (ctx.cr6.eq) goto loc_824AF344;
	// rlwinm r11,r7,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// lwz r11,48(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// b 0x824af348
	goto loc_824AF348;
loc_824AF344:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_824AF348:
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x824af5b4
	if (ctx.cr6.eq) goto loc_824AF5B4;
loc_824AF350:
	// cmplwi cr6,r19,3
	ctx.cr6.Compare<u32>(ctx.r19.u32, 3, ctx.xer);
	// bne cr6,0x824af448
	if (!ctx.cr6.eq) goto loc_824AF448;
	// lwz r8,8(r29)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r29.u32 + 8);
	// lwzx r11,r8,r30
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r30.u32);
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// beq cr6,0x824af378
	if (ctx.cr6.eq) goto loc_824AF378;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// lwz r10,48(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// b 0x824af37c
	goto loc_824AF37C;
loc_824AF378:
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
loc_824AF37C:
	// lwzx r11,r8,r3
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r3.u32);
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// beq cr6,0x824af398
	if (ctx.cr6.eq) goto loc_824AF398;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// lwz r11,48(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// b 0x824af39c
	goto loc_824AF39C;
loc_824AF398:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_824AF39C:
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x824af59c
	if (!ctx.cr6.eq) goto loc_824AF59C;
	// lwzx r11,r8,r24
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r24.u32);
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// beq cr6,0x824af3c0
	if (ctx.cr6.eq) goto loc_824AF3C0;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// lwz r10,48(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// b 0x824af3c4
	goto loc_824AF3C4;
loc_824AF3C0:
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
loc_824AF3C4:
	// lwzx r11,r8,r28
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r28.u32);
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// beq cr6,0x824af3e0
	if (ctx.cr6.eq) goto loc_824AF3E0;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// lwz r11,48(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// b 0x824af3e4
	goto loc_824AF3E4;
loc_824AF3E0:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_824AF3E4:
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x824af59c
	if (!ctx.cr6.eq) goto loc_824AF59C;
	// rlwinm r10,r31,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r10,r27
	ctx.r11.u64 = ctx.r10.u64 + ctx.r27.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r8
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// beq cr6,0x824af414
	if (ctx.cr6.eq) goto loc_824AF414;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// lwz r9,48(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// b 0x824af418
	goto loc_824AF418;
loc_824AF414:
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
loc_824AF418:
	// add r11,r10,r4
	ctx.r11.u64 = ctx.r10.u64 + ctx.r4.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r8
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// beq cr6,0x824af43c
	if (ctx.cr6.eq) goto loc_824AF43C;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// lwz r11,48(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// b 0x824af440
	goto loc_824AF440;
loc_824AF43C:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_824AF440:
	// cmplw cr6,r9,r11
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x824af5b4
	if (ctx.cr6.eq) goto loc_824AF5B4;
loc_824AF448:
	// cmplwi cr6,r19,4
	ctx.cr6.Compare<u32>(ctx.r19.u32, 4, ctx.xer);
	// bne cr6,0x824af59c
	if (!ctx.cr6.eq) goto loc_824AF59C;
	// lwz r8,8(r29)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r29.u32 + 8);
	// lwzx r11,r8,r30
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r30.u32);
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// beq cr6,0x824af470
	if (ctx.cr6.eq) goto loc_824AF470;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// lwz r10,48(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// b 0x824af474
	goto loc_824AF474;
loc_824AF470:
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
loc_824AF474:
	// lwzx r11,r8,r3
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r3.u32);
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// beq cr6,0x824af490
	if (ctx.cr6.eq) goto loc_824AF490;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// lwz r11,48(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// b 0x824af494
	goto loc_824AF494;
loc_824AF490:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_824AF494:
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x824af59c
	if (!ctx.cr6.eq) goto loc_824AF59C;
	// lwzx r11,r8,r24
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r24.u32);
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// beq cr6,0x824af4b8
	if (ctx.cr6.eq) goto loc_824AF4B8;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// lwz r10,48(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// b 0x824af4bc
	goto loc_824AF4BC;
loc_824AF4B8:
	// mr r10,r25
	ctx.r10.u64 = ctx.r25.u64;
loc_824AF4BC:
	// lwzx r11,r8,r28
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r28.u32);
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// beq cr6,0x824af4d8
	if (ctx.cr6.eq) goto loc_824AF4D8;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// lwz r11,48(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// b 0x824af4dc
	goto loc_824AF4DC;
loc_824AF4D8:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_824AF4DC:
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x824af59c
	if (!ctx.cr6.eq) goto loc_824AF59C;
	// rlwinm r10,r31,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r10,r27
	ctx.r11.u64 = ctx.r10.u64 + ctx.r27.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r8
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// beq cr6,0x824af50c
	if (ctx.cr6.eq) goto loc_824AF50C;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// lwz r9,48(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// b 0x824af510
	goto loc_824AF510;
loc_824AF50C:
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
loc_824AF510:
	// add r11,r10,r4
	ctx.r11.u64 = ctx.r10.u64 + ctx.r4.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r8
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// beq cr6,0x824af534
	if (ctx.cr6.eq) goto loc_824AF534;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// lwz r11,48(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// b 0x824af538
	goto loc_824AF538;
loc_824AF534:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_824AF538:
	// cmplw cr6,r9,r11
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x824af59c
	if (!ctx.cr6.eq) goto loc_824AF59C;
	// mulli r10,r31,3
	ctx.r10.s64 = static_cast<i64>(ctx.r31.u64 * static_cast<u64>(3));
	// add r11,r10,r27
	ctx.r11.u64 = ctx.r10.u64 + ctx.r27.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r8
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// beq cr6,0x824af568
	if (ctx.cr6.eq) goto loc_824AF568;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// lwz r9,48(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// b 0x824af56c
	goto loc_824AF56C;
loc_824AF568:
	// mr r9,r25
	ctx.r9.u64 = ctx.r25.u64;
loc_824AF56C:
	// add r11,r10,r4
	ctx.r11.u64 = ctx.r10.u64 + ctx.r4.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r8
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// cmpwi cr6,r11,-1
	ctx.cr6.Compare<i32>(ctx.r11.s32, -1, ctx.xer);
	// beq cr6,0x824af590
	if (ctx.cr6.eq) goto loc_824AF590;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// lwz r11,48(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// b 0x824af594
	goto loc_824AF594;
loc_824AF590:
	// mr r11,r25
	ctx.r11.u64 = ctx.r25.u64;
loc_824AF594:
	// cmplw cr6,r9,r11
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x824af5b4
	if (ctx.cr6.eq) goto loc_824AF5B4;
loc_824AF59C:
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// cmplw cr6,r4,r27
	ctx.cr6.Compare<u32>(ctx.r4.u32, ctx.r27.u32, ctx.xer);
	// blt cr6,0x824af1a0
	if (ctx.cr6.lt) goto loc_824AF1A0;
	// b 0x824af5d0
	goto loc_824AF5D0;
loc_824AF5B4:
	// rlwinm r11,r4,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// lwzx r4,r11,r26
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r26.u32);
	// bl 0x824a9c38
	ctx.lr = 0x824AF5C4;
	sub_824A9C38(ctx, base);
	// lwz r11,16(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 16);
	// addi r22,r22,-1
	ctx.r22.s64 = ctx.r22.s64 + -1;
	// stwx r25,r11,r30
	REX_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r25.u32);
loc_824AF5D0:
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r24,r24,4
	ctx.r24.s64 = ctx.r24.s64 + 4;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmplw cr6,r27,r31
	ctx.cr6.Compare<u32>(ctx.r27.u32, ctx.r31.u32, ctx.xer);
	// blt cr6,0x824af158
	if (ctx.cr6.lt) goto loc_824AF158;
	// cmplw cr6,r22,r31
	ctx.cr6.Compare<u32>(ctx.r22.u32, ctx.r31.u32, ctx.xer);
	// bge cr6,0x824af6c4
	if (!ctx.cr6.lt) goto loc_824AF6C4;
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x824af654
	if (ctx.cr6.eq) goto loc_824AF654;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
loc_824AF600:
	// lwz r11,16(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 16);
	// lwzx r10,r11,r9
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,-1
	ctx.cr6.Compare<i32>(ctx.r10.s32, -1, ctx.xer);
	// beq cr6,0x824af648
	if (ctx.cr6.eq) goto loc_824AF648;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// cmplwi cr6,r19,0
	ctx.cr6.Compare<u32>(ctx.r19.u32, 0, ctx.xer);
	// stwx r10,r11,r8
	REX_STORE_U32(ctx.r11.u32 + ctx.r8.u32, ctx.r10.u32);
	// beq cr6,0x824af644
	if (ctx.cr6.eq) goto loc_824AF644;
	// mtctr r19
	ctx.ctr.u64 = ctx.r19.u64;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// mr r11,r9
	ctx.r11.u64 = ctx.r9.u64;
loc_824AF62C:
	// lwz r6,8(r29)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r29.u32 + 8);
	// lwzx r5,r6,r11
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r11.u32);
	// add r11,r11,r20
	ctx.r11.u64 = ctx.r11.u64 + ctx.r20.u64;
	// stwx r5,r6,r10
	REX_STORE_U32(ctx.r6.u32 + ctx.r10.u32, ctx.r5.u32);
	// add r10,r10,r20
	ctx.r10.u64 = ctx.r10.u64 + ctx.r20.u64;
	// bdnz 0x824af62c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_824AF62C;
loc_824AF644:
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
loc_824AF648:
	// addic. r7,r7,-1
	ctx.xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bne 0x824af600
	if (!ctx.cr0.eq) goto loc_824AF600;
loc_824AF654:
	// cmplwi cr6,r19,1
	ctx.cr6.Compare<u32>(ctx.r19.u32, 1, ctx.xer);
	// ble cr6,0x824af6a8
	if (!ctx.cr6.gt) goto loc_824AF6A8;
	// rlwinm r6,r22,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r22.u32 | (ctx.r22.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r10,r20
	ctx.r10.u64 = ctx.r20.u64;
	// mr r11,r6
	ctx.r11.u64 = ctx.r6.u64;
	// addi r7,r19,-1
	ctx.r7.s64 = ctx.r19.s64 + -1;
loc_824AF66C:
	// cmplwi cr6,r22,0
	ctx.cr6.Compare<u32>(ctx.r22.u32, 0, ctx.xer);
	// beq cr6,0x824af698
	if (ctx.cr6.eq) goto loc_824AF698;
	// mtctr r22
	ctx.ctr.u64 = ctx.r22.u64;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
loc_824AF680:
	// lwz r5,8(r29)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r29.u32 + 8);
	// lwzx r4,r5,r9
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + ctx.r9.u32);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// stwx r4,r5,r8
	REX_STORE_U32(ctx.r5.u32 + ctx.r8.u32, ctx.r4.u32);
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// bdnz 0x824af680
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_824AF680;
loc_824AF698:
	// addic. r7,r7,-1
	ctx.xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// add r11,r6,r11
	ctx.r11.u64 = ctx.r6.u64 + ctx.r11.u64;
	// add r10,r10,r20
	ctx.r10.u64 = ctx.r10.u64 + ctx.r20.u64;
	// bne 0x824af66c
	if (!ctx.cr0.eq) goto loc_824AF66C;
loc_824AF6A8:
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// mullw r10,r22,r19
	ctx.r10.s64 = static_cast<i64>(ctx.r22.s32) * static_cast<i64>(ctx.r19.s32);
	// stw r22,12(r29)
	REX_STORE_U32(ctx.r29.u32 + 12, ctx.r22.u32);
	// stw r10,4(r29)
	REX_STORE_U32(ctx.r29.u32 + 4, ctx.r10.u32);
	// rlwimi r11,r22,0,12,31
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r22.u32 | (ctx.r22.u64 << 32), 0) & 0xFFFFF) | (ctx.r11.u64 & 0xFFFFFFFFFFF00000);
	// li r17,1
	ctx.r17.s64 = 1;
	// stw r11,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
loc_824AF6C4:
	// lwz r11,12(r18)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r18.u32 + 12);
	// addi r16,r16,1
	ctx.r16.s64 = ctx.r16.s64 + 1;
	// cmplw cr6,r16,r11
	ctx.cr6.Compare<u32>(ctx.r16.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x824af0f4
	if (ctx.cr6.lt) goto loc_824AF0F4;
	// cmpwi cr6,r17,0
	ctx.cr6.Compare<i32>(ctx.r17.s32, 0, ctx.xer);
	// bne cr6,0x824af6e4
	if (!ctx.cr6.eq) goto loc_824AF6E4;
loc_824AF6DC:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x824af6f0
	goto loc_824AF6F0;
loc_824AF6E4:
	// mr r3,r18
	ctx.r3.u64 = ctx.r18.u64;
	// bl 0x824adad8
	ctx.lr = 0x824AF6EC;
	sub_824ADAD8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_824AF6F0:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82405068
	__restgprlr_16(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824EC2B8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x824EC2C0;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r5,r3,76
	ctx.r5.s64 = ctx.r3.s64 + 76;
	// addi r4,r3,80
	ctx.r4.s64 = ctx.r3.s64 + 80;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// bl 0x824eb9c8
	ctx.lr = 0x824EC2D4;
	sub_824EB9C8(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r5,56(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 56);
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x824ec314
	if (ctx.cr6.eq) goto loc_824EC314;
	// li r11,0
	ctx.r11.s64 = 0;
loc_824EC2E8:
	// lwz r9,48(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// stwx r10,r9,r11
	REX_STORE_U32(ctx.r9.u32 + ctx.r11.u32, ctx.r10.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lwz r9,60(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 60);
	// lwzx r9,r11,r9
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r9.u32);
	// lwz r8,64(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 64);
	// stwx r9,r11,r8
	REX_STORE_U32(ctx.r11.u32 + ctx.r8.u32, ctx.r9.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r5,56(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 56);
	// cmplw cr6,r10,r5
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r5.u32, ctx.xer);
	// blt cr6,0x824ec2e8
	if (ctx.cr6.lt) goto loc_824EC2E8;
loc_824EC314:
	// lis r11,-32177
	ctx.r11.s64 = -2108751872;
	// lwz r4,48(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// addi r3,r11,-18280
	ctx.r3.s64 = ctx.r11.s64 + -18280;
	// bl 0x824a55c0
	ctx.lr = 0x824EC328;
	sub_824A55C0(ctx, base);
	// lwz r11,56(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 56);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// ble cr6,0x824ec370
	if (!ctx.cr6.gt) goto loc_824EC370;
	// li r30,0
	ctx.r30.s64 = 0;
loc_824EC33C:
	// lwz r11,48(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r4,r11,r30
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// bl 0x824ebb38
	ctx.lr = 0x824EC34C;
	sub_824EBB38(ctx, base);
	// cmpwi r3,0
	ctx.cr0.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt 0x824ec374
	if (ctx.cr0.lt) goto loc_824EC374;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// beq cr6,0x824ec37c
	if (ctx.cr6.eq) goto loc_824EC37C;
	// lwz r11,56(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 56);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// cmplw cr6,r29,r11
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r11.u32, ctx.xer);
	// blt cr6,0x824ec33c
	if (ctx.cr6.lt) goto loc_824EC33C;
loc_824EC370:
	// li r3,1
	ctx.r3.s64 = 1;
loc_824EC374:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
loc_824EC37C:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x824ec374
	goto loc_824EC374;
}

DEFINE_REX_FUNC(sub_824EE700) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// b 0x8274c554
	REX_MUSTTAIL return __imp__RtlTryEnterCriticalSection(ctx, base);
}

DEFINE_REX_FUNC(sub_824EE808) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r11,r11,-23764
	ctx.r11.s64 = ctx.r11.s64 + -23764;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// beq 0x824ee834
	if (ctx.cr0.eq) goto loc_824EE834;
	// bl 0x82517500
	ctx.lr = 0x824EE834;
	sub_82517500(ctx, base);
loc_824EE834:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824EF390) {
	REX_FUNC_PROLOGUE();
	// li r10,16
	ctx.r10.s64 = 16;
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r3,8
	ctx.r9.s64 = ctx.r3.s64 + 8;
	// stw r10,216(r3)
	REX_STORE_U32(ctx.r3.u32 + 216, ctx.r10.u32);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// stw r11,204(r3)
	REX_STORE_U32(ctx.r3.u32 + 204, ctx.r11.u32);
	// stw r11,208(r3)
	REX_STORE_U32(ctx.r3.u32 + 208, ctx.r11.u32);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// stw r11,212(r3)
	REX_STORE_U32(ctx.r3.u32 + 212, ctx.r11.u32);
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r11.u32);
loc_824EF3BC:
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r8,0(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// stw r8,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, ctx.r8.u32);
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// bdnz 0x824ef3bc
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_824EF3BC;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824F06C0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// b 0x824f06f4
	goto loc_824F06F4;
loc_824F06DC:
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x824f06f4
	if (ctx.cr6.eq) goto loc_824F06F4;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824f01d8
	ctx.lr = 0x824F06EC;
	sub_824F01D8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82517500
	ctx.lr = 0x824F06F4;
	sub_82517500(ctx, base);
loc_824F06F4:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824f1148
	ctx.lr = 0x824F06FC;
	sub_824F1148(ctx, base);
	// mr. r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// bne 0x824f06dc
	if (!ctx.cr0.eq) goto loc_824F06DC;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x824ef920
	ctx.lr = 0x824F070C;
	sub_824EF920(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824F21D8) {
	REX_FUNC_PROLOGUE();
	// lwz r11,4(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm. r11,r11,0,14,14
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x20000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824f21f4
	if (ctx.cr0.eq) goto loc_824F21F4;
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mulli r10,r4,96
	ctx.r10.s64 = static_cast<i64>(ctx.r4.u64 * static_cast<u64>(96));
	// lwzx r11,r10,r11
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// b 0x824f2208
	goto loc_824F2208;
loc_824F21F4:
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mulli r11,r4,96
	ctx.r11.s64 = static_cast<i64>(ctx.r4.u64 * static_cast<u64>(96));
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// lwz r11,64(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 64);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
loc_824F2208:
	// rlwinm r3,r11,20,24,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 20) & 0xFF;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824F36E0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x824F36E8;
	__savegprlr_29(ctx, base);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,52(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 52);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// addi r3,r11,44
	ctx.r3.s64 = ctx.r11.s64 + 44;
	// lwz r11,44(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 44);
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824F370C;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,168(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 168);
	// li r29,0
	ctx.r29.s64 = 0;
	// cmplw cr6,r30,r11
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x824f3740
	if (ctx.cr6.eq) goto loc_824F3740;
	// lwz r3,144(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 144);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,52(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 52);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824F3734;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr. r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	ctx.cr0.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// blt 0x824f3740
	if (ctx.cr0.lt) goto loc_824F3740;
	// stw r30,168(r31)
	REX_STORE_U32(ctx.r31.u32 + 168, ctx.r30.u32);
loc_824F3740:
	// lwz r11,52(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 52);
	// addi r3,r11,44
	ctx.r3.s64 = ctx.r11.s64 + 44;
	// lwz r11,44(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 44);
	// lwz r11,20(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824F3758;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824F5BB8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240504c
	ctx.lr = 0x824F5BC0;
	__savegprlr_29(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,284(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 284);
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// bl 0x824f1cf0
	ctx.lr = 0x824F5BE4;
	sub_824F1CF0(ctx, base);
	// lwz r11,184(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 184);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplw cr6,r30,r11
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x824f5c58
	if (!ctx.cr6.eq) goto loc_824F5C58;
	// lwz r4,64(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 64);
	// clrlwi. r11,r4,31
	ctx.r11.u64 = ctx.r4.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x824f5c58
	if (ctx.cr0.eq) goto loc_824F5C58;
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x824f5cb8
	if (ctx.cr6.eq) goto loc_824F5CB8;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r5,r30,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,296(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 296);
	// mtctr r3
	ctx.ctr.u64 = ctx.r3.u64;
	// lwz r6,292(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 292);
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
loc_824F5C24:
	// add r7,r9,r29
	ctx.r7.u64 = ctx.r9.u64 + ctx.r29.u64;
	// lhzu r8,2(r11)
	ea = 2 + ctx.r11.u32;
	ctx.r8.u64 = REX_LOAD_U16(ea);
	ctx.r11.u32 = ea;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// divwu r31,r7,r10
	ctx.r31.u64 = static_cast<u32>(ctx.r10.u32 ? ctx.r7.u32 / ctx.r10.u32 : 0);
	// twllei r10,0
	if (ctx.r10.s32 == 0 || ctx.r10.u32 < 0u) ppc_trap(ctx, base, 0);
	// mullw r31,r31,r10
	ctx.r31.s64 = static_cast<i64>(ctx.r31.s32) * static_cast<i64>(ctx.r10.s32);
	// subf r7,r31,r7
	ctx.r7.u64 = ctx.r7.u64 - ctx.r31.u64;
	// mullw r7,r4,r7
	ctx.r7.s64 = static_cast<i64>(ctx.r4.s32) * static_cast<i64>(ctx.r7.s32);
	// rlwinm r7,r7,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// add r7,r7,r6
	ctx.r7.u64 = ctx.r7.u64 + ctx.r6.u64;
	// sthx r8,r5,r7
	REX_STORE_U16(ctx.r5.u32 + ctx.r7.u32, ctx.r8.u16);
	// bdnz 0x824f5c24
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_824F5C24;
	// b 0x824f5cb8
	goto loc_824F5CB8;
loc_824F5C58:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x824f5cb8
	if (ctx.cr6.eq) goto loc_824F5CB8;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r5,r30,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,296(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 296);
	// mtctr r3
	ctx.ctr.u64 = ctx.r3.u64;
	// lwz r6,64(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 64);
	// addi r10,r11,-2
	ctx.r10.s64 = ctx.r11.s64 + -2;
	// lwz r4,292(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 292);
loc_824F5C80:
	// add r11,r8,r29
	ctx.r11.u64 = ctx.r8.u64 + ctx.r29.u64;
	// lhz r31,2(r10)
	ctx.r31.u64 = REX_LOAD_U16(ctx.r10.u32 + 2);
	// lhzu r7,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r7.u64 = REX_LOAD_U16(ea);
	ctx.r10.u32 = ea;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// divwu r30,r11,r9
	ctx.r30.u64 = static_cast<u32>(ctx.r9.u32 ? ctx.r11.u32 / ctx.r9.u32 : 0);
	// twllei r9,0
	if (ctx.r9.s32 == 0 || ctx.r9.u32 < 0u) ppc_trap(ctx, base, 0);
	// mullw r30,r30,r9
	ctx.r30.s64 = static_cast<i64>(ctx.r30.s32) * static_cast<i64>(ctx.r9.s32);
	// subf r11,r30,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r30.u64;
	// mullw r11,r11,r6
	ctx.r11.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r6.s32);
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r4
	ctx.r11.u64 = ctx.r11.u64 + ctx.r4.u64;
	// sthux r31,r11,r5
	ea = ctx.r11.u32 + ctx.r5.u32;
	REX_STORE_U16(ea, ctx.r31.u16);
	ctx.r11.u32 = ea;
	// sth r7,2(r11)
	REX_STORE_U16(ctx.r11.u32 + 2, ctx.r7.u16);
	// bdnz 0x824f5c80
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_824F5C80;
loc_824F5CB8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x8240509c
	__restgprlr_29(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824FB200) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r4,r11,17816
	ctx.r4.s64 = ctx.r11.s64 + 17816;
	// bl 0x8250f638
	ctx.lr = 0x824FB220;
	sub_8250F638(ctx, base);
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r8,-32247
	ctx.r8.s64 = -2113339392;
	// lis r7,-32247
	ctx.r7.s64 = -2113339392;
	// lis r6,-32247
	ctx.r6.s64 = -2113339392;
	// lfs f12,-6176(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -6176);
	ctx.f12.f64 = f64(temp.f32);
	// lfs f13,2652(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2652);
	ctx.f13.f64 = f64(temp.f32);
	// addi r10,r8,-21868
	ctx.r10.s64 = ctx.r8.s64 + -21868;
	// lfs f0,2668(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 2668);
	ctx.f0.f64 = f64(temp.f32);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r7,-21888
	ctx.r9.s64 = ctx.r7.s64 + -21888;
	// stw r10,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// addi r8,r6,-21908
	ctx.r8.s64 = ctx.r6.s64 + -21908;
	// stfs f13,88(r31)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r31.u32 + 88, temp.u32);
	// stfs f12,92(r31)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r31.u32 + 92, temp.u32);
	// stw r9,32(r31)
	REX_STORE_U32(ctx.r31.u32 + 32, ctx.r9.u32);
	// stfs f0,96(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 96, temp.u32);
	// stw r8,36(r31)
	REX_STORE_U32(ctx.r31.u32 + 36, ctx.r8.u32);
	// stfs f0,100(r31)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r31.u32 + 100, temp.u32);
	// stw r11,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r11.u32);
	// stw r11,84(r31)
	REX_STORE_U32(ctx.r31.u32 + 84, ctx.r11.u32);
	// lis r10,-32120
	ctx.r10.s64 = -2105016320;
	// addi r3,r10,3496
	ctx.r3.s64 = ctx.r10.s64 + 3496;
	// bl 0x824ee438
	ctx.lr = 0x824FB284;
	sub_824EE438(ctx, base);
	// addi r3,r31,40
	ctx.r3.s64 = ctx.r31.s64 + 40;
	// li r5,40
	ctx.r5.s64 = 40;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824061f0
	ctx.lr = 0x824FB294;
	sub_824061F0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824FF4D8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,48(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// addi r3,r11,44
	ctx.r3.s64 = ctx.r11.s64 + 44;
	// lwz r11,44(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 44);
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824FF508;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r30,48(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// bl 0x8241cb20
	ctx.lr = 0x824FF510;
	sub_8241CB20(ctx, base);
	// lwz r11,172(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 172);
	// cmplw cr6,r3,r11
	ctx.cr6.Compare<u32>(ctx.r3.u32, ctx.r11.u32, ctx.xer);
	// beq cr6,0x824ff528
	if (ctx.cr6.eq) goto loc_824FF528;
	// lwz r11,112(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 112);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x824ff544
	if (ctx.cr6.eq) goto loc_824FF544;
loc_824FF528:
	// lwz r11,48(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// addi r3,r11,44
	ctx.r3.s64 = ctx.r11.s64 + 44;
	// lwz r11,44(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 44);
	// lwz r11,20(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824FF540;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x824ff5f8
	goto loc_824FF5F8;
loc_824FF544:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,84(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 84);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824FF558;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// cmpwi cr6,r3,4
	ctx.cr6.Compare<i32>(ctx.r3.s32, 4, ctx.xer);
	// bne cr6,0x824ff56c
	if (!ctx.cr6.eq) goto loc_824FF56C;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,48(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// bl 0x824eed38
	ctx.lr = 0x824FF56C;
	sub_824EED38(ctx, base);
loc_824FF56C:
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// lwz r3,48(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// bl 0x824effe0
	ctx.lr = 0x824FF578;
	sub_824EFFE0(ctx, base);
	// lwz r11,48(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// addi r3,r11,44
	ctx.r3.s64 = ctx.r11.s64 + 44;
	// lwz r11,44(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 44);
	// lwz r11,20(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824FF590;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,48(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// lwz r3,176(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 176);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,64(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 64);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824FF5A8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,80(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 80);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824FF5BC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r3,48(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// bl 0x824eea18
	ctx.lr = 0x824FF5C4;
	sub_824EEA18(ctx, base);
	// lwz r11,48(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// lwz r3,176(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 176);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,68(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 68);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824FF5DC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r11,76(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x824FF5F4;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// bl 0x82517500
	ctx.lr = 0x824FF5F8;
	sub_82517500(ctx, base);
loc_824FF5F8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8250AEF0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// lis r11,-32247
	ctx.r11.s64 = -2113339392;
	// addi r3,r3,352
	ctx.r3.s64 = ctx.r3.s64 + 352;
	// addi r11,r11,-5424
	ctx.r11.s64 = ctx.r11.s64 + -5424;
	// stw r11,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// lwz r11,556(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 556);
	// b 0x8250af3c
	goto loc_8250AF3C;
loc_8250AF20:
	// lwz r11,204(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 204);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// stw r10,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r10.u32);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r11.u32);
	// rotlwi r11,r9,0
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r9,204(r3)
	REX_STORE_U32(ctx.r3.u32 + 204, ctx.r9.u32);
loc_8250AF3C:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x8250af20
	if (!ctx.cr6.eq) goto loc_8250AF20;
	// stw r11,208(r3)
	REX_STORE_U32(ctx.r3.u32 + 208, ctx.r11.u32);
	// addi r31,r30,132
	ctx.r31.s64 = ctx.r30.s64 + 132;
	// stw r11,212(r3)
	REX_STORE_U32(ctx.r3.u32 + 212, ctx.r11.u32);
	// lwz r10,336(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 336);
	// b 0x8250af74
	goto loc_8250AF74;
loc_8250AF58:
	// lwz r10,204(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 204);
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r8,4(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// stw r9,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r9.u32);
	// stw r10,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// rotlwi r10,r8,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// stw r8,204(r31)
	REX_STORE_U32(ctx.r31.u32 + 204, ctx.r8.u32);
loc_8250AF74:
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x8250af58
	if (!ctx.cr6.eq) goto loc_8250AF58;
	// stw r11,212(r31)
	REX_STORE_U32(ctx.r31.u32 + 212, ctx.r11.u32);
	// stw r11,208(r31)
	REX_STORE_U32(ctx.r31.u32 + 208, ctx.r11.u32);
	// bl 0x824ef920
	ctx.lr = 0x8250AF88;
	sub_824EF920(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x824ef920
	ctx.lr = 0x8250AF90;
	sub_824EF920(ctx, base);
	// addi r3,r30,64
	ctx.r3.s64 = ctx.r30.s64 + 64;
	// bl 0x824ee608
	ctx.lr = 0x8250AF98;
	sub_824EE608(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x8250a958
	ctx.lr = 0x8250AFA0;
	sub_8250A958(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8250D7B0) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-4
	ctx.r3.s64 = ctx.r3.s64 + -4;
	// b 0x8250d7b8
	REX_MUSTTAIL return sub_8250D7B8(ctx, base);
}

DEFINE_REX_FUNC(sub_8250DA40) {
	REX_FUNC_PROLOGUE();
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x8250d878
	REX_MUSTTAIL return sub_8250D878(ctx, base);
}

DEFINE_REX_FUNC(sub_8250DAD0) {
	REX_FUNC_PROLOGUE();
	// li r11,0
	ctx.r11.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8250E0C0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x8250e0f0
	if (ctx.cr6.eq) goto loc_8250E0F0;
	// lis r4,8343
	ctx.r4.s64 = 546766848;
	// bl 0x8241b3a0
	ctx.lr = 0x8250E0E8;
	sub_8241B3A0(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// stw r11,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r11.u32);
loc_8250E0F0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82512D20) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lbz r8,0(r3)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// std r8,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r8.u64);
	// lfd f0,-16(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f0.s64);
	// lfs f0,5340(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 5340);
	ctx.f0.f64 = f64(temp.f32);
	// frsp f12,f13
	ctx.f12.f64 = f64(f32(ctx.f13.f64));
	// lfs f13,5336(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 5336);
	ctx.f13.f64 = f64(temp.f32);
	// fsubs f11,f12,f0
	ctx.f11.f64 = f64(f32(ctx.f12.f64 - ctx.f0.f64));
	// fmuls f1,f11,f13
	ctx.f1.f64 = f64(f32(ctx.f11.f64 * ctx.f13.f64));
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82517108) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32192
	ctx.r11.s64 = -2109734912;
	// addi r3,r11,12392
	ctx.r3.s64 = ctx.r11.s64 + 12392;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825173A0) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r3,1
	ctx.cr6.Compare<u32>(ctx.r3.u32, 1, ctx.xer);
	// bne cr6,0x825173b4
	if (!ctx.cr6.eq) goto loc_825173B4;
	// lis r11,-32175
	ctx.r11.s64 = -2108620800;
	// addi r3,r11,29184
	ctx.r3.s64 = ctx.r11.s64 + 29184;
	// blr 
	return;
loc_825173B4:
	// cmplwi cr6,r3,2
	ctx.cr6.Compare<u32>(ctx.r3.u32, 2, ctx.xer);
	// bne cr6,0x825173c8
	if (!ctx.cr6.eq) goto loc_825173C8;
	// lis r11,-32175
	ctx.r11.s64 = -2108620800;
	// addi r3,r11,29360
	ctx.r3.s64 = ctx.r11.s64 + 29360;
	// blr 
	return;
loc_825173C8:
	// lis r11,-32175
	ctx.r11.s64 = -2108620800;
	// addi r3,r11,28952
	ctx.r3.s64 = ctx.r11.s64 + 28952;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825178A0) {
	REX_FUNC_PROLOGUE();
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// lbz r11,-1(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + -1);
	// lis r4,9356
	ctx.r4.s64 = 613154816;
	// ori r4,r4,32768
	ctx.r4.u64 = ctx.r4.u64 | 32768;
	// subf r3,r11,r3
	ctx.r3.u64 = ctx.r3.u64 - ctx.r11.u64;
	// b 0x8241b3a0
	REX_MUSTTAIL return sub_8241B3A0(ctx, base);
}

DEFINE_REX_FUNC(sub_825184E8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,60(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 60);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,2
	ctx.cr6.Compare<i32>(ctx.r11.s32, 2, ctx.xer);
	// ble cr6,0x8251850c
	if (!ctx.cr6.gt) goto loc_8251850C;
	// bl 0x8251ba98
	ctx.lr = 0x8251850C;
	sub_8251BA98(ctx, base);
loc_8251850C:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8251b0c0
	ctx.lr = 0x82518514;
	sub_8251B0C0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8251b630
	ctx.lr = 0x8251851C;
	sub_8251B630(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x8251852c
	if (ctx.cr6.lt) goto loc_8251852C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8252e668
	ctx.lr = 0x8251852C;
	sub_8252E668(ctx, base);
loc_8251852C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82519148) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405038
	ctx.lr = 0x82519150;
	__savegprlr_24(ctx, base);
	// stfd f30,-88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -88, ctx.f30.u64);
	// stfd f31,-80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -80, ctx.f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r24,r5,16
	ctx.r24.u64 = ctx.r5.u32 & 0xFFFF;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r26,r4
	ctx.r26.u64 = ctx.r4.u64;
	// li r29,0
	ctx.r29.s64 = 0;
	// cmpwi cr6,r24,0
	ctx.cr6.Compare<i32>(ctx.r24.s32, 0, ctx.xer);
	// ble cr6,0x8251924c
	if (!ctx.cr6.gt) goto loc_8251924C;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lhz r11,34(r3)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r3.u32 + 34);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r25,0
	ctx.r25.s64 = 0;
	// li r28,1
	ctx.r28.s64 = 1;
	// lfs f31,2952(r10)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2952);
	ctx.f31.f64 = f64(temp.f32);
	// lfs f30,2652(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 2652);
	ctx.f30.f64 = f64(temp.f32);
loc_82519190:
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x8251923c
	if (!ctx.cr6.gt) goto loc_8251923C;
	// rlwinm r27,r25,2,0,29
	ctx.r27.u64 = __builtin_rotateleft64(ctx.r25.u32 | (ctx.r25.u64 << 32), 2) & 0xFFFFFFFC;
	// li r30,0
	ctx.r30.s64 = 0;
loc_825191A0:
	// lwz r11,320(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 320);
	// mulli r10,r30,1776
	ctx.r10.s64 = static_cast<i64>(ctx.r30.u64 * static_cast<u64>(1776));
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r10,60(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 60);
	// lhz r11,110(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 110);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// lfsx f0,r10,r27
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r27.u32);
	ctx.f0.f64 = f64(temp.f32);
	// slw r11,r28,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r28.u32 << (ctx.r11.u8 & 0x3F));
	// fcmpu cr6,f0,f30
	ctx.cr6.Compare(ctx.f0.f64, ctx.f30.f64);
	// bge cr6,0x825191ec
	if (!ctx.cr6.lt) goto loc_825191EC;
	// fsubs f0,f0,f31
	ctx.f0.f64 = f64(f32(ctx.f0.f64 - ctx.f31.f64));
	// addi r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// not r11,r10
	ctx.r11.u64 = ~ctx.r10.u64;
	// fctiwz f13,f0
	ctx.f13.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f13,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// cmpw cr6,r3,r11
	ctx.cr6.Compare<i32>(ctx.r3.s32, ctx.r11.s32, ctx.xer);
	// bge cr6,0x8251920c
	if (!ctx.cr6.lt) goto loc_8251920C;
	// b 0x82519208
	goto loc_82519208;
loc_825191EC:
	// fadds f0,f0,f31
	ctx.f0.f64 = f64(f32(ctx.f0.f64 + ctx.f31.f64));
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// fctiwz f13,f0
	ctx.f13.s64 = std::isnan(ctx.f0.f64) ? i64(INT_MIN) : (ctx.f0.f64 >= f64(INT_MAX)) ? INT_MAX : simde_mm_cvttsd_si32(simde_mm_load_sd(&ctx.f0.f64));
	// stfd f13,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// cmpw cr6,r3,r11
	ctx.cr6.Compare<i32>(ctx.r3.s32, ctx.r11.s32, ctx.xer);
	// ble cr6,0x8251920c
	if (!ctx.cr6.gt) goto loc_8251920C;
loc_82519208:
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
loc_8251920C:
	// lwz r11,520(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 520);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82519224;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// addi r10,r30,1
	ctx.r10.s64 = ctx.r30.s64 + 1;
	// lhz r11,34(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 34);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// extsh r30,r10
	ctx.r30.s64 = ctx.r10.s16;
	// cmpw cr6,r30,r11
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x825191a0
	if (ctx.cr6.lt) goto loc_825191A0;
loc_8251923C:
	// addi r10,r25,1
	ctx.r10.s64 = ctx.r25.s64 + 1;
	// extsh r25,r10
	ctx.r25.s64 = ctx.r10.s16;
	// cmpw cr6,r25,r24
	ctx.cr6.Compare<i32>(ctx.r25.s32, ctx.r24.s32, ctx.xer);
	// blt cr6,0x82519190
	if (ctx.cr6.lt) goto loc_82519190;
loc_8251924C:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f30,-88(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -88);
	// lfd f31,-80(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x82405088
	__restgprlr_24(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82521A20) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x82521A28;
	__savegprlr_28(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,584(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 584);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r8,r4
	ctx.r8.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// lhz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r10.u32 + 0);
	// lwz r11,320(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 320);
	// extsh r6,r7
	ctx.r6.s64 = ctx.r7.s16;
	// lwz r9,460(r29)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r29.u32 + 460);
	// mulli r10,r6,1776
	ctx.r10.s64 = static_cast<i64>(ctx.r6.u64 * static_cast<u64>(1776));
	// add r5,r10,r11
	ctx.r5.u64 = ctx.r10.u64 + ctx.r11.u64;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// lhz r11,118(r5)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r5.u32 + 118);
	// extsh r28,r11
	ctx.r28.s64 = ctx.r11.s16;
	// beq cr6,0x82521a70
	if (ctx.cr6.eq) goto loc_82521A70;
	// lwz r30,328(r29)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r29.u32 + 328);
	// b 0x82521a74
	goto loc_82521A74;
loc_82521A70:
	// lwz r30,56(r4)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r4.u32 + 56);
loc_82521A74:
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq cr6,0x82521a84
	if (ctx.cr6.eq) goto loc_82521A84;
	// lwz r31,328(r29)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r29.u32 + 328);
	// b 0x82521a88
	goto loc_82521A88;
loc_82521A84:
	// lwz r31,144(r4)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r4.u32 + 144);
loc_82521A88:
	// lwz r11,204(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 204);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82521bfc
	if (!ctx.cr6.eq) goto loc_82521BFC;
	// lwz r11,140(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 140);
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x82521adc
	if (!ctx.cr6.eq) goto loc_82521ADC;
	// lwz r11,148(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 148);
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// beq cr6,0x82521adc
	if (ctx.cr6.eq) goto loc_82521ADC;
	// lwz r11,156(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 156);
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// beq cr6,0x82521adc
	if (ctx.cr6.eq) goto loc_82521ADC;
	// lwz r11,20(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 20);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x82521ad4
	if (!ctx.cr6.eq) goto loc_82521AD4;
loc_82521AC4:
	// lis r3,-32764
	ctx.r3.s64 = -2147221504;
	// ori r3,r3,2
	ctx.r3.u64 = ctx.r3.u64 | 2;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
loc_82521AD4:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82521b18
	goto loc_82521B18;
loc_82521ADC:
	// lwz r11,192(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 192);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82521ac4
	if (ctx.cr6.eq) goto loc_82521AC4;
	// lwz r11,120(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 120);
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bne cr6,0x82521b0c
	if (!ctx.cr6.eq) goto loc_82521B0C;
	// bl 0x82521940
	ctx.lr = 0x82521B08;
	sub_82521940(ctx, base);
	// b 0x82521b10
	goto loc_82521B10;
loc_82521B0C:
	// bl 0x825219a8
	ctx.lr = 0x82521B10;
	sub_825219A8(ctx, base);
loc_82521B10:
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82521cd0
	if (ctx.cr6.lt) goto loc_82521CD0;
loc_82521B18:
	// li r8,0
	ctx.r8.s64 = 0;
	// cmpwi cr6,r28,4
	ctx.cr6.Compare<i32>(ctx.r28.s32, 4, ctx.xer);
	// blt cr6,0x82521bbc
	if (ctx.cr6.lt) goto loc_82521BBC;
	// addi r11,r28,-4
	ctx.r11.s64 = ctx.r28.s64 + -4;
	// addi r10,r30,-4
	ctx.r10.s64 = ctx.r30.s64 + -4;
	// rlwinm r9,r11,30,2,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r11,r31,4
	ctx.r11.s64 = ctx.r31.s64 + 4;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// subf r7,r31,r30
	ctx.r7.u64 = ctx.r30.u64 - ctx.r31.u64;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
loc_82521B44:
	// lwz r9,4(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// extsw r6,r9
	ctx.r6.s64 = ctx.r9.s32;
	// std r6,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r6.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = f64(f32(ctx.f13.f64));
	// stfs f12,-4(r11)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r11.u32 + -4, temp.u32);
	// lwzx r5,r7,r11
	ctx.r5.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r11.u32);
	// extsw r4,r5
	ctx.r4.s64 = ctx.r5.s32;
	// std r4,88(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 88, ctx.r4.u64);
	// lfd f11,88(r1)
	ctx.f11.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f10,f11
	ctx.f10.f64 = f64(ctx.f11.s64);
	// frsp f9,f10
	ctx.f9.f64 = f64(f32(ctx.f10.f64));
	// stfs f9,0(r11)
	temp.f32 = f32(ctx.f9.f64);
	REX_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// lwz r9,12(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// extsw r6,r9
	ctx.r6.s64 = ctx.r9.s32;
	// std r6,96(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 96, ctx.r6.u64);
	// lfd f8,96(r1)
	ctx.f8.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f7,f8
	ctx.f7.f64 = f64(ctx.f8.s64);
	// frsp f6,f7
	ctx.f6.f64 = f64(f32(ctx.f7.f64));
	// stfs f6,4(r11)
	temp.f32 = f32(ctx.f6.f64);
	REX_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// lwzu r9,16(r10)
	ea = 16 + ctx.r10.u32;
	ctx.r9.u64 = REX_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// extsw r5,r9
	ctx.r5.s64 = ctx.r9.s32;
	// std r5,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.r5.u64);
	// lfd f5,104(r1)
	ctx.f5.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f4,f5
	ctx.f4.f64 = f64(ctx.f5.s64);
	// frsp f3,f4
	ctx.f3.f64 = f64(f32(ctx.f4.f64));
	// stfs f3,8(r11)
	temp.f32 = f32(ctx.f3.f64);
	REX_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// addi r11,r11,16
	ctx.r11.s64 = ctx.r11.s64 + 16;
	// bdnz 0x82521b44
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82521B44;
loc_82521BBC:
	// cmpw cr6,r8,r28
	ctx.cr6.Compare<i32>(ctx.r8.s32, ctx.r28.s32, ctx.xer);
	// bge cr6,0x82521bfc
	if (!ctx.cr6.lt) goto loc_82521BFC;
	// subf r9,r8,r28
	ctx.r9.u64 = ctx.r28.u64 - ctx.r8.u64;
	// rlwinm r11,r8,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r10,r31,r30
	ctx.r10.u64 = ctx.r30.u64 - ctx.r31.u64;
	// add r11,r11,r31
	ctx.r11.u64 = ctx.r11.u64 + ctx.r31.u64;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
loc_82521BD8:
	// lwzx r9,r11,r10
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r10.u32);
	// extsw r8,r9
	ctx.r8.s64 = ctx.r9.s32;
	// std r8,104(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 104, ctx.r8.u64);
	// lfd f0,104(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f13,f0
	ctx.fpscr.DisableFlushMode();
	ctx.f13.f64 = f64(ctx.f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = f64(f32(ctx.f13.f64));
	// stfs f12,0(r11)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// bdnz 0x82521bd8
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82521BD8;
loc_82521BFC:
	// lwz r11,448(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 448);
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// bne cr6,0x82521cd0
	if (!ctx.cr6.eq) goto loc_82521CD0;
	// addi r11,r28,-1
	ctx.r11.s64 = ctx.r28.s64 + -1;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// blt cr6,0x82521cd0
	if (ctx.cr6.lt) goto loc_82521CD0;
	// lis r9,-32247
	ctx.r9.s64 = -2113339392;
	// addi r10,r11,1
	ctx.r10.s64 = ctx.r11.s64 + 1;
	// cmpwi cr6,r10,4
	ctx.cr6.Compare<i32>(ctx.r10.s32, 4, ctx.xer);
	// lfs f0,-1352(r9)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -1352);
	ctx.f0.f64 = f64(temp.f32);
	// blt cr6,0x82521c94
	if (ctx.cr6.lt) goto loc_82521C94;
	// rlwinm r9,r11,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r7,r11,1
	ctx.r7.s64 = ctx.r11.s64 + 1;
	// rlwinm r6,r10,30,2,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// add r8,r9,r31
	ctx.r8.u64 = ctx.r9.u64 + ctx.r31.u64;
	// rlwinm r5,r10,0,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r8,12
	ctx.r10.s64 = ctx.r8.s64 + 12;
	// add r9,r7,r31
	ctx.r9.u64 = ctx.r7.u64 + ctx.r31.u64;
	// mtctr r6
	ctx.ctr.u64 = ctx.r6.u64;
	// subf r11,r5,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r5.u64;
loc_82521C50:
	// lfs f13,-4(r9)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -4);
	ctx.f13.f64 = f64(temp.f32);
	// fmuls f12,f13,f0
	ctx.f12.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// stfs f12,-12(r10)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r10.u32 + -12, temp.u32);
	// stfs f12,-8(r10)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r10.u32 + -8, temp.u32);
	// lfs f11,-8(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -8);
	ctx.f11.f64 = f64(temp.f32);
	// fmuls f10,f11,f0
	ctx.f10.f64 = f64(f32(ctx.f11.f64 * ctx.f0.f64));
	// stfs f10,-16(r10)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r10.u32 + -16, temp.u32);
	// stfs f10,-20(r10)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r10.u32 + -20, temp.u32);
	// lfs f9,-12(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -12);
	ctx.f9.f64 = f64(temp.f32);
	// fmuls f8,f9,f0
	ctx.f8.f64 = f64(f32(ctx.f9.f64 * ctx.f0.f64));
	// stfs f8,-28(r10)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r10.u32 + -28, temp.u32);
	// stfs f8,-24(r10)
	temp.f32 = f32(ctx.f8.f64);
	REX_STORE_U32(ctx.r10.u32 + -24, temp.u32);
	// lfsu f13,-16(r9)
	ea = -16 + ctx.r9.u32;
	temp.u32 = REX_LOAD_U32(ea);
	ctx.f13.f64 = f64(temp.f32);
	ctx.r9.u32 = ea;
	// fmuls f7,f13,f0
	ctx.f7.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// stfs f7,-36(r10)
	temp.f32 = f32(ctx.f7.f64);
	REX_STORE_U32(ctx.r10.u32 + -36, temp.u32);
	// stfsu f7,-32(r10)
	ea = -32 + ctx.r10.u32;
	temp.f32 = f32(ctx.f7.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82521c50
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82521C50;
loc_82521C94:
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// blt cr6,0x82521cd0
	if (ctx.cr6.lt) goto loc_82521CD0;
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r8,r11,1
	ctx.r8.s64 = ctx.r11.s64 + 1;
	// addi r9,r11,1
	ctx.r9.s64 = ctx.r11.s64 + 1;
	// add r11,r10,r31
	ctx.r11.u64 = ctx.r10.u64 + ctx.r31.u64;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,12
	ctx.r11.s64 = ctx.r11.s64 + 12;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + ctx.r31.u64;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
loc_82521CBC:
	// lfsu f13,-4(r10)
	ctx.fpscr.DisableFlushMode();
	ea = -4 + ctx.r10.u32;
	temp.u32 = REX_LOAD_U32(ea);
	ctx.f13.f64 = f64(temp.f32);
	ctx.r10.u32 = ea;
	// fmuls f13,f13,f0
	ctx.f13.f64 = f64(f32(ctx.f13.f64 * ctx.f0.f64));
	// stfs f13,-12(r11)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r11.u32 + -12, temp.u32);
	// stfsu f13,-8(r11)
	ea = -8 + ctx.r11.u32;
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r11.u32 = ea;
	// bdnz 0x82521cbc
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82521CBC;
loc_82521CD0:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82534FC0) {
	REX_FUNC_PROLOGUE();
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// lwz r4,25976(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 25976);
	// b 0x8241b3a0
	REX_MUSTTAIL return sub_8241B3A0(ctx, base);
}

DEFINE_REX_FUNC(sub_82535308) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// std r30,-24(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -24, ctx.r30.u64);
	// std r31,-16(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r10,r1,84
	ctx.r10.s64 = ctx.r1.s64 + 84;
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// stw r11,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r11.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r11.u32);
	// beq cr6,0x825353ec
	if (ctx.cr6.eq) goto loc_825353EC;
	// lis r11,19558
	ctx.r11.s64 = 1281753088;
	// lwz r10,64(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 64);
	// ori r9,r11,20853
	ctx.r9.u64 = ctx.r11.u64 | 20853;
	// cmpw cr6,r10,r9
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r9.s32, ctx.xer);
	// bne cr6,0x825353ec
	if (!ctx.cr6.eq) goto loc_825353EC;
	// lwz r11,76(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 76);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8253538c
	if (ctx.cr6.eq) goto loc_8253538C;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r9,r10,0,28,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x8;
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x8253538c
	if (ctx.cr6.eq) goto loc_8253538C;
	// rlwinm r9,r10,25,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0x1;
	// lwz r8,16(r11)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// rlwinm r7,r10,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// lwz r6,24(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 24);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r5,8(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x82534e00
	ctx.lr = 0x82535388;
	sub_82534E00(ctx, base);
	// b 0x82535394
	goto loc_82535394;
loc_8253538C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82534c48
	ctx.lr = 0x82535394;
	sub_82534C48(ctx, base);
loc_82535394:
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x825353b8
	if (ctx.cr6.eq) goto loc_825353B8;
	// cmplwi cr6,r3,258
	ctx.cr6.Compare<u32>(ctx.r3.u32, 258, ctx.xer);
	// beq cr6,0x825353dc
	if (ctx.cr6.eq) goto loc_825353DC;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bgt cr6,0x825353d0
	if (ctx.cr6.gt) goto loc_825353D0;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
loc_825353B0:
	// cmpwi cr6,r31,0
	ctx.cr6.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// blt cr6,0x825353c8
	if (ctx.cr6.lt) goto loc_825353C8;
loc_825353B8:
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x825353c8
	if (ctx.cr6.eq) goto loc_825353C8;
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
loc_825353C8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x825353f4
	goto loc_825353F4;
loc_825353D0:
	// clrlwi r11,r3,16
	ctx.r11.u64 = ctx.r3.u32 & 0xFFFF;
	// oris r31,r11,32775
	ctx.r31.u64 = ctx.r11.u64 | 2147942400;
	// b 0x825353b0
	goto loc_825353B0;
loc_825353DC:
	// lis r31,-32719
	ctx.r31.s64 = -2144272384;
	// ori r31,r31,2
	ctx.r31.u64 = ctx.r31.u64 | 2;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// b 0x825353f4
	goto loc_825353F4;
loc_825353EC:
	// lis r3,-32761
	ctx.r3.s64 = -2147024896;
	// ori r3,r3,87
	ctx.r3.u64 = ctx.r3.u64 | 87;
loc_825353F4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82538BC8) {
	REX_FUNC_PROLOGUE();
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// lwz r10,48(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 48);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctr 
	REX_TAIL_INDIRECT_FUNC(ctx.ctr.u32);
}

DEFINE_REX_FUNC(sub_82538E50) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x82538E58;
	__savegprlr_28(ctx, base);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r10,6
	ctx.r10.s64 = 6;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r11,r1,104
	ctx.r11.s64 = ctx.r1.s64 + 104;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r9,r28
	ctx.r9.u64 = ctx.r28.u64;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_82538E74:
	// stdu r9,8(r11)
	ea = 8 + ctx.r11.u32;
	REX_STORE_U64(ea, ctx.r9.u64);
	ctx.r11.u32 = ea;
	// bdnz 0x82538e74
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82538E74;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8274c244
	ctx.lr = 0x82538E84;
	__imp__XGetVideoMode(ctx, base);
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// lwz r3,56(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 56);
	// li r4,0
	ctx.r4.s64 = 0;
	// std r28,0(r11)
	REX_STORE_U64(ctx.r11.u32 + 0, ctx.r28.u64);
	// std r28,8(r11)
	REX_STORE_U64(ctx.r11.u32 + 8, ctx.r28.u64);
	// bl 0x8242cae0
	ctx.lr = 0x82538EA0;
	sub_8242CAE0(ctx, base);
	// lwz r8,100(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r6,96(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r7,124(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 124);
	// cmpwi cr6,r7,0
	ctx.cr6.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// std r8,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f0,80(r1)
	ctx.f0.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// std r6,80(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 80, ctx.r6.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f12,f13
	ctx.fpscr.DisableFlushMode();
	ctx.f12.f64 = f64(ctx.f13.s64);
	// fcfid f11,f0
	ctx.f11.f64 = f64(ctx.f0.s64);
	// frsp f13,f12
	ctx.f13.f64 = f64(f32(ctx.f12.f64));
	// stfs f13,132(r31)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r31.u32 + 132, temp.u32);
	// frsp f12,f11
	ctx.f12.f64 = f64(f32(ctx.f11.f64));
	// stfs f12,136(r31)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r31.u32 + 136, temp.u32);
	// beq cr6,0x82538ee8
	if (ctx.cr6.eq) goto loc_82538EE8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lfs f0,13176(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 13176);
	ctx.f0.f64 = f64(temp.f32);
	// b 0x82538ef0
	goto loc_82538EF0;
loc_82538EE8:
	// lis r11,-32255
	ctx.r11.s64 = -2113863680;
	// lfs f0,-16096(r11)
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + -16096);
	ctx.f0.f64 = f64(temp.f32);
loc_82538EF0:
	// fdivs f13,f13,f12
	ctx.f13.f64 = f64(f32(ctx.f13.f64 / ctx.f12.f64));
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,12
	ctx.r3.s64 = 12;
	// addi r29,r31,60
	ctx.r29.s64 = ctx.r31.s64 + 60;
	// fdivs f12,f0,f13
	ctx.f12.f64 = f64(f32(ctx.f0.f64 / ctx.f13.f64));
	// stfs f12,140(r31)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r31.u32 + 140, temp.u32);
	// bl 0x8242ba58
	ctx.lr = 0x82538F14;
	sub_8242BA58(ctx, base);
	// addic r10,r3,-1
	ctx.xer.ca = ctx.r3.u32 > 0;
	ctx.r10.s64 = ctx.r3.s64 + -1;
	// lis r11,-32761
	ctx.r11.s64 = -2147024896;
	// stw r3,60(r31)
	REX_STORE_U32(ctx.r31.u32 + 60, ctx.r3.u32);
	// subfe r8,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r8.u64 = ~ctx.r9.u64 + ctx.r9.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// ori r30,r11,14
	ctx.r30.u64 = ctx.r11.u64 | 14;
	// and r3,r8,r30
	ctx.r3.u64 = ctx.r8.u64 & ctx.r30.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82538fdc
	if (ctx.cr6.lt) goto loc_82538FDC;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,0(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8242c998
	ctx.lr = 0x82538F48;
	sub_8242C998(ctx, base);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r11,4
	ctx.r11.s64 = 4;
	// sth r28,0(r3)
	REX_STORE_U16(ctx.r3.u32 + 0, ctx.r28.u16);
	// li r9,3
	ctx.r9.s64 = 3;
	// sth r10,2(r3)
	REX_STORE_U16(ctx.r3.u32 + 2, ctx.r10.u16);
	// li r8,5
	ctx.r8.s64 = 5;
	// sth r11,8(r3)
	REX_STORE_U16(ctx.r3.u32 + 8, ctx.r11.u16);
	// li r7,2
	ctx.r7.s64 = 2;
	// sth r9,6(r3)
	REX_STORE_U16(ctx.r3.u32 + 6, ctx.r9.u16);
	// sth r8,10(r3)
	REX_STORE_U16(ctx.r3.u32 + 10, ctx.r8.u16);
	// sth r7,4(r3)
	REX_STORE_U16(ctx.r3.u32 + 4, ctx.r7.u16);
	// lwz r3,0(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// bl 0x8242bb08
	ctx.lr = 0x82538F7C;
	sub_8242BB08(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,120
	ctx.r3.s64 = 120;
	// bl 0x8242b980
	ctx.lr = 0x82538F8C;
	sub_8242B980(ctx, base);
	// addic r6,r3,-1
	ctx.xer.ca = ctx.r3.u32 > 0;
	ctx.r6.s64 = ctx.r3.s64 + -1;
	// stw r3,64(r31)
	REX_STORE_U32(ctx.r31.u32 + 64, ctx.r3.u32);
	// subfe r4,r5,r5
	temp.u8 = (~ctx.r5.u32 + ctx.r5.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r5.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r4.u64 = ~ctx.r5.u64 + ctx.r5.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// and r3,r4,r30
	ctx.r3.u64 = ctx.r4.u64 & ctx.r30.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82538fdc
	if (ctx.cr6.lt) goto loc_82538FDC;
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// addi r3,r11,25980
	ctx.r3.s64 = ctx.r11.s64 + 25980;
	// bl 0x82430b78
	ctx.lr = 0x82538FB0;
	sub_82430B78(ctx, base);
	// addic r10,r3,-1
	ctx.xer.ca = ctx.r3.u32 > 0;
	ctx.r10.s64 = ctx.r3.s64 + -1;
	// stw r3,68(r31)
	REX_STORE_U32(ctx.r31.u32 + 68, ctx.r3.u32);
	// subfe r8,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + ctx.xer.ca < ctx.xer.ca);
	ctx.r8.u64 = ~ctx.r9.u64 + ctx.r9.u64 + ctx.xer.ca;
	ctx.xer.ca = temp.u8;
	// and r3,r8,r30
	ctx.r3.u64 = ctx.r8.u64 & ctx.r30.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x82538fdc
	if (ctx.cr6.lt) goto loc_82538FDC;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,96(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 96);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82538FDC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_82538FDC:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82540988) {
	REX_FUNC_PROLOGUE();
	// lwz r11,552(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 552);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplwi cr6,r11,11
	ctx.cr6.Compare<u32>(ctx.r11.u32, 11, ctx.xer);
	// bgt cr6,0x82540aa0
	if (ctx.cr6.gt) goto loc_82540AA0;
	// lis r12,-32172
	ctx.r12.s64 = -2108424192;
	// rlwinm r0,r11,2,0,29
	ctx.r0.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r12,r12,2484
	ctx.r12.s64 = ctx.r12.s64 + 2484;
	// lwzx r0,r12,r0
	ctx.r0.u64 = REX_LOAD_U32(ctx.r12.u32 + ctx.r0.u32);
	// mtctr r0
	ctx.ctr.u64 = ctx.r0.u64;
	// bctr 
	switch (ctx.r11.u32) {
	case 0:
		goto loc_82540A2C;
	case 1:
		goto loc_82540A3C;
	case 2:
		goto loc_82540A4C;
	case 3:
		goto loc_82540A58;
	case 4:
		goto loc_82540A64;
	case 5:
		goto loc_82540A70;
	case 6:
		goto loc_82540A88;
	case 7:
		goto loc_82540A94;
	case 8:
		goto loc_825409E4;
	case 9:
		goto loc_825409F4;
	case 10:
		goto loc_82540A7C;
	case 11:
		goto loc_82540A04;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_825409E4:
	// lis r11,22101
	ctx.r11.s64 = 1448411136;
	// li r10,12
	ctx.r10.s64 = 12;
	// ori r11,r11,22857
	ctx.r11.u64 = ctx.r11.u64 | 22857;
	// b 0x82540a10
	goto loc_82540A10;
loc_825409F4:
	// lis r11,12338
	ctx.r11.s64 = 808583168;
	// li r10,12
	ctx.r10.s64 = 12;
	// ori r11,r11,13385
	ctx.r11.u64 = ctx.r11.u64 | 13385;
	// b 0x82540a10
	goto loc_82540A10;
loc_82540A04:
	// lis r11,12849
	ctx.r11.s64 = 842072064;
	// li r10,12
	ctx.r10.s64 = 12;
loc_82540A0C:
	// ori r11,r11,22105
	ctx.r11.u64 = ctx.r11.u64 | 22105;
loc_82540A10:
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82540a1c
	if (ctx.cr6.eq) goto loc_82540A1C;
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r11.u32);
loc_82540A1C:
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x82540a28
	if (ctx.cr6.eq) goto loc_82540A28;
	// sth r10,0(r5)
	REX_STORE_U16(ctx.r5.u32 + 0, ctx.r10.u16);
loc_82540A28:
	// blr 
	return;
loc_82540A2C:
	// lis r11,12889
	ctx.r11.s64 = 844693504;
	// li r10,16
	ctx.r10.s64 = 16;
	// ori r11,r11,21849
	ctx.r11.u64 = ctx.r11.u64 | 21849;
	// b 0x82540a10
	goto loc_82540A10;
loc_82540A3C:
	// lis r11,22870
	ctx.r11.s64 = 1498808320;
	// li r10,16
	ctx.r10.s64 = 16;
	// ori r11,r11,22869
	ctx.r11.u64 = ctx.r11.u64 | 22869;
	// b 0x82540a10
	goto loc_82540A10;
loc_82540A4C:
	// lis r11,21849
	ctx.r11.s64 = 1431896064;
	// li r10,16
	ctx.r10.s64 = 16;
	// b 0x82540a0c
	goto loc_82540A0C;
loc_82540A58:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,24
	ctx.r10.s64 = 24;
	// b 0x82540a10
	goto loc_82540A10;
loc_82540A64:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,16
	ctx.r10.s64 = 16;
	// b 0x82540a10
	goto loc_82540A10;
loc_82540A70:
	// li r11,3
	ctx.r11.s64 = 3;
	// li r10,16
	ctx.r10.s64 = 16;
	// b 0x82540a10
	goto loc_82540A10;
loc_82540A7C:
	// li r11,3
	ctx.r11.s64 = 3;
	// li r10,12
	ctx.r10.s64 = 12;
	// b 0x82540a10
	goto loc_82540A10;
loc_82540A88:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,32
	ctx.r10.s64 = 32;
	// b 0x82540a10
	goto loc_82540A10;
loc_82540A94:
	// li r11,0
	ctx.r11.s64 = 0;
	// li r10,8
	ctx.r10.s64 = 8;
	// b 0x82540a10
	goto loc_82540A10;
loc_82540AA0:
	// lis r3,-32761
	ctx.r3.s64 = -2147024896;
	// ori r3,r3,87
	ctx.r3.u64 = ctx.r3.u64 | 87;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825467F0) {
	REX_FUNC_PROLOGUE();
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r3,196
	ctx.r3.s64 = ctx.r3.s64 + 196;
	// b 0x8274cb04
	REX_MUSTTAIL return __imp__KeWaitForSingleObject(ctx, base);
}

DEFINE_REX_FUNC(sub_825468D0) {
	REX_FUNC_PROLOGUE();
	// lwz r11,212(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 212);
	// stw r4,212(r3)
	REX_STORE_U32(ctx.r3.u32 + 212, ctx.r4.u32);
	// cmpw cr6,r11,r4
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r4.s32, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// lwz r11,64(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 64);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beqlr cr6
	if (ctx.cr6.eq) return;
	// lwz r3,80(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 80);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctr 
	REX_TAIL_INDIRECT_FUNC(ctx.ctr.u32);
}

DEFINE_REX_FUNC(sub_825494C0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405048
	ctx.lr = 0x825494C8;
	__savegprlr_28(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r3,44(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r30,r5
	ctx.r30.u64 = ctx.r5.u64;
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x825494f0
	if (ctx.cr6.eq) goto loc_825494F0;
	// lis r4,8332
	ctx.r4.s64 = 546045952;
	// ori r4,r4,32770
	ctx.r4.u64 = ctx.r4.u64 | 32770;
	// bl 0x8241b3a0
	ctx.lr = 0x825494F0;
	sub_8241B3A0(ctx, base);
loc_825494F0:
	// lwz r3,88(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 88);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82549500
	if (ctx.cr6.eq) goto loc_82549500;
	// bl 0x8241b2c0
	ctx.lr = 0x82549500;
	sub_8241B2C0(ctx, base);
loc_82549500:
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,76(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 76);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82549514;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// bne cr6,0x82549554
	if (!ctx.cr6.eq) goto loc_82549554;
	// lis r4,8332
	ctx.r4.s64 = 546045952;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// ori r4,r4,32770
	ctx.r4.u64 = ctx.r4.u64 | 32770;
	// bl 0x8241b308
	ctx.lr = 0x82549530;
	sub_8241B308(ctx, base);
	// stw r3,44(r31)
	REX_STORE_U32(ctx.r31.u32 + 44, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82549544
	if (ctx.cr6.eq) goto loc_82549544;
	// stw r3,48(r31)
	REX_STORE_U32(ctx.r31.u32 + 48, ctx.r3.u32);
	// b 0x82549558
	goto loc_82549558;
loc_82549544:
	// lis r3,-32761
	ctx.r3.s64 = -2147024896;
	// ori r3,r3,14
	ctx.r3.u64 = ctx.r3.u64 | 14;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
loc_82549554:
	// stw r29,48(r31)
	REX_STORE_U32(ctx.r31.u32 + 48, ctx.r29.u32);
loc_82549558:
	// stw r30,52(r31)
	REX_STORE_U32(ctx.r31.u32 + 52, ctx.r30.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8241c308
	ctx.lr = 0x82549570;
	sub_8241C308(ctx, base);
	// stw r3,88(r31)
	REX_STORE_U32(ctx.r31.u32 + 88, ctx.r3.u32);
	// cmplwi cr6,r3,0
	ctx.cr6.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne cr6,0x825495a8
	if (!ctx.cr6.eq) goto loc_825495A8;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r10,32(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 32);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x82549590;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82549338
	ctx.lr = 0x8254959C;
	sub_82549338(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
loc_825495A8:
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405098
	__restgprlr_28(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82553540) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405030
	ctx.lr = 0x82553548;
	__savegprlr_22(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r24,28(r3)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// li r25,0
	ctx.r25.s64 = 0;
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// stw r25,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r25.u32);
	// addi r22,r4,-24
	ctx.r22.s64 = ctx.r4.s64 + -24;
	// stw r25,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r25.u32);
	// stw r25,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r25.u32);
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// lwz r3,0(r24)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r24.u32 + 0);
	// stw r22,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r22.u32);
	// sth r25,82(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 82, ctx.r25.u16);
	// sth r25,80(r1)
	REX_STACK_STORE_U16(ctx.r1.u32 + 80, ctx.r25.u16);
	// lwz r11,12(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x82553588;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x825539d8
	if (ctx.cr6.lt) goto loc_825539D8;
	// cmplwi cr6,r22,20
	ctx.cr6.Compare<u32>(ctx.r22.u32, 20, ctx.xer);
	// bge cr6,0x825535b0
	if (!ctx.cr6.lt) goto loc_825535B0;
loc_8255359C:
	// lis r31,-32688
	ctx.r31.s64 = -2142240768;
	// ori r31,r31,12
	ctx.r31.u64 = ctx.r31.u64 | 12;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82405080
	__restgprlr_22(ctx, base);
	return;
loc_825535B0:
	// addi r7,r1,92
	ctx.r7.s64 = ctx.r1.s64 + 92;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82551038
	ctx.lr = 0x825535C8;
	sub_82551038(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x825539d8
	if (ctx.cr6.lt) goto loc_825539D8;
	// addi r7,r1,92
	ctx.r7.s64 = ctx.r1.s64 + 92;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,82
	ctx.r4.s64 = ctx.r1.s64 + 82;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82550b50
	ctx.lr = 0x825535EC;
	sub_82550B50(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x825539d8
	if (ctx.cr6.lt) goto loc_825539D8;
	// addi r7,r1,92
	ctx.r7.s64 = ctx.r1.s64 + 92;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82550b50
	ctx.lr = 0x82553610;
	sub_82550B50(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x825539d8
	if (ctx.cr6.lt) goto loc_825539D8;
	// lwz r11,4(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 4);
	// li r28,20
	ctx.r28.s64 = 20;
	// lhz r10,50(r11)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r11.u32 + 50);
	// extsh r9,r10
	ctx.r9.s64 = ctx.r10.s16;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bgt cr6,0x8255359c
	if (ctx.cr6.gt) goto loc_8255359C;
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// lwz r3,224(r24)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r24.u32 + 224);
	// li r5,12
	ctx.r5.s64 = 12;
	// li r4,11
	ctx.r4.s64 = 11;
	// bl 0x82549b60
	ctx.lr = 0x82553648;
	sub_82549B60(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x825539d8
	if (ctx.cr6.lt) goto loc_825539D8;
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// lhz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 80);
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// mr r27,r10
	ctx.r27.u64 = ctx.r10.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// stw r25,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r25.u32);
	// stw r25,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r25.u32);
	// stw r25,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r25.u32);
	// lwz r8,4(r24)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r24.u32 + 4);
	// lwz r7,84(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// stw r7,84(r8)
	REX_STORE_U32(ctx.r8.u32 + 84, ctx.r7.u32);
	// lwz r6,84(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// sth r10,2(r6)
	REX_STORE_U16(ctx.r6.u32 + 2, ctx.r10.u16);
	// beq cr6,0x825537d4
	if (ctx.cr6.eq) goto loc_825537D4;
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// rlwinm r30,r10,3,0,28
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// li r4,11
	ctx.r4.s64 = 11;
	// lwz r3,224(r24)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r24.u32 + 224);
	// addi r6,r11,4
	ctx.r6.s64 = ctx.r11.s64 + 4;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x82549b60
	ctx.lr = 0x825536A8;
	sub_82549B60(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x825539d8
	if (ctx.cr6.lt) goto loc_825539D8;
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// bl 0x824061f0
	ctx.lr = 0x825536C8;
	sub_824061F0(ctx, base);
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// mr r26,r25
	ctx.r26.u64 = ctx.r25.u64;
	// cmpwi cr6,r27,0
	ctx.cr6.Compare<i32>(ctx.r27.s32, 0, ctx.xer);
	// lwz r30,4(r11)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// ble cr6,0x825537d8
	if (!ctx.cr6.gt) goto loc_825537D8;
loc_825536DC:
	// addi r29,r28,2
	ctx.r29.s64 = ctx.r28.s64 + 2;
	// cmplw cr6,r29,r22
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r22.u32, ctx.xer);
	// bgt cr6,0x8255359c
	if (ctx.cr6.gt) goto loc_8255359C;
	// addi r7,r1,92
	ctx.r7.s64 = ctx.r1.s64 + 92;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82550b50
	ctx.lr = 0x82553700;
	sub_82550B50(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x825539d8
	if (ctx.cr6.lt) goto loc_825539D8;
	// lhz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r30.u32 + 0);
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x825537c4
	if (ctx.cr6.eq) goto loc_825537C4;
	// addi r29,r30,4
	ctx.r29.s64 = ctx.r30.s64 + 4;
	// lwz r3,224(r24)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r24.u32 + 224);
	// rlwinm r5,r11,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// li r4,11
	ctx.r4.s64 = 11;
	// bl 0x82549b60
	ctx.lr = 0x82553734;
	sub_82549B60(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x825539d8
	if (ctx.cr6.lt) goto loc_825539D8;
	// lhz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r30.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,0(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// rotlwi r5,r11,1
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// bl 0x824061f0
	ctx.lr = 0x82553754;
	sub_824061F0(ctx, base);
	// lhz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r30.u32 + 0);
	// rotlwi r5,r10,1
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// add r28,r28,r5
	ctx.r28.u64 = ctx.r28.u64 + ctx.r5.u64;
	// cmplw cr6,r28,r22
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r22.u32, ctx.xer);
	// bgt cr6,0x8255359c
	if (ctx.cr6.gt) goto loc_8255359C;
	// addi r8,r1,92
	ctx.r8.s64 = ctx.r1.s64 + 92;
	// lwz r4,0(r29)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x825511e8
	ctx.lr = 0x82553780;
	sub_825511E8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x825539d8
	if (ctx.cr6.lt) goto loc_825539D8;
	// lwz r11,76(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 76);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x825537c4
	if (ctx.cr6.eq) goto loc_825537C4;
	// lhz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r30.u32 + 0);
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x825537c4
	if (!ctx.cr6.gt) goto loc_825537C4;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// addi r11,r10,-1
	ctx.r11.s64 = ctx.r10.s64 + -1;
loc_825537B0:
	// lbz r10,2(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 2);
	// lbz r9,1(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// stb r10,1(r11)
	REX_STORE_U8(ctx.r11.u32 + 1, ctx.r10.u8);
	// stbu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	REX_STORE_U8(ea, ctx.r9.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x825537b0
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825537B0;
loc_825537C4:
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// addi r30,r30,8
	ctx.r30.s64 = ctx.r30.s64 + 8;
	// cmpw cr6,r26,r27
	ctx.cr6.Compare<i32>(ctx.r26.s32, ctx.r27.s32, ctx.xer);
	// blt cr6,0x825536dc
	if (ctx.cr6.lt) goto loc_825536DC;
loc_825537D4:
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
loc_825537D8:
	// lhz r10,82(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 82);
	// mr r26,r10
	ctx.r26.u64 = ctx.r10.u64;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// sth r10,0(r11)
	REX_STORE_U16(ctx.r11.u32 + 0, ctx.r10.u16);
	// beq cr6,0x82553984
	if (ctx.cr6.eq) goto loc_82553984;
	// rlwinm r11,r10,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// li r4,11
	ctx.r4.s64 = 11;
	// lwz r3,224(r24)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r24.u32 + 224);
	// add r9,r26,r11
	ctx.r9.u64 = ctx.r26.u64 + ctx.r11.u64;
	// addi r6,r10,8
	ctx.r6.s64 = ctx.r10.s64 + 8;
	// rlwinm r30,r9,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// bl 0x82549b60
	ctx.lr = 0x82553810;
	sub_82549B60(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x825539d8
	if (ctx.cr6.lt) goto loc_825539D8;
	// lwz r11,84(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,8(r11)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// bl 0x824061f0
	ctx.lr = 0x82553830;
	sub_824061F0(ctx, base);
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// lwz r27,8(r10)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// ble cr6,0x82553984
	if (!ctx.cr6.gt) goto loc_82553984;
loc_82553840:
	// addi r30,r28,8
	ctx.r30.s64 = ctx.r28.s64 + 8;
	// cmplw cr6,r30,r22
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r22.u32, ctx.xer);
	// bgt cr6,0x8255359c
	if (ctx.cr6.gt) goto loc_8255359C;
	// addi r7,r1,92
	ctx.r7.s64 = ctx.r1.s64 + 92;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82550cd0
	ctx.lr = 0x82553864;
	sub_82550CD0(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x825539d8
	if (ctx.cr6.lt) goto loc_825539D8;
	// addi r7,r1,92
	ctx.r7.s64 = ctx.r1.s64 + 92;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r27,4
	ctx.r4.s64 = ctx.r27.s64 + 4;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82550b50
	ctx.lr = 0x82553888;
	sub_82550B50(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x825539d8
	if (ctx.cr6.lt) goto loc_825539D8;
	// addi r29,r27,6
	ctx.r29.s64 = ctx.r27.s64 + 6;
	// addi r7,r1,92
	ctx.r7.s64 = ctx.r1.s64 + 92;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x82550b50
	ctx.lr = 0x825538B0;
	sub_82550B50(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x825539d8
	if (ctx.cr6.lt) goto loc_825539D8;
	// lhz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r29.u32 + 0);
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82553974
	if (ctx.cr6.eq) goto loc_82553974;
	// addi r30,r27,8
	ctx.r30.s64 = ctx.r27.s64 + 8;
	// lwz r3,224(r24)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r24.u32 + 224);
	// rlwinm r5,r11,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// li r4,11
	ctx.r4.s64 = 11;
	// bl 0x82549b60
	ctx.lr = 0x825538E4;
	sub_82549B60(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x825539d8
	if (ctx.cr6.lt) goto loc_825539D8;
	// lhz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r29.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// rotlwi r5,r11,1
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 1);
	// bl 0x824061f0
	ctx.lr = 0x82553904;
	sub_824061F0(ctx, base);
	// lhz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r29.u32 + 0);
	// rotlwi r5,r10,1
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// add r28,r28,r5
	ctx.r28.u64 = ctx.r28.u64 + ctx.r5.u64;
	// cmplw cr6,r28,r22
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r22.u32, ctx.xer);
	// bgt cr6,0x8255359c
	if (ctx.cr6.gt) goto loc_8255359C;
	// addi r8,r1,92
	ctx.r8.s64 = ctx.r1.s64 + 92;
	// lwz r4,0(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r3,r23
	ctx.r3.u64 = ctx.r23.u64;
	// bl 0x825511e8
	ctx.lr = 0x82553930;
	sub_825511E8(ctx, base);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x825539d8
	if (ctx.cr6.lt) goto loc_825539D8;
	// lwz r11,76(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 76);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82553974
	if (ctx.cr6.eq) goto loc_82553974;
	// lhz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r29.u32 + 0);
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82553974
	if (!ctx.cr6.gt) goto loc_82553974;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// addi r11,r10,-1
	ctx.r11.s64 = ctx.r10.s64 + -1;
loc_82553960:
	// lbz r10,2(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 2);
	// lbz r9,1(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 1);
	// stb r10,1(r11)
	REX_STORE_U8(ctx.r11.u32 + 1, ctx.r10.u8);
	// stbu r9,2(r11)
	ea = 2 + ctx.r11.u32;
	REX_STORE_U8(ea, ctx.r9.u8);
	ctx.r11.u32 = ea;
	// bdnz 0x82553960
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82553960;
loc_82553974:
	// addi r25,r25,1
	ctx.r25.s64 = ctx.r25.s64 + 1;
	// addi r27,r27,12
	ctx.r27.s64 = ctx.r27.s64 + 12;
	// cmpw cr6,r25,r26
	ctx.cr6.Compare<i32>(ctx.r25.s32, ctx.r26.s32, ctx.xer);
	// blt cr6,0x82553840
	if (ctx.cr6.lt) goto loc_82553840;
loc_82553984:
	// lwz r11,4(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 4);
	// lhz r10,50(r11)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r11.u32 + 50);
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// sth r9,50(r11)
	REX_STORE_U16(ctx.r11.u32 + 50, ctx.r9.u16);
	// lwz r7,88(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// subf r6,r7,r22
	ctx.r6.u64 = ctx.r22.u64 - ctx.r7.u64;
	// subf. r30,r28,r6
	ctx.r30.u64 = ctx.r6.u64 - ctx.r28.u64;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// beq 0x825539d8
	if (ctx.cr0.eq) goto loc_825539D8;
	// lwz r11,0(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r11
	ctx.r3.u64 = ctx.r11.u64;
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 20);
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// bctrl 
	ctx.lr = 0x825539BC;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// blt cr6,0x825539d8
	if (ctx.cr6.lt) goto loc_825539D8;
	// ld r11,8(r24)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r24.u32 + 8);
	// clrldi r10,r30,32
	ctx.r10.u64 = ctx.r30.u64 & 0xFFFFFFFF;
	// add r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 + ctx.r11.u64;
	// std r11,8(r24)
	REX_STORE_U64(ctx.r24.u32 + 8, ctx.r11.u64);
loc_825539D8:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82405080
	__restgprlr_22(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82583B60) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405034
	ctx.lr = 0x82583B68;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r25,276(r1)
	ctx.r25.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 276);
	// mr r24,r4
	ctx.r24.u64 = ctx.r4.u64;
	// mr r23,r5
	ctx.r23.u64 = ctx.r5.u64;
	// mr r30,r7
	ctx.r30.u64 = ctx.r7.u64;
	// mr r31,r8
	ctx.r31.u64 = ctx.r8.u64;
	// mr r26,r10
	ctx.r26.u64 = ctx.r10.u64;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// ble cr6,0x82583bbc
	if (!ctx.cr6.gt) goto loc_82583BBC;
	// lwz r7,260(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 260);
	// mr r29,r6
	ctx.r29.u64 = ctx.r6.u64;
	// subf r27,r6,r3
	ctx.r27.u64 = ctx.r3.u64 - ctx.r6.u64;
	// mr r28,r9
	ctx.r28.u64 = ctx.r9.u64;
loc_82583B9C:
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// add r4,r27,r29
	ctx.r4.u64 = ctx.r27.u64 + ctx.r29.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x825835e0
	ctx.lr = 0x82583BB0;
	sub_825835E0(ctx, base);
	// addic. r28,r28,-1
	ctx.xer.ca = ctx.r28.u32 > 0;
	ctx.r28.s64 = ctx.r28.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r28.s32, 0, ctx.xer);
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// bne 0x82583b9c
	if (!ctx.cr0.eq) goto loc_82583B9C;
loc_82583BBC:
	// lwz r26,244(r1)
	ctx.r26.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 244);
	// lwz r7,268(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 268);
	// lwz r27,252(r1)
	ctx.r27.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 252);
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// ble cr6,0x82583c28
	if (!ctx.cr6.gt) goto loc_82583C28;
	// mr r29,r26
	ctx.r29.u64 = ctx.r26.u64;
	// subf r28,r30,r24
	ctx.r28.u64 = ctx.r24.u64 - ctx.r30.u64;
loc_82583BD8:
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// add r4,r28,r30
	ctx.r4.u64 = ctx.r28.u64 + ctx.r30.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x825835e0
	ctx.lr = 0x82583BEC;
	sub_825835E0(ctx, base);
	// addic. r29,r29,-1
	ctx.xer.ca = ctx.r29.u32 > 0;
	ctx.r29.s64 = ctx.r29.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r29.s32, 0, ctx.xer);
	// addi r30,r30,1
	ctx.r30.s64 = ctx.r30.s64 + 1;
	// bne 0x82583bd8
	if (!ctx.cr0.eq) goto loc_82583BD8;
	// cmpwi cr6,r26,0
	ctx.cr6.Compare<i32>(ctx.r26.s32, 0, ctx.xer);
	// ble cr6,0x82583c28
	if (!ctx.cr6.gt) goto loc_82583C28;
	// mr r30,r26
	ctx.r30.u64 = ctx.r26.u64;
	// subf r29,r31,r23
	ctx.r29.u64 = ctx.r23.u64 - ctx.r31.u64;
loc_82583C08:
	// mr r6,r27
	ctx.r6.u64 = ctx.r27.u64;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// add r4,r29,r31
	ctx.r4.u64 = ctx.r29.u64 + ctx.r31.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x825835e0
	ctx.lr = 0x82583C1C;
	sub_825835E0(ctx, base);
	// addic. r30,r30,-1
	ctx.xer.ca = ctx.r30.u32 > 0;
	ctx.r30.s64 = ctx.r30.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r30.s32, 0, ctx.xer);
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// bne 0x82583c08
	if (!ctx.cr0.eq) goto loc_82583C08;
loc_82583C28:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82405084
	__restgprlr_23(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82587158) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405034
	ctx.lr = 0x82587160;
	__savegprlr_23(ctx, base);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,0(r3)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r29,r4
	ctx.r29.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
	// mr r28,r6
	ctx.r28.u64 = ctx.r6.u64;
	// mr r26,r8
	ctx.r26.u64 = ctx.r8.u64;
	// mr r25,r9
	ctx.r25.u64 = ctx.r9.u64;
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r24,r10
	ctx.r24.u64 = ctx.r10.u64;
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// lwz r30,16(r11)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// blt cr6,0x825872d8
	if (ctx.cr6.lt) goto loc_825872D8;
	// cmpwi cr6,r5,0
	ctx.cr6.Compare<i32>(ctx.r5.s32, 0, ctx.xer);
	// blt cr6,0x825872d8
	if (ctx.cr6.lt) goto loc_825872D8;
	// cmpwi cr6,r6,1
	ctx.cr6.Compare<i32>(ctx.r6.s32, 1, ctx.xer);
	// blt cr6,0x825872d8
	if (ctx.cr6.lt) goto loc_825872D8;
	// cmpwi cr6,r7,1
	ctx.cr6.Compare<i32>(ctx.r7.s32, 1, ctx.xer);
	// blt cr6,0x825872d8
	if (ctx.cr6.lt) goto loc_825872D8;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// blt cr6,0x825872d8
	if (ctx.cr6.lt) goto loc_825872D8;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// blt cr6,0x825872d8
	if (ctx.cr6.lt) goto loc_825872D8;
	// cmpwi cr6,r10,1
	ctx.cr6.Compare<i32>(ctx.r10.s32, 1, ctx.xer);
	// blt cr6,0x825872d8
	if (ctx.cr6.lt) goto loc_825872D8;
	// lwz r23,244(r1)
	ctx.r23.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 244);
	// cmpwi cr6,r23,1
	ctx.cr6.Compare<i32>(ctx.r23.s32, 1, ctx.xer);
	// blt cr6,0x825872d8
	if (ctx.cr6.lt) goto loc_825872D8;
	// lwz r11,36(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 36);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bgt cr6,0x825871dc
	if (ctx.cr6.gt) goto loc_825871DC;
	// neg r11,r11
	ctx.r11.s64 = static_cast<i64>(-ctx.r11.u64);
loc_825871DC:
	// add r10,r29,r28
	ctx.r10.u64 = ctx.r29.u64 + ctx.r28.u64;
	// cmpw cr6,r10,r11
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r11.s32, ctx.xer);
	// bgt cr6,0x825872d8
	if (ctx.cr6.gt) goto loc_825872D8;
	// lwz r11,40(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 40);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bgt cr6,0x825871f8
	if (ctx.cr6.gt) goto loc_825871F8;
	// neg r11,r11
	ctx.r11.s64 = static_cast<i64>(-ctx.r11.u64);
loc_825871F8:
	// add r10,r27,r7
	ctx.r10.u64 = ctx.r27.u64 + ctx.r7.u64;
	// cmpw cr6,r10,r11
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r11.s32, ctx.xer);
	// bgt cr6,0x825872d8
	if (ctx.cr6.gt) goto loc_825872D8;
	// lwz r11,44(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 44);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bgt cr6,0x82587214
	if (ctx.cr6.gt) goto loc_82587214;
	// neg r11,r11
	ctx.r11.s64 = static_cast<i64>(-ctx.r11.u64);
loc_82587214:
	// add r10,r26,r24
	ctx.r10.u64 = ctx.r26.u64 + ctx.r24.u64;
	// cmpw cr6,r10,r11
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r11.s32, ctx.xer);
	// bgt cr6,0x825872d8
	if (ctx.cr6.gt) goto loc_825872D8;
	// lwz r11,48(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 48);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bgt cr6,0x82587230
	if (ctx.cr6.gt) goto loc_82587230;
	// neg r11,r11
	ctx.r11.s64 = static_cast<i64>(-ctx.r11.u64);
loc_82587230:
	// add r10,r25,r23
	ctx.r10.u64 = ctx.r25.u64 + ctx.r23.u64;
	// cmpw cr6,r10,r11
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r11.s32, ctx.xer);
	// bgt cr6,0x825872d8
	if (ctx.cr6.gt) goto loc_825872D8;
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// lwz r6,296(r31)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r31.u32 + 296);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82585c28
	ctx.lr = 0x82587250;
	sub_82585C28(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x825872d8
	if (!ctx.cr6.eq) goto loc_825872D8;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82585c28
	ctx.lr = 0x82587268;
	sub_82585C28(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x825872d8
	if (!ctx.cr6.eq) goto loc_825872D8;
	// mr r5,r27
	ctx.r5.u64 = ctx.r27.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82585c28
	ctx.lr = 0x82587280;
	sub_82585C28(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x825872d8
	if (!ctx.cr6.eq) goto loc_825872D8;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82585c28
	ctx.lr = 0x82587298;
	sub_82585C28(ctx, base);
	// cmpwi cr6,r3,0
	ctx.cr6.Compare<i32>(ctx.r3.s32, 0, ctx.xer);
	// bne cr6,0x825872d8
	if (!ctx.cr6.eq) goto loc_825872D8;
	// stw r29,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r29.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r27,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r27.u32);
	// stw r26,20(r31)
	REX_STORE_U32(ctx.r31.u32 + 20, ctx.r26.u32);
	// stw r25,24(r31)
	REX_STORE_U32(ctx.r31.u32 + 24, ctx.r25.u32);
	// stw r28,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r28.u32);
	// stw r7,16(r31)
	REX_STORE_U32(ctx.r31.u32 + 16, ctx.r7.u32);
	// stw r24,28(r31)
	REX_STORE_U32(ctx.r31.u32 + 28, ctx.r24.u32);
	// stw r23,32(r31)
	REX_STORE_U32(ctx.r31.u32 + 32, ctx.r23.u32);
	// bl 0x82585f60
	ctx.lr = 0x825872C8;
	sub_82585F60(ctx, base);
	// cntlzw r11,r3
	ctx.r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82405084
	__restgprlr_23(ctx, base);
	return;
loc_825872D8:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82405084
	__restgprlr_23(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82596AF0) {
	REX_FUNC_PROLOGUE();
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405010
	ctx.lr = 0x82596AF8;
	__savegprlr_14(ctx, base);
	// lhz r11,50(r4)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r4.u32 + 50);
	// mr r27,r7
	ctx.r27.u64 = ctx.r7.u64;
	// stw r7,52(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 52, ctx.r7.u32);
	// li r29,0
	ctx.r29.s64 = 0;
	// rlwinm r28,r11,31,1,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// lwz r3,1316(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 1316);
	// rlwinm r8,r11,1,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFC;
	// lwz r30,1312(r4)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r4.u32 + 1312);
	// mullw r10,r28,r6
	ctx.r10.s64 = static_cast<i64>(ctx.r28.s32) * static_cast<i64>(ctx.r6.s32);
	// stw r4,28(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 28, ctx.r4.u32);
	// stw r28,-168(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -168, ctx.r28.u32);
	// rlwinm r5,r10,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// mullw r9,r8,r6
	ctx.r9.s64 = static_cast<i64>(ctx.r8.s32) * static_cast<i64>(ctx.r6.s32);
	// add r7,r10,r5
	ctx.r7.u64 = ctx.r10.u64 + ctx.r5.u64;
	// rlwinm r31,r10,3,0,28
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r5,r7,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// cmplwi cr6,r6,0
	ctx.cr6.Compare<u32>(ctx.r6.u32, 0, ctx.xer);
	// add r18,r3,r5
	ctx.r18.u64 = ctx.r3.u64 + ctx.r5.u64;
	// add r17,r30,r31
	ctx.r17.u64 = ctx.r30.u64 + ctx.r31.u64;
	// mr r5,r9
	ctx.r5.u64 = ctx.r9.u64;
	// add r3,r9,r11
	ctx.r3.u64 = ctx.r9.u64 + ctx.r11.u64;
	// beq cr6,0x82596b68
	if (ctx.cr6.eq) goto loc_82596B68;
	// addi r9,r6,-1
	ctx.r9.s64 = ctx.r6.s64 + -1;
	// rlwinm r11,r28,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 1) & 0xFFFFFFFE;
	// mullw r9,r9,r8
	ctx.r9.s64 = static_cast<i64>(ctx.r9.s32) * static_cast<i64>(ctx.r8.s32);
	// add r8,r9,r11
	ctx.r8.u64 = ctx.r9.u64 + ctx.r11.u64;
	// stw r8,-224(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -224, ctx.r8.u32);
	// rotlwi r29,r8,0
	ctx.r29.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
loc_82596B68:
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// stw r6,-192(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -192, ctx.r6.u32);
	// cmplw cr6,r6,r27
	ctx.cr6.Compare<u32>(ctx.r6.u32, ctx.r27.u32, ctx.xer);
	// bge cr6,0x825970fc
	if (!ctx.cr6.lt) goto loc_825970FC;
	// lis r11,-32130
	ctx.r11.s64 = -2105671680;
	// rlwinm r10,r28,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r11,r11,28616
	ctx.r11.s64 = ctx.r11.s64 + 28616;
	// b 0x82596b90
	goto loc_82596B90;
loc_82596B88:
	// lwz r3,-196(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -196);
	// lwz r5,-200(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -200);
loc_82596B90:
	// lwz r8,-192(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -192);
	// cmplwi cr6,r28,0
	ctx.cr6.Compare<u32>(ctx.r28.u32, 0, ctx.xer);
	// cntlzw r7,r8
	ctx.r7.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm r7,r7,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// stw r7,-188(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -188, ctx.r7.u32);
	// beq cr6,0x825970c0
	if (ctx.cr6.eq) goto loc_825970C0;
	// addi r8,r7,-1
	ctx.r8.s64 = ctx.r7.s64 + -1;
	// mtctr r28
	ctx.ctr.u64 = ctx.r28.u64;
	// rlwinm r6,r9,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// and r8,r8,r28
	ctx.r8.u64 = ctx.r8.u64 & ctx.r28.u64;
	// rlwinm r31,r3,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r6,-216(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -216, ctx.r6.u32);
	// subf r6,r8,r9
	ctx.r6.u64 = ctx.r9.u64 - ctx.r8.u64;
	// rlwinm r30,r5,2,0,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r31,-204(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -204, ctx.r31.u32);
	// add r5,r10,r5
	ctx.r5.u64 = ctx.r10.u64 + ctx.r5.u64;
	// add r3,r10,r3
	ctx.r3.u64 = ctx.r10.u64 + ctx.r3.u64;
	// stw r30,-208(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -208, ctx.r30.u32);
	// rlwinm r8,r8,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r5,-200(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -200, ctx.r5.u32);
	// rlwinm r31,r29,2,0,29
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r3,-196(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -196, ctx.r3.u32);
	// rlwinm r6,r6,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r9,r28
	ctx.r9.u64 = ctx.r9.u64 + ctx.r28.u64;
	// stw r31,-220(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -220, ctx.r31.u32);
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + ctx.r29.u64;
	// stw r6,-212(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -212, ctx.r6.u32);
	// stw r9,-164(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -164, ctx.r9.u32);
	// li r15,0
	ctx.r15.s64 = 0;
	// subf r14,r8,r17
	ctx.r14.u64 = ctx.r17.u64 - ctx.r8.u64;
	// stw r10,-224(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -224, ctx.r10.u32);
	// b 0x82596c14
	goto loc_82596C14;
loc_82596C10:
	// lwz r31,-220(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -220);
loc_82596C14:
	// lis r12,-1
	ctx.r12.s64 = -65536;
	// ld r10,0(r17)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r17.u32 + 0);
	// addi r9,r11,272
	ctx.r9.s64 = ctx.r11.s64 + 272;
	// ld r6,0(r14)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r14.u32 + 0);
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// addi r8,r11,272
	ctx.r8.s64 = ctx.r11.s64 + 272;
	// rldicr r12,r12,32,31
	ctx.r12.u64 = __builtin_rotateleft64(ctx.r12.u64, 32) & 0xFFFFFFFF00000000;
	// addi r27,r11,272
	ctx.r27.s64 = ctx.r11.s64 + 272;
	// oris r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 2139029504;
	// addi r23,r11,272
	ctx.r23.s64 = ctx.r11.s64 + 272;
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// addi r24,r11,272
	ctx.r24.s64 = ctx.r11.s64 + 272;
	// and r29,r10,r12
	ctx.r29.u64 = ctx.r10.u64 & ctx.r12.u64;
	// srawi r10,r15,31
	ctx.xer.ca = (ctx.r15.s32 < 0) & ((ctx.r15.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r15.s32 >> 31;
	// clrldi r26,r29,56
	ctx.r26.u64 = ctx.r29.u64 & 0xFF;
	// rldicl r25,r29,56,56
	ctx.r25.u64 = __builtin_rotateleft64(ctx.r29.u64, 56) & 0xFF;
	// rldicl r30,r29,48,56
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r29.u64, 48) & 0xFF;
	// rldicl r5,r29,32,56
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r29.u64, 32) & 0xFF;
	// rldicl r3,r29,40,56
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r29.u64, 40) & 0xFF;
	// lbzx r9,r26,r9
	ctx.r9.u64 = REX_LOAD_U8(ctx.r26.u32 + ctx.r9.u32);
	// lis r12,-1
	ctx.r12.s64 = -65536;
	// lbzx r8,r25,r8
	ctx.r8.u64 = REX_LOAD_U8(ctx.r25.u32 + ctx.r8.u32);
	// rlwinm r22,r10,3,28,28
	ctx.r22.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0x8;
	// rldicr r9,r9,8,63
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u64, 8) & 0xFFFFFFFFFFFFFFFF;
	// lbzx r27,r30,r27
	ctx.r27.u64 = REX_LOAD_U8(ctx.r30.u32 + ctx.r27.u32);
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// or r8,r9,r8
	ctx.r8.u64 = ctx.r9.u64 | ctx.r8.u64;
	// lbzx r9,r3,r24
	ctx.r9.u64 = REX_LOAD_U8(ctx.r3.u32 + ctx.r24.u32);
	// rldicr r12,r12,32,31
	ctx.r12.u64 = __builtin_rotateleft64(ctx.r12.u64, 32) & 0xFFFFFFFF00000000;
	// rldicr r8,r8,8,55
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u64, 8) & 0xFFFFFFFFFFFFFF00;
	// subf r22,r22,r17
	ctx.r22.u64 = ctx.r17.u64 - ctx.r22.u64;
	// or r8,r8,r27
	ctx.r8.u64 = ctx.r8.u64 | ctx.r27.u64;
	// lbzx r27,r5,r23
	ctx.r27.u64 = REX_LOAD_U8(ctx.r5.u32 + ctx.r23.u32);
	// oris r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 2139029504;
	// rldicr r23,r8,8,55
	ctx.r23.u64 = __builtin_rotateleft64(ctx.r8.u64, 8) & 0xFFFFFFFFFFFFFF00;
	// rldicl r8,r29,24,56
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r29.u64, 24) & 0xFF;
	// or r9,r23,r9
	ctx.r9.u64 = ctx.r23.u64 | ctx.r9.u64;
	// addi r23,r11,272
	ctx.r23.s64 = ctx.r11.s64 + 272;
	// rldicr r9,r9,8,55
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u64, 8) & 0xFFFFFFFFFFFFFF00;
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// or r9,r9,r27
	ctx.r9.u64 = ctx.r9.u64 | ctx.r27.u64;
	// addi r24,r10,1
	ctx.r24.s64 = ctx.r10.s64 + 1;
	// lbzx r27,r8,r23
	ctx.r27.u64 = REX_LOAD_U8(ctx.r8.u32 + ctx.r23.u32);
	// rlwinm r10,r7,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// ld r23,0(r22)
	ctx.r23.u64 = REX_LOAD_U64(ctx.r22.u32 + 0);
	// addi r21,r11,352
	ctx.r21.s64 = ctx.r11.s64 + 352;
	// add r10,r10,r24
	ctx.r10.u64 = ctx.r10.u64 + ctx.r24.u64;
	// and r19,r23,r12
	ctx.r19.u64 = ctx.r23.u64 & ctx.r12.u64;
	// lis r12,-1
	ctx.r12.s64 = -65536;
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// rldicr r9,r9,8,55
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u64, 8) & 0xFFFFFFFFFFFFFF00;
	// rldicr r12,r12,32,31
	ctx.r12.u64 = __builtin_rotateleft64(ctx.r12.u64, 32) & 0xFFFFFFFF00000000;
	// rldicl r29,r29,16,48
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r29.u64, 16) & 0xFFFF;
	// oris r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 2139029504;
	// ldx r10,r10,r21
	ctx.r10.u64 = REX_LOAD_U64(ctx.r10.u32 + ctx.r21.u32);
	// or r9,r9,r27
	ctx.r9.u64 = ctx.r9.u64 | ctx.r27.u64;
	// rlwinm r29,r29,0,25,25
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 0) & 0x40;
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// and r16,r9,r10
	ctx.r16.u64 = ctx.r9.u64 & ctx.r10.u64;
	// and r27,r6,r12
	ctx.r27.u64 = ctx.r6.u64 & ctx.r12.u64;
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x82596d50
	if (ctx.cr6.eq) goto loc_82596D50;
	// lwz r10,348(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 348);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,16384
	ctx.cr6.Compare<i32>(ctx.r9.s32, 16384, ctx.xer);
	// bne cr6,0x82596d50
	if (!ctx.cr6.eq) goto loc_82596D50;
	// rldicl r10,r16,56,8
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r16.u64, 56) & 0xFFFFFFFFFFFFFF;
	// stb r16,0(r18)
	REX_STORE_U8(ctx.r18.u32 + 0, ctx.r16.u8);
	// rldicl r8,r10,56,8
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u64, 56) & 0xFFFFFFFFFFFFFF;
	// stb r10,1(r18)
	REX_STORE_U8(ctx.r18.u32 + 1, ctx.r10.u8);
	// rldicl r5,r8,56,8
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u64, 56) & 0xFFFFFFFFFFFFFF;
	// stb r8,2(r18)
	REX_STORE_U8(ctx.r18.u32 + 2, ctx.r8.u8);
	// rldicl r10,r5,56,8
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u64, 56) & 0xFFFFFFFFFFFFFF;
	// stb r5,3(r18)
	REX_STORE_U8(ctx.r18.u32 + 3, ctx.r5.u8);
	// rldicl r8,r10,56,8
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u64, 56) & 0xFFFFFFFFFFFFFF;
	// stb r10,4(r18)
	REX_STORE_U8(ctx.r18.u32 + 4, ctx.r10.u8);
	// stb r8,5(r18)
	REX_STORE_U8(ctx.r18.u32 + 5, ctx.r8.u8);
	// b 0x82597060
	goto loc_82597060;
loc_82596D50:
	// lwz r9,348(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 348);
	// li r20,255
	ctx.r20.s64 = 255;
	// lwz r10,-208(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -208);
	// li r21,255
	ctx.r21.s64 = 255;
	// li r22,255
	ctx.r22.s64 = 255;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// li r23,255
	ctx.r23.s64 = 255;
	// li r29,255
	ctx.r29.s64 = 255;
	// li r28,255
	ctx.r28.s64 = 255;
	// lwz r6,0(r10)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r6,16384
	ctx.cr6.Compare<i32>(ctx.r6.s32, 16384, ctx.xer);
	// beq cr6,0x82596e18
	if (ctx.cr6.eq) goto loc_82596E18;
	// lwzx r31,r31,r9
	ctx.r31.u64 = REX_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// subf r31,r6,r31
	ctx.r31.u64 = ctx.r31.u64 - ctx.r6.u64;
	// or r31,r31,r7
	ctx.r31.u64 = ctx.r31.u64 | ctx.r7.u64;
	// cmpwi cr6,r31,0
	ctx.cr6.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// bne cr6,0x82596dbc
	if (!ctx.cr6.eq) goto loc_82596DBC;
	// rldicl r31,r27,40,24
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r27.u64, 40) & 0xFFFFFFFFFF;
	// std r11,-176(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -176, ctx.r11.u64);
	// addi r20,r11,192
	ctx.r20.s64 = ctx.r11.s64 + 192;
	// lwz r4,28(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 28);
	// clrlwi r31,r31,24
	ctx.r31.u64 = ctx.r31.u32 & 0xFF;
	// addi r11,r11,128
	ctx.r11.s64 = ctx.r11.s64 + 128;
	// lbzx r31,r31,r20
	ctx.r31.u64 = REX_LOAD_U8(ctx.r31.u32 + ctx.r20.u32);
	// lbzx r20,r8,r11
	ctx.r20.u64 = REX_LOAD_U8(ctx.r8.u32 + ctx.r11.u32);
	// ld r11,-176(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -176);
	// or r20,r31,r20
	ctx.r20.u64 = ctx.r31.u64 | ctx.r20.u64;
loc_82596DBC:
	// lwz r31,-4(r10)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r10.u32 + -4);
	// subf r31,r6,r31
	ctx.r31.u64 = ctx.r31.u64 - ctx.r6.u64;
	// or r31,r31,r24
	ctx.r31.u64 = ctx.r31.u64 | ctx.r24.u64;
	// cmpwi cr6,r31,0
	ctx.cr6.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// bne cr6,0x82596e18
	if (!ctx.cr6.eq) goto loc_82596E18;
	// rldicl r7,r19,32,32
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r19.u64, 32) & 0xFFFFFFFF;
	// lbzx r31,r8,r11
	ctx.r31.u64 = REX_LOAD_U8(ctx.r8.u32 + ctx.r11.u32);
	// addi r4,r11,64
	ctx.r4.s64 = ctx.r11.s64 + 64;
	// std r11,-160(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -160, ctx.r11.u64);
	// clrlwi r7,r7,24
	ctx.r7.u64 = ctx.r7.u32 & 0xFF;
	// stw r4,-184(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -184, ctx.r4.u32);
	// clrlwi r20,r20,24
	ctx.r20.u64 = ctx.r20.u32 & 0xFF;
	// lwz r11,-184(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -184);
	// stw r7,-176(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -176, ctx.r7.u32);
	// std r10,-184(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -184, ctx.r10.u64);
	// lwz r10,-176(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -176);
	// lwz r4,28(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 28);
	// lwz r7,-188(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -188);
	// lbzx r11,r10,r11
	ctx.r11.u64 = REX_LOAD_U8(ctx.r10.u32 + ctx.r11.u32);
	// ld r10,-184(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -184);
	// or r31,r11,r31
	ctx.r31.u64 = ctx.r11.u64 | ctx.r31.u64;
	// ld r11,-160(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -160);
	// and r20,r31,r20
	ctx.r20.u64 = ctx.r31.u64 & ctx.r20.u64;
loc_82596E18:
	// lwz r31,4(r10)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmpwi cr6,r31,16384
	ctx.cr6.Compare<i32>(ctx.r31.s32, 16384, ctx.xer);
	// beq cr6,0x82596e9c
	if (ctx.cr6.eq) goto loc_82596E9C;
	// lwz r10,-220(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -220);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// subf r10,r31,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r31.u64;
	// or r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 | ctx.r7.u64;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82596e68
	if (!ctx.cr6.eq) goto loc_82596E68;
	// rldicl r10,r27,48,16
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u64, 48) & 0xFFFFFFFFFFFF;
	// std r11,-160(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -160, ctx.r11.u64);
	// addi r21,r11,192
	ctx.r21.s64 = ctx.r11.s64 + 192;
	// lwz r4,28(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 28);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// addi r11,r11,128
	ctx.r11.s64 = ctx.r11.s64 + 128;
	// lbzx r10,r10,r21
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + ctx.r21.u32);
	// lbzx r21,r5,r11
	ctx.r21.u64 = REX_LOAD_U8(ctx.r5.u32 + ctx.r11.u32);
	// ld r11,-160(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -160);
	// or r21,r10,r21
	ctx.r21.u64 = ctx.r10.u64 | ctx.r21.u64;
loc_82596E68:
	// cmpw cr6,r6,r31
	ctx.cr6.Compare<i32>(ctx.r6.s32, ctx.r31.s32, ctx.xer);
	// bne cr6,0x82596e9c
	if (!ctx.cr6.eq) goto loc_82596E9C;
	// std r11,-160(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -160, ctx.r11.u64);
	// addi r10,r11,64
	ctx.r10.s64 = ctx.r11.s64 + 64;
	// lbzx r4,r5,r11
	ctx.r4.u64 = REX_LOAD_U8(ctx.r5.u32 + ctx.r11.u32);
	// clrlwi r21,r21,24
	ctx.r21.u64 = ctx.r21.u32 & 0xFF;
	// lbzx r10,r8,r10
	ctx.r10.u64 = REX_LOAD_U8(ctx.r8.u32 + ctx.r10.u32);
	// stw r4,-176(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -176, ctx.r4.u32);
	// lwz r11,-176(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -176);
	// or r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 | ctx.r11.u64;
	// lwz r4,28(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 28);
	// and r21,r10,r21
	ctx.r21.u64 = ctx.r10.u64 & ctx.r21.u64;
	// ld r11,-160(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -160);
loc_82596E9C:
	// lwz r10,-204(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -204);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,16384
	ctx.cr6.Compare<i32>(ctx.r9.s32, 16384, ctx.xer);
	// beq cr6,0x82596f00
	if (ctx.cr6.eq) goto loc_82596F00;
	// cmpw cr6,r6,r9
	ctx.cr6.Compare<i32>(ctx.r6.s32, ctx.r9.s32, ctx.xer);
	// bne cr6,0x82596ecc
	if (!ctx.cr6.eq) goto loc_82596ECC;
	// addi r6,r11,192
	ctx.r6.s64 = ctx.r11.s64 + 192;
	// addi r22,r11,128
	ctx.r22.s64 = ctx.r11.s64 + 128;
	// lbzx r8,r8,r6
	ctx.r8.u64 = REX_LOAD_U8(ctx.r8.u32 + ctx.r6.u32);
	// lbzx r6,r3,r22
	ctx.r6.u64 = REX_LOAD_U8(ctx.r3.u32 + ctx.r22.u32);
	// or r22,r8,r6
	ctx.r22.u64 = ctx.r8.u64 | ctx.r6.u64;
loc_82596ECC:
	// lwz r8,-4(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + -4);
	// subf r6,r9,r8
	ctx.r6.u64 = ctx.r8.u64 - ctx.r9.u64;
	// or r8,r6,r24
	ctx.r8.u64 = ctx.r6.u64 | ctx.r24.u64;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x82596f00
	if (!ctx.cr6.eq) goto loc_82596F00;
	// rldicl r8,r19,48,16
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r19.u64, 48) & 0xFFFFFFFFFFFF;
	// lbzx r6,r3,r11
	ctx.r6.u64 = REX_LOAD_U8(ctx.r3.u32 + ctx.r11.u32);
	// addi r3,r11,64
	ctx.r3.s64 = ctx.r11.s64 + 64;
	// clrlwi r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	// clrlwi r22,r22,24
	ctx.r22.u64 = ctx.r22.u32 & 0xFF;
	// lbzx r3,r8,r3
	ctx.r3.u64 = REX_LOAD_U8(ctx.r8.u32 + ctx.r3.u32);
	// or r8,r3,r6
	ctx.r8.u64 = ctx.r3.u64 | ctx.r6.u64;
	// and r22,r8,r22
	ctx.r22.u64 = ctx.r8.u64 & ctx.r22.u64;
loc_82596F00:
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmpwi cr6,r10,16384
	ctx.cr6.Compare<i32>(ctx.r10.s32, 16384, ctx.xer);
	// beq cr6,0x82596f48
	if (ctx.cr6.eq) goto loc_82596F48;
	// cmpw cr6,r31,r10
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x82596f28
	if (!ctx.cr6.eq) goto loc_82596F28;
	// addi r8,r11,192
	ctx.r8.s64 = ctx.r11.s64 + 192;
	// addi r6,r11,128
	ctx.r6.s64 = ctx.r11.s64 + 128;
	// lbzx r3,r5,r8
	ctx.r3.u64 = REX_LOAD_U8(ctx.r5.u32 + ctx.r8.u32);
	// lbzx r8,r30,r6
	ctx.r8.u64 = REX_LOAD_U8(ctx.r30.u32 + ctx.r6.u32);
	// or r23,r3,r8
	ctx.r23.u64 = ctx.r3.u64 | ctx.r8.u64;
loc_82596F28:
	// cmpw cr6,r9,r10
	ctx.cr6.Compare<i32>(ctx.r9.s32, ctx.r10.s32, ctx.xer);
	// bne cr6,0x82596f48
	if (!ctx.cr6.eq) goto loc_82596F48;
	// addi r10,r11,64
	ctx.r10.s64 = ctx.r11.s64 + 64;
	// lbzx r9,r30,r11
	ctx.r9.u64 = REX_LOAD_U8(ctx.r30.u32 + ctx.r11.u32);
	// clrlwi r8,r23,24
	ctx.r8.u64 = ctx.r23.u32 & 0xFF;
	// lbzx r6,r5,r10
	ctx.r6.u64 = REX_LOAD_U8(ctx.r5.u32 + ctx.r10.u32);
	// or r5,r6,r9
	ctx.r5.u64 = ctx.r6.u64 | ctx.r9.u64;
	// and r23,r5,r8
	ctx.r23.u64 = ctx.r5.u64 & ctx.r8.u64;
loc_82596F48:
	// lwz r9,-216(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -216);
	// lwz r10,352(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 352);
	// add r8,r9,r10
	ctx.r8.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lwz r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmpwi cr6,r9,16384
	ctx.cr6.Compare<i32>(ctx.r9.s32, 16384, ctx.xer);
	// beq cr6,0x82596ffc
	if (ctx.cr6.eq) goto loc_82596FFC;
	// lwz r6,-212(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -212);
	// lwzx r5,r6,r10
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r10.u32);
	// subf r3,r9,r5
	ctx.r3.u64 = ctx.r5.u64 - ctx.r9.u64;
	// or r10,r3,r7
	ctx.r10.u64 = ctx.r3.u64 | ctx.r7.u64;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x82596fac
	if (!ctx.cr6.eq) goto loc_82596FAC;
	// rldicl r10,r27,56,8
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r27.u64, 56) & 0xFFFFFFFFFFFFFF;
	// addi r6,r11,192
	ctx.r6.s64 = ctx.r11.s64 + 192;
	// clrlwi r5,r10,24
	ctx.r5.u64 = ctx.r10.u32 & 0xFF;
	// addi r3,r11,128
	ctx.r3.s64 = ctx.r11.s64 + 128;
	// clrlwi r10,r27,24
	ctx.r10.u64 = ctx.r27.u32 & 0xFF;
	// addi r31,r11,192
	ctx.r31.s64 = ctx.r11.s64 + 192;
	// addi r30,r11,128
	ctx.r30.s64 = ctx.r11.s64 + 128;
	// lbzx r6,r5,r6
	ctx.r6.u64 = REX_LOAD_U8(ctx.r5.u32 + ctx.r6.u32);
	// lbzx r5,r25,r3
	ctx.r5.u64 = REX_LOAD_U8(ctx.r25.u32 + ctx.r3.u32);
	// lbzx r3,r10,r31
	ctx.r3.u64 = REX_LOAD_U8(ctx.r10.u32 + ctx.r31.u32);
	// or r29,r6,r5
	ctx.r29.u64 = ctx.r6.u64 | ctx.r5.u64;
	// lbzx r10,r26,r30
	ctx.r10.u64 = REX_LOAD_U8(ctx.r26.u32 + ctx.r30.u32);
	// or r28,r3,r10
	ctx.r28.u64 = ctx.r3.u64 | ctx.r10.u64;
loc_82596FAC:
	// lwz r10,-4(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + -4);
	// subf r9,r9,r10
	ctx.r9.u64 = ctx.r10.u64 - ctx.r9.u64;
	// or r8,r9,r24
	ctx.r8.u64 = ctx.r9.u64 | ctx.r24.u64;
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne cr6,0x82596ffc
	if (!ctx.cr6.eq) goto loc_82596FFC;
	// rldicl r10,r19,56,8
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r19.u64, 56) & 0xFFFFFFFFFFFFFF;
	// lbzx r9,r25,r11
	ctx.r9.u64 = REX_LOAD_U8(ctx.r25.u32 + ctx.r11.u32);
	// addi r8,r11,64
	ctx.r8.s64 = ctx.r11.s64 + 64;
	// lbzx r6,r26,r11
	ctx.r6.u64 = REX_LOAD_U8(ctx.r26.u32 + ctx.r11.u32);
	// clrlwi r5,r10,24
	ctx.r5.u64 = ctx.r10.u32 & 0xFF;
	// clrlwi r3,r19,24
	ctx.r3.u64 = ctx.r19.u32 & 0xFF;
	// addi r10,r11,64
	ctx.r10.s64 = ctx.r11.s64 + 64;
	// clrlwi r31,r29,24
	ctx.r31.u64 = ctx.r29.u32 & 0xFF;
	// clrlwi r30,r28,24
	ctx.r30.u64 = ctx.r28.u32 & 0xFF;
	// lbzx r8,r5,r8
	ctx.r8.u64 = REX_LOAD_U8(ctx.r5.u32 + ctx.r8.u32);
	// lbzx r5,r3,r10
	ctx.r5.u64 = REX_LOAD_U8(ctx.r3.u32 + ctx.r10.u32);
	// or r3,r8,r9
	ctx.r3.u64 = ctx.r8.u64 | ctx.r9.u64;
	// or r10,r5,r6
	ctx.r10.u64 = ctx.r5.u64 | ctx.r6.u64;
	// and r29,r3,r31
	ctx.r29.u64 = ctx.r3.u64 & ctx.r31.u64;
	// and r28,r10,r30
	ctx.r28.u64 = ctx.r10.u64 & ctx.r30.u64;
loc_82596FFC:
	// rldicl r10,r16,56,8
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r16.u64, 56) & 0xFFFFFFFFFFFFFF;
	// lwz r31,-220(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -220);
	// clrlwi r9,r16,24
	ctx.r9.u64 = ctx.r16.u32 & 0xFF;
	// rldicl r8,r10,56,8
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u64, 56) & 0xFFFFFFFFFFFFFF;
	// clrlwi r6,r10,24
	ctx.r6.u64 = ctx.r10.u32 & 0xFF;
	// rldicl r5,r8,56,8
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u64, 56) & 0xFFFFFFFFFFFFFF;
	// clrlwi r3,r8,24
	ctx.r3.u64 = ctx.r8.u32 & 0xFF;
	// rldicl r10,r5,56,8
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u64, 56) & 0xFFFFFFFFFFFFFF;
	// clrlwi r8,r5,24
	ctx.r8.u64 = ctx.r5.u32 & 0xFF;
	// rldicl r5,r10,56,8
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u64, 56) & 0xFFFFFFFFFFFFFF;
	// and r9,r9,r20
	ctx.r9.u64 = ctx.r9.u64 & ctx.r20.u64;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// clrlwi r5,r5,24
	ctx.r5.u64 = ctx.r5.u32 & 0xFF;
	// stb r9,0(r18)
	REX_STORE_U8(ctx.r18.u32 + 0, ctx.r9.u8);
	// and r9,r8,r23
	ctx.r9.u64 = ctx.r8.u64 & ctx.r23.u64;
	// and r5,r5,r28
	ctx.r5.u64 = ctx.r5.u64 & ctx.r28.u64;
	// lwz r28,-168(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -168);
	// and r6,r6,r21
	ctx.r6.u64 = ctx.r6.u64 & ctx.r21.u64;
	// stb r9,3(r18)
	REX_STORE_U8(ctx.r18.u32 + 3, ctx.r9.u8);
	// and r3,r3,r22
	ctx.r3.u64 = ctx.r3.u64 & ctx.r22.u64;
	// stb r5,5(r18)
	REX_STORE_U8(ctx.r18.u32 + 5, ctx.r5.u8);
	// and r8,r10,r29
	ctx.r8.u64 = ctx.r10.u64 & ctx.r29.u64;
	// stb r6,1(r18)
	REX_STORE_U8(ctx.r18.u32 + 1, ctx.r6.u8);
	// stb r3,2(r18)
	REX_STORE_U8(ctx.r18.u32 + 2, ctx.r3.u8);
	// stb r8,4(r18)
	REX_STORE_U8(ctx.r18.u32 + 4, ctx.r8.u8);
loc_82597060:
	// lwz r10,-216(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -216);
	// addi r9,r31,8
	ctx.r9.s64 = ctx.r31.s64 + 8;
	// lwz r8,-212(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -212);
	// addi r15,r15,-1
	ctx.r15.s64 = ctx.r15.s64 + -1;
	// lwz r6,-208(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -208);
	// addi r5,r10,4
	ctx.r5.s64 = ctx.r10.s64 + 4;
	// lwz r3,-204(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -204);
	// addi r10,r8,4
	ctx.r10.s64 = ctx.r8.s64 + 4;
	// addi r8,r6,8
	ctx.r8.s64 = ctx.r6.s64 + 8;
	// stw r5,-216(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -216, ctx.r5.u32);
	// addi r6,r3,8
	ctx.r6.s64 = ctx.r3.s64 + 8;
	// stw r10,-212(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -212, ctx.r10.u32);
	// stw r8,-208(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -208, ctx.r8.u32);
	// addi r18,r18,6
	ctx.r18.s64 = ctx.r18.s64 + 6;
	// stw r6,-204(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -204, ctx.r6.u32);
	// addi r17,r17,8
	ctx.r17.s64 = ctx.r17.s64 + 8;
	// stw r9,-220(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -220, ctx.r9.u32);
	// addi r14,r14,8
	ctx.r14.s64 = ctx.r14.s64 + 8;
	// bdnz 0x82596c10
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82596C10;
	// lwz r3,-196(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -196);
	// lwz r29,-224(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -224);
	// lwz r9,-164(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -164);
	// lwz r5,-200(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -200);
	// lwz r27,52(r1)
	ctx.r27.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 52);
loc_825970C0:
	// rlwinm r10,r28,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpwi cr6,r7,0
	ctx.cr6.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// add r8,r10,r5
	ctx.r8.u64 = ctx.r10.u64 + ctx.r5.u64;
	// add r7,r10,r3
	ctx.r7.u64 = ctx.r10.u64 + ctx.r3.u64;
	// stw r8,-200(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -200, ctx.r8.u32);
	// stw r7,-196(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -196, ctx.r7.u32);
	// bne cr6,0x825970e8
	if (!ctx.cr6.eq) goto loc_825970E8;
	// add r8,r10,r29
	ctx.r8.u64 = ctx.r10.u64 + ctx.r29.u64;
	// stw r8,-224(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -224, ctx.r8.u32);
	// rotlwi r29,r8,0
	ctx.r29.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
loc_825970E8:
	// lwz r8,-192(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + -192);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// stw r8,-192(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + -192, ctx.r8.u32);
	// cmplw cr6,r8,r27
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r27.u32, ctx.xer);
	// blt cr6,0x82596b88
	if (ctx.cr6.lt) goto loc_82596B88;
loc_825970FC:
	// b 0x82405060
	__restgprlr_14(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_825BDDB8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405018
	ctx.lr = 0x825BDDC0;
	__savegprlr_16(ctx, base);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r6,3740(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 3740);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// lwz r10,15660(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 15660);
	// li r23,0
	ctx.r23.s64 = 0;
	// lwz r11,224(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 224);
	// add r21,r10,r4
	ctx.r21.u64 = ctx.r10.u64 + ctx.r4.u64;
	// lwz r19,132(r3)
	ctx.r19.u64 = REX_LOAD_U32(ctx.r3.u32 + 132);
	// lwz r7,220(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 220);
	// lwz r8,0(r6)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// cmplwi cr6,r19,0
	ctx.cr6.Compare<u32>(ctx.r19.u32, 0, ctx.xer);
	// lwz r9,4(r6)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// lwz r10,8(r6)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r6.u32 + 8);
	// add r22,r7,r8
	ctx.r22.u64 = ctx.r7.u64 + ctx.r8.u64;
	// lwz r24,128(r3)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r3.u32 + 128);
	// add r25,r9,r11
	ctx.r25.u64 = ctx.r9.u64 + ctx.r11.u64;
	// add r20,r10,r11
	ctx.r20.u64 = ctx.r10.u64 + ctx.r11.u64;
	// beq cr6,0x825bdf30
	if (ctx.cr6.eq) goto loc_825BDF30;
loc_825BDE08:
	// mr r29,r22
	ctx.r29.u64 = ctx.r22.u64;
	// mr r30,r25
	ctx.r30.u64 = ctx.r25.u64;
	// mr r28,r21
	ctx.r28.u64 = ctx.r21.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// cmplwi cr6,r24,0
	ctx.cr6.Compare<u32>(ctx.r24.u32, 0, ctx.xer);
	// beq cr6,0x825bdf04
	if (ctx.cr6.eq) goto loc_825BDF04;
	// addi r17,r24,-1
	ctx.r17.s64 = ctx.r24.s64 + -1;
	// addi r18,r19,-1
	ctx.r18.s64 = ctx.r19.s64 + -1;
	// subf r26,r25,r20
	ctx.r26.u64 = ctx.r20.u64 - ctx.r25.u64;
loc_825BDE2C:
	// cmplw cr6,r27,r17
	ctx.cr6.Compare<u32>(ctx.r27.u32, ctx.r17.u32, ctx.xer);
	// beq cr6,0x825bde74
	if (ctx.cr6.eq) goto loc_825BDE74;
	// cmplw cr6,r23,r18
	ctx.cr6.Compare<u32>(ctx.r23.u32, ctx.r18.u32, ctx.xer);
	// beq cr6,0x825bde6c
	if (ctx.cr6.eq) goto loc_825BDE6C;
	// lwz r11,15904(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 15904);
	// add r7,r26,r30
	ctx.r7.u64 = ctx.r26.u64 + ctx.r30.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwz r10,15652(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 15652);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r9,108(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 108);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// lwz r8,96(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// bctrl 
	ctx.lr = 0x825BDE68;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
	// b 0x825bdee8
	goto loc_825BDEE8;
loc_825BDE6C:
	// li r10,16
	ctx.r10.s64 = 16;
	// b 0x825bde84
	goto loc_825BDE84;
loc_825BDE74:
	// lwz r10,180(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 180);
	// lwz r11,156(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 156);
	// subf r11,r10,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r10.u64;
	// addi r10,r11,16
	ctx.r10.s64 = ctx.r11.s64 + 16;
loc_825BDE84:
	// cmplw cr6,r23,r18
	ctx.cr6.Compare<u32>(ctx.r23.u32, ctx.r18.u32, ctx.xer);
	// beq cr6,0x825bde94
	if (ctx.cr6.eq) goto loc_825BDE94;
	// li r11,16
	ctx.r11.s64 = 16;
	// b 0x825bdebc
	goto loc_825BDEBC;
loc_825BDE94:
	// lwz r11,188(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 188);
	// lwz r9,160(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 160);
	// srawi r8,r11,31
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x7FFFFFFF) != 0);
	ctx.r8.s64 = ctx.r11.s32 >> 31;
	// xor r7,r11,r8
	ctx.r7.u64 = ctx.r11.u64 ^ ctx.r8.u64;
	// subf r6,r8,r7
	ctx.r6.u64 = ctx.r7.u64 - ctx.r8.u64;
	// subfic r11,r6,16
	ctx.xer.ca = ctx.r6.u32 <= 16;
	ctx.r11.u64 = static_cast<u64>(16) - ctx.r6.u64;
	// srawi r5,r9,31
	ctx.xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7FFFFFFF) != 0);
	ctx.r5.s64 = ctx.r9.s32 >> 31;
	// xor r4,r9,r5
	ctx.r4.u64 = ctx.r9.u64 ^ ctx.r5.u64;
	// subf r9,r5,r4
	ctx.r9.u64 = ctx.r4.u64 - ctx.r5.u64;
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
loc_825BDEBC:
	// lwz r16,15908(r31)
	ctx.r16.u64 = REX_LOAD_U32(ctx.r31.u32 + 15908);
	// add r7,r26,r30
	ctx.r7.u64 = ctx.r26.u64 + ctx.r30.u64;
	// mr r6,r30
	ctx.r6.u64 = ctx.r30.u64;
	// lwz r9,108(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 108);
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// lwz r8,96(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 96);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stw r11,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// mtctr r16
	ctx.ctr.u64 = ctx.r16.u64;
	// bctrl 
	ctx.lr = 0x825BDEE8;
	REX_CALL_INDIRECT_FUNC(ctx.ctr.u32);
loc_825BDEE8:
	// lwz r11,15664(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 15664);
	// addi r27,r27,1
	ctx.r27.s64 = ctx.r27.s64 + 1;
	// addi r29,r29,16
	ctx.r29.s64 = ctx.r29.s64 + 16;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// add r28,r28,r11
	ctx.r28.u64 = ctx.r28.u64 + ctx.r11.u64;
	// cmplw cr6,r27,r24
	ctx.cr6.Compare<u32>(ctx.r27.u32, ctx.r24.u32, ctx.xer);
	// blt cr6,0x825bde2c
	if (ctx.cr6.lt) goto loc_825BDE2C;
loc_825BDF04:
	// lwz r11,108(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 108);
	// addi r23,r23,1
	ctx.r23.s64 = ctx.r23.s64 + 1;
	// lwz r9,100(r31)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r31.u32 + 100);
	// lwz r10,15676(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 15676);
	// rlwinm r11,r11,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r22,r9,r22
	ctx.r22.u64 = ctx.r9.u64 + ctx.r22.u64;
	// add r25,r11,r25
	ctx.r25.u64 = ctx.r11.u64 + ctx.r25.u64;
	// add r20,r11,r20
	ctx.r20.u64 = ctx.r11.u64 + ctx.r20.u64;
	// add r21,r10,r21
	ctx.r21.u64 = ctx.r10.u64 + ctx.r21.u64;
	// cmplw cr6,r23,r19
	ctx.cr6.Compare<u32>(ctx.r23.u32, ctx.r19.u32, ctx.xer);
	// blt cr6,0x825bde08
	if (ctx.cr6.lt) goto loc_825BDE08;
loc_825BDF30:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82405068
	__restgprlr_16(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_825C3F58) {
	REX_FUNC_PROLOGUE();
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405040
	ctx.lr = 0x825C3F60;
	__savegprlr_26(ctx, base);
	// lwz r11,136(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 136);
	// cmpwi cr6,r6,0
	ctx.cr6.Compare<i32>(ctx.r6.s32, 0, ctx.xer);
	// lwz r6,140(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 140);
	// rlwinm r11,r11,6,0,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 6) & 0xFFFFFFC0;
	// lwz r31,14808(r3)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 14808);
	// lwz r30,3416(r3)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 3416);
	// rlwinm r6,r6,6,0,25
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 6) & 0xFFFFFFC0;
	// addi r27,r11,-4
	ctx.r27.s64 = ctx.r11.s64 + -4;
	// lwz r29,84(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// mullw r11,r31,r30
	ctx.r11.s64 = static_cast<i64>(ctx.r31.s32) * static_cast<i64>(ctx.r30.s32);
	// lwz r28,92(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// addi r26,r6,-4
	ctx.r26.s64 = ctx.r6.s64 + -4;
	// addi r6,r11,-256
	ctx.r6.s64 = ctx.r11.s64 + -256;
	// mullw r30,r11,r4
	ctx.r30.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r4.s32);
	// mullw r31,r11,r5
	ctx.r31.s64 = static_cast<i64>(ctx.r11.s32) * static_cast<i64>(ctx.r5.s32);
	// mullw r4,r6,r4
	ctx.r4.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r4.s32);
	// mullw r11,r6,r5
	ctx.r11.s64 = static_cast<i64>(ctx.r6.s32) * static_cast<i64>(ctx.r5.s32);
	// beq cr6,0x825c3fe0
	if (ctx.cr6.eq) goto loc_825C3FE0;
	// addi r30,r30,255
	ctx.r30.s64 = ctx.r30.s64 + 255;
	// addi r5,r4,255
	ctx.r5.s64 = ctx.r4.s64 + 255;
	// addi r6,r31,255
	ctx.r6.s64 = ctx.r31.s64 + 255;
	// srawi r4,r30,9
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0x1FF) != 0);
	ctx.r4.s64 = ctx.r30.s32 >> 9;
	// addi r11,r11,255
	ctx.r11.s64 = ctx.r11.s64 + 255;
	// srawi r6,r6,9
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x1FF) != 0);
	ctx.r6.s64 = ctx.r6.s32 >> 9;
	// srawi r5,r5,9
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x1FF) != 0);
	ctx.r5.s64 = ctx.r5.s32 >> 9;
	// rlwinm r4,r4,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// srawi r11,r11,9
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x1FF) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 9;
	// stw r4,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r4.u32);
	// rlwinm r6,r6,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r5,r5,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r4,r11,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// b 0x825c4004
	goto loc_825C4004;
loc_825C3FE0:
	// addi r30,r30,128
	ctx.r30.s64 = ctx.r30.s64 + 128;
	// addi r5,r4,128
	ctx.r5.s64 = ctx.r4.s64 + 128;
	// addi r6,r31,128
	ctx.r6.s64 = ctx.r31.s64 + 128;
	// srawi r4,r30,8
	ctx.xer.ca = (ctx.r30.s32 < 0) & ((ctx.r30.u32 & 0xFF) != 0);
	ctx.r4.s64 = ctx.r30.s32 >> 8;
	// addi r11,r11,128
	ctx.r11.s64 = ctx.r11.s64 + 128;
	// srawi r6,r6,8
	ctx.xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0xFF) != 0);
	ctx.r6.s64 = ctx.r6.s32 >> 8;
	// stw r4,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r4.u32);
	// srawi r5,r5,8
	ctx.xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0xFF) != 0);
	ctx.r5.s64 = ctx.r5.s32 >> 8;
	// srawi r4,r11,8
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0xFF) != 0);
	ctx.r4.s64 = ctx.r11.s32 >> 8;
loc_825C4004:
	// stw r6,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r6.u32);
	// stw r5,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r5.u32);
	// stw r4,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r4.u32);
	// lwz r11,20904(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20904);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne cr6,0x825c40c8
	if (!ctx.cr6.eq) goto loc_825C40C8;
	// lwz r6,0(r9)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// rlwinm r11,r7,6,0,25
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 6) & 0xFFFFFFC0;
	// rlwinm r5,r8,6,0,25
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 6) & 0xFFFFFFC0;
	// lwz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// add r8,r6,r11
	ctx.r8.u64 = ctx.r6.u64 + ctx.r11.u64;
	// add r7,r7,r5
	ctx.r7.u64 = ctx.r7.u64 + ctx.r5.u64;
	// cmpwi cr6,r8,-60
	ctx.cr6.Compare<i32>(ctx.r8.s32, -60, ctx.xer);
	// bge cr6,0x825c4044
	if (!ctx.cr6.lt) goto loc_825C4044;
	// subfic r8,r11,-60
	ctx.xer.ca = ctx.r11.u32 <= 4294967236;
	ctx.r8.u64 = static_cast<u64>(-60) - ctx.r11.u64;
	// b 0x825c4050
	goto loc_825C4050;
loc_825C4044:
	// cmpw cr6,r8,r27
	ctx.cr6.Compare<i32>(ctx.r8.s32, ctx.r27.s32, ctx.xer);
	// ble cr6,0x825c4054
	if (!ctx.cr6.gt) goto loc_825C4054;
	// subf r8,r11,r27
	ctx.r8.u64 = ctx.r27.u64 - ctx.r11.u64;
loc_825C4050:
	// stw r8,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
loc_825C4054:
	// cmpwi cr6,r7,-60
	ctx.cr6.Compare<i32>(ctx.r7.s32, -60, ctx.xer);
	// bge cr6,0x825c4064
	if (!ctx.cr6.lt) goto loc_825C4064;
	// subfic r9,r5,-60
	ctx.xer.ca = ctx.r5.u32 <= 4294967236;
	ctx.r9.u64 = static_cast<u64>(-60) - ctx.r5.u64;
	// b 0x825c4070
	goto loc_825C4070;
loc_825C4064:
	// cmpw cr6,r7,r26
	ctx.cr6.Compare<i32>(ctx.r7.s32, ctx.r26.s32, ctx.xer);
	// ble cr6,0x825c4074
	if (!ctx.cr6.gt) goto loc_825C4074;
	// subf r9,r5,r26
	ctx.r9.u64 = ctx.r26.u64 - ctx.r5.u64;
loc_825C4070:
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
loc_825C4074:
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// lwz r9,0(r28)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + ctx.r11.u64;
	// add r9,r9,r5
	ctx.r9.u64 = ctx.r9.u64 + ctx.r5.u64;
	// cmpwi cr6,r10,-60
	ctx.cr6.Compare<i32>(ctx.r10.s32, -60, ctx.xer);
	// bge cr6,0x825c4094
	if (!ctx.cr6.lt) goto loc_825C4094;
	// subfic r11,r11,-60
	ctx.xer.ca = ctx.r11.u32 <= 4294967236;
	ctx.r11.u64 = static_cast<u64>(-60) - ctx.r11.u64;
	// b 0x825c40a0
	goto loc_825C40A0;
loc_825C4094:
	// cmpw cr6,r10,r27
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r27.s32, ctx.xer);
	// ble cr6,0x825c40a4
	if (!ctx.cr6.gt) goto loc_825C40A4;
	// subf r11,r11,r27
	ctx.r11.u64 = ctx.r27.u64 - ctx.r11.u64;
loc_825C40A0:
	// stw r11,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
loc_825C40A4:
	// cmpwi cr6,r9,-60
	ctx.cr6.Compare<i32>(ctx.r9.s32, -60, ctx.xer);
	// bge cr6,0x825c40b8
	if (!ctx.cr6.lt) goto loc_825C40B8;
	// subfic r11,r5,-60
	ctx.xer.ca = ctx.r5.u32 <= 4294967236;
	ctx.r11.u64 = static_cast<u64>(-60) - ctx.r5.u64;
	// stw r11,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// b 0x82405090
	__restgprlr_26(ctx, base);
	return;
loc_825C40B8:
	// cmpw cr6,r9,r26
	ctx.cr6.Compare<i32>(ctx.r9.s32, ctx.r26.s32, ctx.xer);
	// ble cr6,0x825c40c8
	if (!ctx.cr6.gt) goto loc_825C40C8;
	// subf r11,r5,r26
	ctx.r11.u64 = ctx.r26.u64 - ctx.r5.u64;
	// stw r11,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
loc_825C40C8:
	// b 0x82405090
	__restgprlr_26(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_825CFA50) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x8240502c
	ctx.lr = 0x825CFA58;
	__savegprlr_21(ctx, base);
	// cmpwi cr6,r8,0
	ctx.cr6.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// beq cr6,0x825cfd20
	if (ctx.cr6.eq) goto loc_825CFD20;
	// cmpwi cr6,r7,0
	ctx.cr6.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// beq cr6,0x825cfa88
	if (ctx.cr6.eq) goto loc_825CFA88;
	// li r9,8
	ctx.r9.s64 = 8;
	// subf r10,r6,r4
	ctx.r10.u64 = ctx.r4.u64 - ctx.r6.u64;
	// subf r11,r6,r5
	ctx.r11.u64 = ctx.r5.u64 - ctx.r6.u64;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
loc_825CFA78:
	// ldux r9,r11,r6
	ea = ctx.r11.u32 + ctx.r6.u32;
	ctx.r9.u64 = REX_LOAD_U64(ea);
	ctx.r11.u32 = ea;
	// stdux r9,r10,r6
	ea = ctx.r10.u32 + ctx.r6.u32;
	REX_STORE_U64(ea, ctx.r9.u64);
	ctx.r10.u32 = ea;
	// bdnz 0x825cfa78
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825CFA78;
	// b 0x8240507c
	__restgprlr_21(ctx, base);
	return;
loc_825CFA88:
	// rlwinm r10,r6,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r11,r6,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// add r8,r6,r10
	ctx.r8.u64 = ctx.r6.u64 + ctx.r10.u64;
	// li r10,2
	ctx.r10.s64 = 2;
	// add r3,r11,r5
	ctx.r3.u64 = ctx.r11.u64 + ctx.r5.u64;
	// rlwinm r31,r8,1,0,30
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r9,r6,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// add r29,r31,r5
	ctx.r29.u64 = ctx.r31.u64 + ctx.r5.u64;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
	// add r30,r9,r5
	ctx.r30.u64 = ctx.r9.u64 + ctx.r5.u64;
	// addi r8,r5,1
	ctx.r8.s64 = ctx.r5.s64 + 1;
	// addi r10,r3,1
	ctx.r10.s64 = ctx.r3.s64 + 1;
	// add r5,r11,r4
	ctx.r5.u64 = ctx.r11.u64 + ctx.r4.u64;
	// add r3,r9,r4
	ctx.r3.u64 = ctx.r9.u64 + ctx.r4.u64;
	// mr r7,r4
	ctx.r7.u64 = ctx.r4.u64;
	// add r4,r31,r4
	ctx.r4.u64 = ctx.r31.u64 + ctx.r4.u64;
	// addi r9,r30,1
	ctx.r9.s64 = ctx.r30.s64 + 1;
	// addi r11,r29,1
	ctx.r11.s64 = ctx.r29.s64 + 1;
	// addi r27,r6,-1
	ctx.r27.s64 = ctx.r6.s64 + -1;
	// subfic r31,r6,-1
	ctx.xer.ca = ctx.r6.u32 <= 4294967295;
	ctx.r31.u64 = static_cast<u64>(-1) - ctx.r6.u64;
loc_825CFAD8:
	// lwz r30,0(r8)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// lis r12,-129
	ctx.r12.s64 = -8454144;
	// lwz r29,-1(r8)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r8.u32 + -1);
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// rlwinm r28,r30,31,1,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 31) & 0x7FFFFFFF;
	// or r26,r29,r30
	ctx.r26.u64 = ctx.r29.u64 | ctx.r30.u64;
	// and r28,r28,r12
	ctx.r28.u64 = ctx.r28.u64 & ctx.r12.u64;
	// lis r12,-129
	ctx.r12.s64 = -8454144;
	// rlwinm r30,r29,31,1,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 31) & 0x7FFFFFFF;
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// and r30,r30,r12
	ctx.r30.u64 = ctx.r30.u64 & ctx.r12.u64;
	// lis r12,257
	ctx.r12.s64 = 16842752;
	// ori r12,r12,257
	ctx.r12.u64 = ctx.r12.u64 | 257;
	// and r29,r26,r12
	ctx.r29.u64 = ctx.r26.u64 & ctx.r12.u64;
	// lis r12,-129
	ctx.r12.s64 = -8454144;
	// add r30,r29,r30
	ctx.r30.u64 = ctx.r29.u64 + ctx.r30.u64;
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// add r30,r30,r28
	ctx.r30.u64 = ctx.r30.u64 + ctx.r28.u64;
	// stw r30,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r30.u32);
	// lwzx r30,r8,r6
	ctx.r30.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r6.u32);
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// lwzx r29,r31,r10
	ctx.r29.u64 = REX_LOAD_U32(ctx.r31.u32 + ctx.r10.u32);
	// rlwinm r28,r29,31,1,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 31) & 0x7FFFFFFF;
	// and r28,r28,r12
	ctx.r28.u64 = ctx.r28.u64 & ctx.r12.u64;
	// lis r12,-129
	ctx.r12.s64 = -8454144;
	// or r29,r30,r29
	ctx.r29.u64 = ctx.r30.u64 | ctx.r29.u64;
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// rlwinm r30,r30,31,1,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 31) & 0x7FFFFFFF;
	// and r30,r30,r12
	ctx.r30.u64 = ctx.r30.u64 & ctx.r12.u64;
	// lis r12,257
	ctx.r12.s64 = 16842752;
	// ori r12,r12,257
	ctx.r12.u64 = ctx.r12.u64 | 257;
	// and r29,r29,r12
	ctx.r29.u64 = ctx.r29.u64 & ctx.r12.u64;
	// lis r12,-129
	ctx.r12.s64 = -8454144;
	// add r30,r29,r30
	ctx.r30.u64 = ctx.r29.u64 + ctx.r30.u64;
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// add r30,r30,r28
	ctx.r30.u64 = ctx.r30.u64 + ctx.r28.u64;
	// stwx r30,r7,r6
	REX_STORE_U32(ctx.r7.u32 + ctx.r6.u32, ctx.r30.u32);
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// lwz r29,0(r10)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r28,-1(r10)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r10.u32 + -1);
	// rlwinm r30,r28,31,1,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 31) & 0x7FFFFFFF;
	// and r30,r30,r12
	ctx.r30.u64 = ctx.r30.u64 & ctx.r12.u64;
	// lis r12,-129
	ctx.r12.s64 = -8454144;
	// or r26,r28,r29
	ctx.r26.u64 = ctx.r28.u64 | ctx.r29.u64;
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// rlwinm r28,r29,31,1,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 31) & 0x7FFFFFFF;
	// and r28,r28,r12
	ctx.r28.u64 = ctx.r28.u64 & ctx.r12.u64;
	// lis r12,257
	ctx.r12.s64 = 16842752;
	// ori r12,r12,257
	ctx.r12.u64 = ctx.r12.u64 | 257;
	// and r29,r26,r12
	ctx.r29.u64 = ctx.r26.u64 & ctx.r12.u64;
	// lis r12,-129
	ctx.r12.s64 = -8454144;
	// add r30,r29,r30
	ctx.r30.u64 = ctx.r29.u64 + ctx.r30.u64;
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// add r30,r30,r28
	ctx.r30.u64 = ctx.r30.u64 + ctx.r28.u64;
	// stw r30,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r30.u32);
	// lwzx r30,r10,r6
	ctx.r30.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r6.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// lwzx r29,r31,r9
	ctx.r29.u64 = REX_LOAD_U32(ctx.r31.u32 + ctx.r9.u32);
	// rlwinm r28,r29,31,1,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 31) & 0x7FFFFFFF;
	// and r28,r28,r12
	ctx.r28.u64 = ctx.r28.u64 & ctx.r12.u64;
	// lis r12,-129
	ctx.r12.s64 = -8454144;
	// or r29,r30,r29
	ctx.r29.u64 = ctx.r30.u64 | ctx.r29.u64;
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// rlwinm r30,r30,31,1,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 31) & 0x7FFFFFFF;
	// and r30,r30,r12
	ctx.r30.u64 = ctx.r30.u64 & ctx.r12.u64;
	// lis r12,257
	ctx.r12.s64 = 16842752;
	// ori r12,r12,257
	ctx.r12.u64 = ctx.r12.u64 | 257;
	// and r29,r29,r12
	ctx.r29.u64 = ctx.r29.u64 & ctx.r12.u64;
	// lis r12,-129
	ctx.r12.s64 = -8454144;
	// add r30,r29,r30
	ctx.r30.u64 = ctx.r29.u64 + ctx.r30.u64;
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// add r30,r30,r28
	ctx.r30.u64 = ctx.r30.u64 + ctx.r28.u64;
	// stwx r30,r5,r6
	REX_STORE_U32(ctx.r5.u32 + ctx.r6.u32, ctx.r30.u32);
	// addi r5,r5,4
	ctx.r5.s64 = ctx.r5.s64 + 4;
	// lwz r29,0(r9)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r28,-1(r9)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r9.u32 + -1);
	// rlwinm r30,r28,31,1,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 31) & 0x7FFFFFFF;
	// and r30,r30,r12
	ctx.r30.u64 = ctx.r30.u64 & ctx.r12.u64;
	// or r26,r28,r29
	ctx.r26.u64 = ctx.r28.u64 | ctx.r29.u64;
	// rlwinm r28,r29,31,1,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 31) & 0x7FFFFFFF;
	// lis r12,-129
	ctx.r12.s64 = -8454144;
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// and r28,r28,r12
	ctx.r28.u64 = ctx.r28.u64 & ctx.r12.u64;
	// lis r12,257
	ctx.r12.s64 = 16842752;
	// ori r12,r12,257
	ctx.r12.u64 = ctx.r12.u64 | 257;
	// and r29,r26,r12
	ctx.r29.u64 = ctx.r26.u64 & ctx.r12.u64;
	// lis r12,-129
	ctx.r12.s64 = -8454144;
	// add r30,r29,r30
	ctx.r30.u64 = ctx.r29.u64 + ctx.r30.u64;
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// add r30,r30,r28
	ctx.r30.u64 = ctx.r30.u64 + ctx.r28.u64;
	// stw r30,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r30.u32);
	// lwzx r30,r9,r6
	ctx.r30.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r6.u32);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// lwzx r29,r31,r11
	ctx.r29.u64 = REX_LOAD_U32(ctx.r31.u32 + ctx.r11.u32);
	// rlwinm r28,r29,31,1,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 31) & 0x7FFFFFFF;
	// and r28,r28,r12
	ctx.r28.u64 = ctx.r28.u64 & ctx.r12.u64;
	// lis r12,-129
	ctx.r12.s64 = -8454144;
	// or r29,r30,r29
	ctx.r29.u64 = ctx.r30.u64 | ctx.r29.u64;
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// rlwinm r30,r30,31,1,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 31) & 0x7FFFFFFF;
	// and r30,r30,r12
	ctx.r30.u64 = ctx.r30.u64 & ctx.r12.u64;
	// lis r12,257
	ctx.r12.s64 = 16842752;
	// ori r12,r12,257
	ctx.r12.u64 = ctx.r12.u64 | 257;
	// and r29,r29,r12
	ctx.r29.u64 = ctx.r29.u64 & ctx.r12.u64;
	// lis r12,-129
	ctx.r12.s64 = -8454144;
	// add r30,r29,r30
	ctx.r30.u64 = ctx.r29.u64 + ctx.r30.u64;
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// add r30,r30,r28
	ctx.r30.u64 = ctx.r30.u64 + ctx.r28.u64;
	// stwx r30,r3,r6
	REX_STORE_U32(ctx.r3.u32 + ctx.r6.u32, ctx.r30.u32);
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// lwz r29,0(r11)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r28,-1(r11)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r11.u32 + -1);
	// rlwinm r30,r28,31,1,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 31) & 0x7FFFFFFF;
	// and r30,r30,r12
	ctx.r30.u64 = ctx.r30.u64 & ctx.r12.u64;
	// lis r12,-129
	ctx.r12.s64 = -8454144;
	// or r26,r28,r29
	ctx.r26.u64 = ctx.r28.u64 | ctx.r29.u64;
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// rlwinm r28,r29,31,1,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 31) & 0x7FFFFFFF;
	// and r28,r28,r12
	ctx.r28.u64 = ctx.r28.u64 & ctx.r12.u64;
	// lis r12,257
	ctx.r12.s64 = 16842752;
	// ori r12,r12,257
	ctx.r12.u64 = ctx.r12.u64 | 257;
	// and r29,r26,r12
	ctx.r29.u64 = ctx.r26.u64 & ctx.r12.u64;
	// lis r12,-129
	ctx.r12.s64 = -8454144;
	// add r30,r29,r30
	ctx.r30.u64 = ctx.r29.u64 + ctx.r30.u64;
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// add r30,r30,r28
	ctx.r30.u64 = ctx.r30.u64 + ctx.r28.u64;
	// stw r30,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r30.u32);
	// lwzx r29,r11,r6
	ctx.r29.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r6.u32);
	// lwzx r28,r27,r11
	ctx.r28.u64 = REX_LOAD_U32(ctx.r27.u32 + ctx.r11.u32);
	// rlwinm r30,r28,31,1,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 31) & 0x7FFFFFFF;
	// and r30,r30,r12
	ctx.r30.u64 = ctx.r30.u64 & ctx.r12.u64;
	// lis r12,-129
	ctx.r12.s64 = -8454144;
	// or r26,r28,r29
	ctx.r26.u64 = ctx.r28.u64 | ctx.r29.u64;
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// rlwinm r28,r29,31,1,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// and r28,r28,r12
	ctx.r28.u64 = ctx.r28.u64 & ctx.r12.u64;
	// lis r12,257
	ctx.r12.s64 = 16842752;
	// ori r12,r12,257
	ctx.r12.u64 = ctx.r12.u64 | 257;
	// and r29,r26,r12
	ctx.r29.u64 = ctx.r26.u64 & ctx.r12.u64;
	// add r30,r29,r30
	ctx.r30.u64 = ctx.r29.u64 + ctx.r30.u64;
	// add r30,r30,r28
	ctx.r30.u64 = ctx.r30.u64 + ctx.r28.u64;
	// stwx r30,r4,r6
	REX_STORE_U32(ctx.r4.u32 + ctx.r6.u32, ctx.r30.u32);
	// addi r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 4;
	// bdnz 0x825cfad8
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825CFAD8;
	// b 0x8240507c
	__restgprlr_21(ctx, base);
	return;
loc_825CFD20:
	// cmpwi cr6,r7,0
	ctx.cr6.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// beq cr6,0x825cffc4
	if (ctx.cr6.eq) goto loc_825CFFC4;
	// rlwinm r11,r6,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r10,r6,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// add r8,r6,r11
	ctx.r8.u64 = ctx.r6.u64 + ctx.r11.u64;
	// li r11,2
	ctx.r11.s64 = 2;
	// rlwinm r3,r6,3,0,28
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// add r7,r6,r10
	ctx.r7.u64 = ctx.r6.u64 + ctx.r10.u64;
	// rlwinm r9,r6,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r8,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
	// subf r11,r6,r3
	ctx.r11.u64 = ctx.r3.u64 - ctx.r6.u64;
	// add r31,r6,r9
	ctx.r31.u64 = ctx.r6.u64 + ctx.r9.u64;
	// rlwinm r8,r6,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r3,r6,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// add r30,r10,r5
	ctx.r30.u64 = ctx.r10.u64 + ctx.r5.u64;
	// add r10,r11,r5
	ctx.r10.u64 = ctx.r11.u64 + ctx.r5.u64;
	// add r9,r5,r6
	ctx.r9.u64 = ctx.r5.u64 + ctx.r6.u64;
	// add r8,r8,r5
	ctx.r8.u64 = ctx.r8.u64 + ctx.r5.u64;
	// add r7,r7,r5
	ctx.r7.u64 = ctx.r7.u64 + ctx.r5.u64;
	// add r3,r3,r5
	ctx.r3.u64 = ctx.r3.u64 + ctx.r5.u64;
	// add r31,r31,r5
	ctx.r31.u64 = ctx.r31.u64 + ctx.r5.u64;
	// subf r11,r5,r4
	ctx.r11.u64 = ctx.r4.u64 - ctx.r5.u64;
loc_825CFD7C:
	// lwz r4,0(r9)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lis r12,-129
	ctx.r12.s64 = -8454144;
	// lwz r29,0(r5)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// rlwinm r28,r4,31,1,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 31) & 0x7FFFFFFF;
	// or r4,r4,r29
	ctx.r4.u64 = ctx.r4.u64 | ctx.r29.u64;
	// and r28,r28,r12
	ctx.r28.u64 = ctx.r28.u64 & ctx.r12.u64;
	// lis r12,-129
	ctx.r12.s64 = -8454144;
	// rlwinm r29,r29,31,1,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 31) & 0x7FFFFFFF;
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// and r29,r29,r12
	ctx.r29.u64 = ctx.r29.u64 & ctx.r12.u64;
	// lis r12,257
	ctx.r12.s64 = 16842752;
	// ori r12,r12,257
	ctx.r12.u64 = ctx.r12.u64 | 257;
	// and r4,r4,r12
	ctx.r4.u64 = ctx.r4.u64 & ctx.r12.u64;
	// lis r12,-129
	ctx.r12.s64 = -8454144;
	// add r4,r4,r28
	ctx.r4.u64 = ctx.r4.u64 + ctx.r28.u64;
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// add r4,r4,r29
	ctx.r4.u64 = ctx.r4.u64 + ctx.r29.u64;
	// stwx r4,r11,r5
	REX_STORE_U32(ctx.r11.u32 + ctx.r5.u32, ctx.r4.u32);
	// addi r5,r5,4
	ctx.r5.s64 = ctx.r5.s64 + 4;
	// lwz r4,0(r8)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r28,0(r9)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// rlwinm r29,r28,31,1,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 31) & 0x7FFFFFFF;
	// and r29,r29,r12
	ctx.r29.u64 = ctx.r29.u64 & ctx.r12.u64;
	// lis r12,-129
	ctx.r12.s64 = -8454144;
	// or r27,r4,r28
	ctx.r27.u64 = ctx.r4.u64 | ctx.r28.u64;
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// rlwinm r28,r4,31,1,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 31) & 0x7FFFFFFF;
	// and r28,r28,r12
	ctx.r28.u64 = ctx.r28.u64 & ctx.r12.u64;
	// lis r12,257
	ctx.r12.s64 = 16842752;
	// ori r12,r12,257
	ctx.r12.u64 = ctx.r12.u64 | 257;
	// and r4,r27,r12
	ctx.r4.u64 = ctx.r27.u64 & ctx.r12.u64;
	// lis r12,-129
	ctx.r12.s64 = -8454144;
	// add r4,r4,r28
	ctx.r4.u64 = ctx.r4.u64 + ctx.r28.u64;
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// add r4,r4,r29
	ctx.r4.u64 = ctx.r4.u64 + ctx.r29.u64;
	// stwx r4,r11,r9
	REX_STORE_U32(ctx.r11.u32 + ctx.r9.u32, ctx.r4.u32);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// lwz r29,0(r8)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r4,0(r7)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// rlwinm r28,r4,31,1,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 31) & 0x7FFFFFFF;
	// and r28,r28,r12
	ctx.r28.u64 = ctx.r28.u64 & ctx.r12.u64;
	// lis r12,-129
	ctx.r12.s64 = -8454144;
	// or r4,r4,r29
	ctx.r4.u64 = ctx.r4.u64 | ctx.r29.u64;
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// rlwinm r29,r29,31,1,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 31) & 0x7FFFFFFF;
	// and r29,r29,r12
	ctx.r29.u64 = ctx.r29.u64 & ctx.r12.u64;
	// lis r12,257
	ctx.r12.s64 = 16842752;
	// ori r12,r12,257
	ctx.r12.u64 = ctx.r12.u64 | 257;
	// and r4,r4,r12
	ctx.r4.u64 = ctx.r4.u64 & ctx.r12.u64;
	// lis r12,-129
	ctx.r12.s64 = -8454144;
	// add r4,r4,r28
	ctx.r4.u64 = ctx.r4.u64 + ctx.r28.u64;
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// add r4,r4,r29
	ctx.r4.u64 = ctx.r4.u64 + ctx.r29.u64;
	// stwx r4,r11,r8
	REX_STORE_U32(ctx.r11.u32 + ctx.r8.u32, ctx.r4.u32);
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// lwz r29,0(r7)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r28,r4,31,1,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 31) & 0x7FFFFFFF;
	// and r28,r28,r12
	ctx.r28.u64 = ctx.r28.u64 & ctx.r12.u64;
	// lis r12,-129
	ctx.r12.s64 = -8454144;
	// or r4,r4,r29
	ctx.r4.u64 = ctx.r4.u64 | ctx.r29.u64;
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// rlwinm r29,r29,31,1,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 31) & 0x7FFFFFFF;
	// and r29,r29,r12
	ctx.r29.u64 = ctx.r29.u64 & ctx.r12.u64;
	// lis r12,257
	ctx.r12.s64 = 16842752;
	// ori r12,r12,257
	ctx.r12.u64 = ctx.r12.u64 | 257;
	// and r4,r4,r12
	ctx.r4.u64 = ctx.r4.u64 & ctx.r12.u64;
	// lis r12,-129
	ctx.r12.s64 = -8454144;
	// add r4,r4,r28
	ctx.r4.u64 = ctx.r4.u64 + ctx.r28.u64;
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// add r4,r4,r29
	ctx.r4.u64 = ctx.r4.u64 + ctx.r29.u64;
	// stwx r4,r11,r7
	REX_STORE_U32(ctx.r11.u32 + ctx.r7.u32, ctx.r4.u32);
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r28,r4,31,1,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 31) & 0x7FFFFFFF;
	// lwz r29,0(r3)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// and r28,r28,r12
	ctx.r28.u64 = ctx.r28.u64 & ctx.r12.u64;
	// lis r12,-129
	ctx.r12.s64 = -8454144;
	// or r4,r4,r29
	ctx.r4.u64 = ctx.r4.u64 | ctx.r29.u64;
	// rlwinm r29,r29,31,1,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 31) & 0x7FFFFFFF;
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// and r29,r29,r12
	ctx.r29.u64 = ctx.r29.u64 & ctx.r12.u64;
	// lis r12,257
	ctx.r12.s64 = 16842752;
	// ori r12,r12,257
	ctx.r12.u64 = ctx.r12.u64 | 257;
	// and r4,r4,r12
	ctx.r4.u64 = ctx.r4.u64 & ctx.r12.u64;
	// lis r12,-129
	ctx.r12.s64 = -8454144;
	// add r4,r4,r28
	ctx.r4.u64 = ctx.r4.u64 + ctx.r28.u64;
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// add r4,r4,r29
	ctx.r4.u64 = ctx.r4.u64 + ctx.r29.u64;
	// stwx r4,r11,r3
	REX_STORE_U32(ctx.r11.u32 + ctx.r3.u32, ctx.r4.u32);
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// lwz r29,0(r31)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r4,0(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// rlwinm r28,r4,31,1,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 31) & 0x7FFFFFFF;
	// and r28,r28,r12
	ctx.r28.u64 = ctx.r28.u64 & ctx.r12.u64;
	// lis r12,-129
	ctx.r12.s64 = -8454144;
	// or r4,r4,r29
	ctx.r4.u64 = ctx.r4.u64 | ctx.r29.u64;
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// rlwinm r29,r29,31,1,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 31) & 0x7FFFFFFF;
	// and r29,r29,r12
	ctx.r29.u64 = ctx.r29.u64 & ctx.r12.u64;
	// lis r12,257
	ctx.r12.s64 = 16842752;
	// ori r12,r12,257
	ctx.r12.u64 = ctx.r12.u64 | 257;
	// and r4,r4,r12
	ctx.r4.u64 = ctx.r4.u64 & ctx.r12.u64;
	// lis r12,-129
	ctx.r12.s64 = -8454144;
	// add r4,r4,r28
	ctx.r4.u64 = ctx.r4.u64 + ctx.r28.u64;
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// add r4,r4,r29
	ctx.r4.u64 = ctx.r4.u64 + ctx.r29.u64;
	// stwx r4,r11,r31
	REX_STORE_U32(ctx.r11.u32 + ctx.r31.u32, ctx.r4.u32);
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// lwz r29,0(r30)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r4,0(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm r28,r4,31,1,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 31) & 0x7FFFFFFF;
	// and r28,r28,r12
	ctx.r28.u64 = ctx.r28.u64 & ctx.r12.u64;
	// lis r12,-129
	ctx.r12.s64 = -8454144;
	// or r4,r4,r29
	ctx.r4.u64 = ctx.r4.u64 | ctx.r29.u64;
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// rlwinm r29,r29,31,1,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 31) & 0x7FFFFFFF;
	// and r29,r29,r12
	ctx.r29.u64 = ctx.r29.u64 & ctx.r12.u64;
	// lis r12,257
	ctx.r12.s64 = 16842752;
	// ori r12,r12,257
	ctx.r12.u64 = ctx.r12.u64 | 257;
	// and r4,r4,r12
	ctx.r4.u64 = ctx.r4.u64 & ctx.r12.u64;
	// lis r12,-129
	ctx.r12.s64 = -8454144;
	// add r4,r4,r28
	ctx.r4.u64 = ctx.r4.u64 + ctx.r28.u64;
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// add r4,r4,r29
	ctx.r4.u64 = ctx.r4.u64 + ctx.r29.u64;
	// stwx r4,r11,r30
	REX_STORE_U32(ctx.r11.u32 + ctx.r30.u32, ctx.r4.u32);
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// lwzx r4,r10,r6
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r6.u32);
	// lwz r28,0(r10)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm r29,r28,31,1,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 31) & 0x7FFFFFFF;
	// and r29,r29,r12
	ctx.r29.u64 = ctx.r29.u64 & ctx.r12.u64;
	// lis r12,-129
	ctx.r12.s64 = -8454144;
	// or r27,r4,r28
	ctx.r27.u64 = ctx.r4.u64 | ctx.r28.u64;
	// rlwinm r28,r4,31,1,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 31) & 0x7FFFFFFF;
	// ori r12,r12,32639
	ctx.r12.u64 = ctx.r12.u64 | 32639;
	// and r28,r28,r12
	ctx.r28.u64 = ctx.r28.u64 & ctx.r12.u64;
	// lis r12,257
	ctx.r12.s64 = 16842752;
	// ori r12,r12,257
	ctx.r12.u64 = ctx.r12.u64 | 257;
	// and r4,r27,r12
	ctx.r4.u64 = ctx.r27.u64 & ctx.r12.u64;
	// add r4,r4,r28
	ctx.r4.u64 = ctx.r4.u64 + ctx.r28.u64;
	// add r4,r4,r29
	ctx.r4.u64 = ctx.r4.u64 + ctx.r29.u64;
	// stwx r4,r11,r10
	REX_STORE_U32(ctx.r11.u32 + ctx.r10.u32, ctx.r4.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x825cfd7c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825CFD7C;
	// b 0x8240507c
	__restgprlr_21(ctx, base);
	return;
loc_825CFFC4:
	// lis r11,514
	ctx.r11.s64 = 33685504;
	// addi r24,r5,1
	ctx.r24.s64 = ctx.r5.s64 + 1;
	// mr r23,r4
	ctx.r23.u64 = ctx.r4.u64;
	// addi r22,r6,-1
	ctx.r22.s64 = ctx.r6.s64 + -1;
	// li r21,2
	ctx.r21.s64 = 2;
	// ori r5,r11,514
	ctx.r5.u64 = ctx.r11.u64 | 514;
loc_825CFFDC:
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r7,r23
	ctx.r7.u64 = ctx.r23.u64;
	// addi r8,r24,-1
	ctx.r8.s64 = ctx.r24.s64 + -1;
	// mr r9,r24
	ctx.r9.u64 = ctx.r24.u64;
	// add r11,r22,r24
	ctx.r11.u64 = ctx.r22.u64 + ctx.r24.u64;
	// add r10,r24,r6
	ctx.r10.u64 = ctx.r24.u64 + ctx.r6.u64;
	// mtctr r4
	ctx.ctr.u64 = ctx.r4.u64;
loc_825CFFF8:
	// lis r12,771
	ctx.r12.s64 = 50528256;
	// lwz r30,0(r11)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r29,0(r10)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// ori r12,r12,771
	ctx.r12.u64 = ctx.r12.u64 | 771;
	// lwz r28,0(r9)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r27,0(r8)
	ctx.r27.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// and r3,r30,r12
	ctx.r3.u64 = ctx.r30.u64 & ctx.r12.u64;
	// lis r12,771
	ctx.r12.s64 = 50528256;
	// rlwinm r30,r30,30,2,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 30) & 0x3FFFFFFF;
	// ori r12,r12,771
	ctx.r12.u64 = ctx.r12.u64 | 771;
	// and r4,r29,r12
	ctx.r4.u64 = ctx.r29.u64 & ctx.r12.u64;
	// lis r12,771
	ctx.r12.s64 = 50528256;
	// add r4,r4,r3
	ctx.r4.u64 = ctx.r4.u64 + ctx.r3.u64;
	// ori r12,r12,771
	ctx.r12.u64 = ctx.r12.u64 | 771;
	// rlwinm r29,r29,30,2,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 30) & 0x3FFFFFFF;
	// and r31,r28,r12
	ctx.r31.u64 = ctx.r28.u64 & ctx.r12.u64;
	// lis r12,771
	ctx.r12.s64 = 50528256;
	// add r4,r4,r31
	ctx.r4.u64 = ctx.r4.u64 + ctx.r31.u64;
	// ori r12,r12,771
	ctx.r12.u64 = ctx.r12.u64 | 771;
	// rlwinm r31,r28,30,2,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 30) & 0x3FFFFFFF;
	// and r3,r27,r12
	ctx.r3.u64 = ctx.r27.u64 & ctx.r12.u64;
	// lis r12,-193
	ctx.r12.s64 = -12648448;
	// add r4,r4,r3
	ctx.r4.u64 = ctx.r4.u64 + ctx.r3.u64;
	// ori r12,r12,16191
	ctx.r12.u64 = ctx.r12.u64 | 16191;
	// add r3,r4,r5
	ctx.r3.u64 = ctx.r4.u64 + ctx.r5.u64;
	// and r29,r29,r12
	ctx.r29.u64 = ctx.r29.u64 & ctx.r12.u64;
	// lis r12,-193
	ctx.r12.s64 = -12648448;
	// rlwinm r4,r3,30,6,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 30) & 0x3FFFFFF;
	// ori r12,r12,16191
	ctx.r12.u64 = ctx.r12.u64 | 16191;
	// rlwinm r3,r27,30,2,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 30) & 0x3FFFFFFF;
	// and r30,r30,r12
	ctx.r30.u64 = ctx.r30.u64 & ctx.r12.u64;
	// lis r12,-193
	ctx.r12.s64 = -12648448;
	// ori r12,r12,16191
	ctx.r12.u64 = ctx.r12.u64 | 16191;
	// and r31,r31,r12
	ctx.r31.u64 = ctx.r31.u64 & ctx.r12.u64;
	// lis r12,-253
	ctx.r12.s64 = -16580608;
	// ori r12,r12,771
	ctx.r12.u64 = ctx.r12.u64 | 771;
	// and r4,r4,r12
	ctx.r4.u64 = ctx.r4.u64 & ctx.r12.u64;
	// lis r12,-193
	ctx.r12.s64 = -12648448;
	// add r4,r4,r29
	ctx.r4.u64 = ctx.r4.u64 + ctx.r29.u64;
	// ori r12,r12,16191
	ctx.r12.u64 = ctx.r12.u64 | 16191;
	// add r4,r4,r30
	ctx.r4.u64 = ctx.r4.u64 + ctx.r30.u64;
	// and r3,r3,r12
	ctx.r3.u64 = ctx.r3.u64 & ctx.r12.u64;
	// add r4,r4,r31
	ctx.r4.u64 = ctx.r4.u64 + ctx.r31.u64;
	// lis r12,771
	ctx.r12.s64 = 50528256;
	// add r4,r4,r3
	ctx.r4.u64 = ctx.r4.u64 + ctx.r3.u64;
	// ori r12,r12,771
	ctx.r12.u64 = ctx.r12.u64 | 771;
	// stw r4,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r4.u32);
	// lwzux r3,r9,r6
	ea = ctx.r9.u32 + ctx.r6.u32;
	ctx.r3.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// lwzux r31,r8,r6
	ea = ctx.r8.u32 + ctx.r6.u32;
	ctx.r31.u64 = REX_LOAD_U32(ea);
	ctx.r8.u32 = ea;
	// lwzux r4,r10,r6
	ea = ctx.r10.u32 + ctx.r6.u32;
	ctx.r4.u64 = REX_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// and r26,r4,r12
	ctx.r26.u64 = ctx.r4.u64 & ctx.r12.u64;
	// lis r12,-193
	ctx.r12.s64 = -12648448;
	// rlwinm r29,r4,30,2,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 30) & 0x3FFFFFFF;
	// lwzux r4,r11,r6
	ea = ctx.r11.u32 + ctx.r6.u32;
	ctx.r4.u64 = REX_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// ori r12,r12,16191
	ctx.r12.u64 = ctx.r12.u64 | 16191;
	// rlwinm r30,r3,30,2,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 30) & 0x3FFFFFFF;
	// and r29,r29,r12
	ctx.r29.u64 = ctx.r29.u64 & ctx.r12.u64;
	// lis r12,771
	ctx.r12.s64 = 50528256;
	// ori r12,r12,771
	ctx.r12.u64 = ctx.r12.u64 | 771;
	// and r25,r4,r12
	ctx.r25.u64 = ctx.r4.u64 & ctx.r12.u64;
	// lis r12,771
	ctx.r12.s64 = 50528256;
	// ori r12,r12,771
	ctx.r12.u64 = ctx.r12.u64 | 771;
	// and r27,r3,r12
	ctx.r27.u64 = ctx.r3.u64 & ctx.r12.u64;
	// lis r12,-193
	ctx.r12.s64 = -12648448;
	// rlwinm r3,r31,30,2,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 30) & 0x3FFFFFFF;
	// ori r12,r12,16191
	ctx.r12.u64 = ctx.r12.u64 | 16191;
	// and r30,r30,r12
	ctx.r30.u64 = ctx.r30.u64 & ctx.r12.u64;
	// lis r12,771
	ctx.r12.s64 = 50528256;
	// ori r12,r12,771
	ctx.r12.u64 = ctx.r12.u64 | 771;
	// and r28,r31,r12
	ctx.r28.u64 = ctx.r31.u64 & ctx.r12.u64;
	// lis r12,-193
	ctx.r12.s64 = -12648448;
	// rlwinm r31,r4,30,2,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 30) & 0x3FFFFFFF;
	// ori r12,r12,16191
	ctx.r12.u64 = ctx.r12.u64 | 16191;
	// add r4,r26,r25
	ctx.r4.u64 = ctx.r26.u64 + ctx.r25.u64;
	// and r3,r3,r12
	ctx.r3.u64 = ctx.r3.u64 & ctx.r12.u64;
	// add r4,r4,r27
	ctx.r4.u64 = ctx.r4.u64 + ctx.r27.u64;
	// lis r12,-193
	ctx.r12.s64 = -12648448;
	// add r4,r4,r28
	ctx.r4.u64 = ctx.r4.u64 + ctx.r28.u64;
	// ori r12,r12,16191
	ctx.r12.u64 = ctx.r12.u64 | 16191;
	// add r4,r4,r5
	ctx.r4.u64 = ctx.r4.u64 + ctx.r5.u64;
	// and r31,r31,r12
	ctx.r31.u64 = ctx.r31.u64 & ctx.r12.u64;
	// lis r12,-253
	ctx.r12.s64 = -16580608;
	// rlwinm r4,r4,30,6,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 30) & 0x3FFFFFF;
	// ori r12,r12,771
	ctx.r12.u64 = ctx.r12.u64 | 771;
	// and r4,r4,r12
	ctx.r4.u64 = ctx.r4.u64 & ctx.r12.u64;
	// lis r12,771
	ctx.r12.s64 = 50528256;
	// add r4,r4,r29
	ctx.r4.u64 = ctx.r4.u64 + ctx.r29.u64;
	// ori r12,r12,771
	ctx.r12.u64 = ctx.r12.u64 | 771;
	// add r4,r4,r31
	ctx.r4.u64 = ctx.r4.u64 + ctx.r31.u64;
	// add r4,r4,r30
	ctx.r4.u64 = ctx.r4.u64 + ctx.r30.u64;
	// add r3,r4,r3
	ctx.r3.u64 = ctx.r4.u64 + ctx.r3.u64;
	// stwux r3,r7,r6
	ea = ctx.r7.u32 + ctx.r6.u32;
	REX_STORE_U32(ea, ctx.r3.u32);
	ctx.r7.u32 = ea;
	// lwzux r4,r11,r6
	ea = ctx.r11.u32 + ctx.r6.u32;
	ctx.r4.u64 = REX_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// lwzux r31,r10,r6
	ea = ctx.r10.u32 + ctx.r6.u32;
	ctx.r31.u64 = REX_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// and r30,r31,r12
	ctx.r30.u64 = ctx.r31.u64 & ctx.r12.u64;
	// lis r12,771
	ctx.r12.s64 = 50528256;
	// lwzux r3,r9,r6
	ea = ctx.r9.u32 + ctx.r6.u32;
	ctx.r3.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// ori r12,r12,771
	ctx.r12.u64 = ctx.r12.u64 | 771;
	// and r28,r3,r12
	ctx.r28.u64 = ctx.r3.u64 & ctx.r12.u64;
	// lis r12,771
	ctx.r12.s64 = 50528256;
	// ori r12,r12,771
	ctx.r12.u64 = ctx.r12.u64 | 771;
	// and r29,r4,r12
	ctx.r29.u64 = ctx.r4.u64 & ctx.r12.u64;
	// lis r12,-193
	ctx.r12.s64 = -12648448;
	// add r30,r30,r29
	ctx.r30.u64 = ctx.r30.u64 + ctx.r29.u64;
	// ori r12,r12,16191
	ctx.r12.u64 = ctx.r12.u64 | 16191;
	// rlwinm r29,r31,30,2,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 30) & 0x3FFFFFFF;
	// add r28,r30,r28
	ctx.r28.u64 = ctx.r30.u64 + ctx.r28.u64;
	// and r29,r29,r12
	ctx.r29.u64 = ctx.r29.u64 & ctx.r12.u64;
	// lis r12,-193
	ctx.r12.s64 = -12648448;
	// rlwinm r30,r4,30,2,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 30) & 0x3FFFFFFF;
	// lwzux r4,r8,r6
	ea = ctx.r8.u32 + ctx.r6.u32;
	ctx.r4.u64 = REX_LOAD_U32(ea);
	ctx.r8.u32 = ea;
	// ori r12,r12,16191
	ctx.r12.u64 = ctx.r12.u64 | 16191;
	// rlwinm r31,r3,30,2,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 30) & 0x3FFFFFFF;
	// and r30,r30,r12
	ctx.r30.u64 = ctx.r30.u64 & ctx.r12.u64;
	// lis r12,771
	ctx.r12.s64 = 50528256;
	// rlwinm r3,r4,30,2,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 30) & 0x3FFFFFFF;
	// ori r12,r12,771
	ctx.r12.u64 = ctx.r12.u64 | 771;
	// and r27,r4,r12
	ctx.r27.u64 = ctx.r4.u64 & ctx.r12.u64;
	// lis r12,-193
	ctx.r12.s64 = -12648448;
	// add r28,r28,r27
	ctx.r28.u64 = ctx.r28.u64 + ctx.r27.u64;
	// ori r12,r12,16191
	ctx.r12.u64 = ctx.r12.u64 | 16191;
	// add r28,r28,r5
	ctx.r28.u64 = ctx.r28.u64 + ctx.r5.u64;
	// and r31,r31,r12
	ctx.r31.u64 = ctx.r31.u64 & ctx.r12.u64;
	// lis r12,-193
	ctx.r12.s64 = -12648448;
	// rlwinm r4,r28,30,6,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 30) & 0x3FFFFFF;
	// ori r12,r12,16191
	ctx.r12.u64 = ctx.r12.u64 | 16191;
	// and r3,r3,r12
	ctx.r3.u64 = ctx.r3.u64 & ctx.r12.u64;
	// lis r12,-253
	ctx.r12.s64 = -16580608;
	// ori r12,r12,771
	ctx.r12.u64 = ctx.r12.u64 | 771;
	// and r4,r4,r12
	ctx.r4.u64 = ctx.r4.u64 & ctx.r12.u64;
	// lis r12,771
	ctx.r12.s64 = 50528256;
	// add r4,r4,r29
	ctx.r4.u64 = ctx.r4.u64 + ctx.r29.u64;
	// ori r12,r12,771
	ctx.r12.u64 = ctx.r12.u64 | 771;
	// add r4,r4,r30
	ctx.r4.u64 = ctx.r4.u64 + ctx.r30.u64;
	// add r4,r4,r31
	ctx.r4.u64 = ctx.r4.u64 + ctx.r31.u64;
	// add r4,r4,r3
	ctx.r4.u64 = ctx.r4.u64 + ctx.r3.u64;
	// stwux r4,r7,r6
	ea = ctx.r7.u32 + ctx.r6.u32;
	REX_STORE_U32(ea, ctx.r4.u32);
	ctx.r7.u32 = ea;
	// lwzux r4,r11,r6
	ea = ctx.r11.u32 + ctx.r6.u32;
	ctx.r4.u64 = REX_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// lwzux r3,r9,r6
	ea = ctx.r9.u32 + ctx.r6.u32;
	ctx.r3.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// lwzux r30,r8,r6
	ea = ctx.r8.u32 + ctx.r6.u32;
	ctx.r30.u64 = REX_LOAD_U32(ea);
	ctx.r8.u32 = ea;
	// lwzux r31,r10,r6
	ea = ctx.r10.u32 + ctx.r6.u32;
	ctx.r31.u64 = REX_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// and r29,r31,r12
	ctx.r29.u64 = ctx.r31.u64 & ctx.r12.u64;
	// lis r12,771
	ctx.r12.s64 = 50528256;
	// ori r12,r12,771
	ctx.r12.u64 = ctx.r12.u64 | 771;
	// and r26,r4,r12
	ctx.r26.u64 = ctx.r4.u64 & ctx.r12.u64;
	// lis r12,771
	ctx.r12.s64 = 50528256;
	// add r29,r29,r26
	ctx.r29.u64 = ctx.r29.u64 + ctx.r26.u64;
	// ori r12,r12,771
	ctx.r12.u64 = ctx.r12.u64 | 771;
	// and r27,r3,r12
	ctx.r27.u64 = ctx.r3.u64 & ctx.r12.u64;
	// lis r12,771
	ctx.r12.s64 = 50528256;
	// add r29,r29,r27
	ctx.r29.u64 = ctx.r29.u64 + ctx.r27.u64;
	// ori r12,r12,771
	ctx.r12.u64 = ctx.r12.u64 | 771;
	// and r28,r30,r12
	ctx.r28.u64 = ctx.r30.u64 & ctx.r12.u64;
	// lis r12,-193
	ctx.r12.s64 = -12648448;
	// add r29,r29,r28
	ctx.r29.u64 = ctx.r29.u64 + ctx.r28.u64;
	// ori r12,r12,16191
	ctx.r12.u64 = ctx.r12.u64 | 16191;
	// rlwinm r28,r31,30,2,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 30) & 0x3FFFFFFF;
	// add r31,r29,r5
	ctx.r31.u64 = ctx.r29.u64 + ctx.r5.u64;
	// and r28,r28,r12
	ctx.r28.u64 = ctx.r28.u64 & ctx.r12.u64;
	// lis r12,-193
	ctx.r12.s64 = -12648448;
	// rlwinm r29,r4,30,2,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 30) & 0x3FFFFFFF;
	// ori r12,r12,16191
	ctx.r12.u64 = ctx.r12.u64 | 16191;
	// and r29,r29,r12
	ctx.r29.u64 = ctx.r29.u64 & ctx.r12.u64;
	// lis r12,-253
	ctx.r12.s64 = -16580608;
	// rlwinm r31,r31,30,6,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 30) & 0x3FFFFFF;
	// ori r12,r12,771
	ctx.r12.u64 = ctx.r12.u64 | 771;
	// add r10,r10,r6
	ctx.r10.u64 = ctx.r10.u64 + ctx.r6.u64;
	// and r31,r31,r12
	ctx.r31.u64 = ctx.r31.u64 & ctx.r12.u64;
	// lis r12,-193
	ctx.r12.s64 = -12648448;
	// add r4,r31,r28
	ctx.r4.u64 = ctx.r31.u64 + ctx.r28.u64;
	// rlwinm r31,r3,30,2,31
	ctx.r31.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 30) & 0x3FFFFFFF;
	// ori r12,r12,16191
	ctx.r12.u64 = ctx.r12.u64 | 16191;
	// add r4,r4,r29
	ctx.r4.u64 = ctx.r4.u64 + ctx.r29.u64;
	// and r31,r31,r12
	ctx.r31.u64 = ctx.r31.u64 & ctx.r12.u64;
	// lis r12,-193
	ctx.r12.s64 = -12648448;
	// rlwinm r3,r30,30,2,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 30) & 0x3FFFFFFF;
	// ori r12,r12,16191
	ctx.r12.u64 = ctx.r12.u64 | 16191;
	// add r4,r4,r31
	ctx.r4.u64 = ctx.r4.u64 + ctx.r31.u64;
	// and r3,r3,r12
	ctx.r3.u64 = ctx.r3.u64 & ctx.r12.u64;
	// add r11,r11,r6
	ctx.r11.u64 = ctx.r11.u64 + ctx.r6.u64;
	// add r3,r4,r3
	ctx.r3.u64 = ctx.r4.u64 + ctx.r3.u64;
	// add r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 + ctx.r6.u64;
	// stwux r3,r7,r6
	ea = ctx.r7.u32 + ctx.r6.u32;
	REX_STORE_U32(ea, ctx.r3.u32);
	ctx.r7.u32 = ea;
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
	// add r7,r7,r6
	ctx.r7.u64 = ctx.r7.u64 + ctx.r6.u64;
	// bdnz 0x825cfff8
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_825CFFF8;
	// addic. r21,r21,-1
	ctx.xer.ca = ctx.r21.u32 > 0;
	ctx.r21.s64 = ctx.r21.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r21.s32, 0, ctx.xer);
	// addi r23,r23,4
	ctx.r23.s64 = ctx.r23.s64 + 4;
	// addi r24,r24,4
	ctx.r24.s64 = ctx.r24.s64 + 4;
	// bne 0x825cffdc
	if (!ctx.cr0.eq) goto loc_825CFFDC;
	// b 0x8240507c
	__restgprlr_21(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_825FDD10) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405034
	ctx.lr = 0x825FDD18;
	__savegprlr_23(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r30,r3
	ctx.r30.u64 = ctx.r3.u64;
	// mr r25,r4
	ctx.r25.u64 = ctx.r4.u64;
	// mr r24,r5
	ctx.r24.u64 = ctx.r5.u64;
	// mr r23,r6
	ctx.r23.u64 = ctx.r6.u64;
	// cmplwi cr6,r11,16
	ctx.cr6.Compare<u32>(ctx.r11.u32, 16, ctx.xer);
	// bne cr6,0x825fdd64
	if (!ctx.cr6.eq) goto loc_825FDD64;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// clrlwi r10,r3,28
	ctx.r10.u64 = ctx.r3.u32 & 0xF;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// bne cr6,0x825fdd64
	if (!ctx.cr6.eq) goto loc_825FDD64;
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// lwz r4,4(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// bl 0x82606420
	ctx.lr = 0x825FDD5C;
	sub_82606420(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82405084
	__restgprlr_23(ctx, base);
	return;
loc_825FDD64:
	// lwz r4,4(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// srawi r11,r11,2
	ctx.xer.ca = (ctx.r11.s32 < 0) & ((ctx.r11.u32 & 0x3) != 0);
	ctx.r11.s64 = ctx.r11.s32 >> 2;
	// lis r9,-32768
	ctx.r9.s64 = -2147483648;
	// stw r10,80(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r10,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addze r11,r11
	temp.s64 = ctx.r11.s64 + ctx.xer.ca;
	ctx.xer.ca = temp.u32 < ctx.r11.u32;
	ctx.r11.s64 = temp.s64;
	// stw r9,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// mr r28,r10
	ctx.r28.u64 = ctx.r10.u64;
	// cmpwi cr6,r4,0
	ctx.cr6.Compare<i32>(ctx.r4.s32, 0, ctx.xer);
	// ble cr6,0x825fde28
	if (!ctx.cr6.gt) goto loc_825FDE28;
	// mr r31,r10
	ctx.r31.u64 = ctx.r10.u64;
	// rlwinm r26,r11,2,0,29
	ctx.r26.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// b 0x825fdda0
	goto loc_825FDDA0;
loc_825FDD9C:
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
loc_825FDDA0:
	// lwz r11,88(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// addi r29,r10,1
	ctx.r29.s64 = ctx.r10.s64 + 1;
	// mr r27,r10
	ctx.r27.u64 = ctx.r10.u64;
	// clrlwi r11,r11,2
	ctx.r11.u64 = ctx.r11.u32 & 0x3FFFFFFF;
	// cmpw cr6,r11,r29
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r29.s32, ctx.xer);
	// bge cr6,0x825fddd8
	if (!ctx.cr6.lt) goto loc_825FDDD8;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpw cr6,r29,r11
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x825fddc8
	if (ctx.cr6.lt) goto loc_825FDDC8;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_825FDDC8:
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8223bbe0
	ctx.lr = 0x825FDDD8;
	sub_8223BBE0(ctx, base);
loc_825FDDD8:
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// rlwinm r11,r27,4,0,27
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r9,80(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// stw r29,84(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 84, ctx.r29.u32);
	// add r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 + ctx.r9.u64;
	// lfsx f0,r10,r31
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r31.u32);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,0(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// add r8,r10,r31
	ctx.r8.u64 = ctx.r10.u64 + ctx.r31.u64;
	// lfs f13,4(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f13,4(r11)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r11.u32 + 4, temp.u32);
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// add r7,r10,r31
	ctx.r7.u64 = ctx.r10.u64 + ctx.r31.u64;
	// add r31,r26,r31
	ctx.r31.u64 = ctx.r26.u64 + ctx.r31.u64;
	// lfs f12,8(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 8);
	ctx.f12.f64 = f64(temp.f32);
	// stfs f12,8(r11)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r11.u32 + 8, temp.u32);
	// lwz r4,4(r30)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// cmpw cr6,r28,r4
	ctx.cr6.Compare<i32>(ctx.r28.s32, ctx.r4.s32, ctx.xer);
	// blt cr6,0x825fdd9c
	if (ctx.cr6.lt) goto loc_825FDD9C;
loc_825FDE28:
	// mr r7,r23
	ctx.r7.u64 = ctx.r23.u64;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
	// mr r5,r25
	ctx.r5.u64 = ctx.r25.u64;
	// bl 0x82606420
	ctx.lr = 0x825FDE3C;
	sub_82606420(ctx, base);
	// lwz r11,88(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x825fde68
	if (!ctx.cr6.eq) goto loc_825FDE68;
	// lwz r10,0(r13)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r9,4
	ctx.r9.s64 = 4;
	// li r6,24
	ctx.r6.s64 = 24;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r5,r11,4,0,27
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// lwzx r3,r9,r10
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// bl 0x82238190
	ctx.lr = 0x825FDE68;
	sub_82238190(ctx, base);
loc_825FDE68:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82405084
	__restgprlr_23(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82603508) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405010
	ctx.lr = 0x82603510;
	__savegprlr_14(ctx, base);
	// addi r12,r1,-160
	ctx.r12.s64 = ctx.r1.s64 + -160;
	// bl 0x82408384
	ctx.lr = 0x82603518;
	__savevmx_124(ctx, base);
	// stwu r1,-416(r1)
	ea = -416 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r18,r5
	ctx.r18.u64 = ctx.r5.u64;
	// stw r5,452(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 452, ctx.r5.u32);
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// stw r7,468(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 468, ctx.r7.u32);
	// addi r26,r18,8
	ctx.r26.s64 = ctx.r18.s64 + 8;
	// stw r10,492(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 492, ctx.r10.u32);
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// stw r3,436(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 436, ctx.r3.u32);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// stw r4,444(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 444, ctx.r4.u32);
	// lwz r24,0(r18)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r18.u32 + 0);
	// mr r19,r8
	ctx.r19.u64 = ctx.r8.u64;
	// lwz r23,4(r18)
	ctx.r23.u64 = REX_LOAD_U32(ctx.r18.u32 + 4);
	// mr r25,r9
	ctx.r25.u64 = ctx.r9.u64;
	// lwz r10,0(r26)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// addi r20,r18,4
	ctx.r20.s64 = ctx.r18.s64 + 4;
	// stw r6,460(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 460, ctx.r6.u32);
	// li r21,0
	ctx.r21.s64 = 0;
	// stw r26,88(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 88, ctx.r26.u32);
	// addi r14,r11,-4704
	ctx.r14.s64 = ctx.r11.s64 + -4704;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// ble cr6,0x82603810
	if (!ctx.cr6.gt) goto loc_82603810;
	// li r22,0
	ctx.r22.s64 = 0;
loc_82603578:
	// lwz r11,0(r20)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r20.u32 + 0);
	// ldx r10,r22,r11
	ctx.r10.u64 = REX_LOAD_U64(ctx.r22.u32 + ctx.r11.u32);
	// std r10,112(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + 112, ctx.r10.u64);
	// lhz r11,116(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 116);
	// rotlwi r30,r11,3
	ctx.r30.u64 = __builtin_rotateleft32(ctx.r11.u32, 3);
	// add r9,r30,r23
	ctx.r9.u64 = ctx.r30.u64 + ctx.r23.u64;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// cmpw cr6,r21,r11
	ctx.cr6.Compare<i32>(ctx.r21.s32, ctx.r11.s32, ctx.xer);
	// lhz r29,4(r9)
	ctx.r29.u64 = REX_LOAD_U16(ctx.r9.u32 + 4);
	// bge cr6,0x826037f4
	if (!ctx.cr6.lt) goto loc_826037F4;
	// cmpw cr6,r21,r29
	ctx.cr6.Compare<i32>(ctx.r21.s32, ctx.r29.s32, ctx.xer);
	// bge cr6,0x826037f4
	if (!ctx.cr6.lt) goto loc_826037F4;
	// lwz r28,4(r25)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r25.u32 + 4);
	// addi r27,r25,4
	ctx.r27.s64 = ctx.r25.s64 + 4;
	// lwz r11,8(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 8);
	// addi r26,r25,8
	ctx.r26.s64 = ctx.r25.s64 + 8;
	// addi r31,r28,1
	ctx.r31.s64 = ctx.r28.s64 + 1;
	// clrlwi r11,r11,2
	ctx.r11.u64 = ctx.r11.u32 & 0x3FFFFFFF;
	// cmpw cr6,r11,r31
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r31.s32, ctx.xer);
	// bge cr6,0x826035ec
	if (!ctx.cr6.lt) goto loc_826035EC;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpw cr6,r31,r11
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x826035d8
	if (ctx.cr6.lt) goto loc_826035D8;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_826035D8:
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8223bbe0
	ctx.lr = 0x826035E8;
	sub_8223BBE0(ctx, base);
	// lwz r7,492(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 492);
loc_826035EC:
	// stw r31,0(r27)
	REX_STORE_U32(ctx.r27.u32 + 0, ctx.r31.u32);
	// add r30,r30,r23
	ctx.r30.u64 = ctx.r30.u64 + ctx.r23.u64;
	// lwz r9,0(r18)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r18.u32 + 0);
	// rlwinm r11,r29,3,0,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 3) & 0xFFFFFFF8;
	// lhz r8,112(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U16(ctx.r1.u32 + 112);
	// vspltisw v13,0
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_set1_epi32(int(0x0)));
	// add r29,r11,r23
	ctx.r29.u64 = ctx.r11.u64 + ctx.r23.u64;
	// lwz r11,0(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 0);
	// rotlwi r6,r8,4
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r8.u32, 4);
	// lwz r5,444(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 444);
	// lhz r4,0(r30)
	ctx.r4.u64 = REX_LOAD_U16(ctx.r30.u32 + 0);
	// rotlwi r3,r4,4
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r4.u32, 4);
	// lvx128 v4,r6,r9
	ea = (ctx.r6.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lhz r6,0(r29)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r29.u32 + 0);
	// lvx128 v12,r3,r9
	ea = (ctx.r3.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// rotlwi r4,r6,4
	ctx.r4.u64 = __builtin_rotateleft32(ctx.r6.u32, 4);
	// vsubfp v31,v4,v12
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v31.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v4.f32), simde_mm_load_ps(ctx.v12.f32)));
	// lvx128 v30,r4,r9
	ea = (ctx.r4.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v30.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp v29,v30,v12
	simde_mm_store_ps(ctx.v29.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v30.f32), simde_mm_load_ps(ctx.v12.f32)));
	// lvx128 v0,r0,r14
	ea = (ctx.r14.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmsum3fp128 v28,v31,v31
	simde_mm_store_ps(ctx.v28.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v31.f32), simde_mm_load_ps(ctx.v31.f32), 0xEF));
	// rlwinm r10,r28,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 4) & 0xFFFFFFF0;
	// vmsum3fp128 v27,v29,v29
	simde_mm_store_ps(ctx.v27.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v29.f32), simde_mm_load_ps(ctx.v29.f32), 0xEF));
	// addi r8,r1,92
	ctx.r8.s64 = ctx.r1.s64 + 92;
	// add r31,r10,r11
	ctx.r31.u64 = ctx.r10.u64 + ctx.r11.u64;
	// vrsqrtefp v12,v28
	simde_mm_store_ps(ctx.v12.f32, simde_mm_div_ps(simde_mm_set1_ps(1), simde_mm_sqrt_ps(simde_mm_load_ps(ctx.v28.f32))));
	// vmulfp128 v8,v28,v0
	simde_mm_store_ps(ctx.v8.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v28.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vrsqrtefp v11,v27
	simde_mm_store_ps(ctx.v11.f32, simde_mm_div_ps(simde_mm_set1_ps(1), simde_mm_sqrt_ps(simde_mm_load_ps(ctx.v27.f32))));
	// vmulfp128 v7,v27,v0
	simde_mm_store_ps(ctx.v7.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v27.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vcmpeqfp v2,v13,v28
	simde_mm_store_ps(ctx.v2.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v28.f32)));
	// vcmpeqfp v1,v13,v27
	simde_mm_store_ps(ctx.v1.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v27.f32)));
	// vmulfp128 v9,v12,v12
	simde_mm_store_ps(ctx.v9.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vnmsubfp v3,v8,v9,v0
	simde_mm_store_ps(ctx.v3.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v9.f32)), simde_mm_load_ps(ctx.v0.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmulfp128 v9,v11,v11
	simde_mm_store_ps(ctx.v9.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v11.f32)));
	// vmaddfp v12,v12,v3,v12
	simde_mm_store_ps(ctx.v12.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v3.f32)), simde_mm_load_ps(ctx.v12.f32)));
	// vnmsubfp v3,v7,v9,v0
	simde_mm_store_ps(ctx.v3.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v9.f32)), simde_mm_load_ps(ctx.v0.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmulfp128 v10,v12,v12
	simde_mm_store_ps(ctx.v10.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vmaddfp v11,v11,v3,v11
	simde_mm_store_ps(ctx.v11.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v3.f32)), simde_mm_load_ps(ctx.v11.f32)));
	// vnmsubfp v9,v8,v10,v0
	simde_mm_store_ps(ctx.v9.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v10.f32)), simde_mm_load_ps(ctx.v0.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmulfp128 v10,v11,v11
	simde_mm_store_ps(ctx.v10.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v11.f32)));
	// vmaddfp v12,v12,v9,v12
	simde_mm_store_ps(ctx.v12.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v9.f32)), simde_mm_load_ps(ctx.v12.f32)));
	// vnmsubfp v0,v7,v10,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v10.f32)), simde_mm_load_ps(ctx.v0.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vsel v10,v12,v13,v2
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v2.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8))));
	// vmaddfp v0,v11,v0,v11
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v0.f32)), simde_mm_load_ps(ctx.v11.f32)));
	// vspltw v26,v10,0
	simde_mm_store_si128((simde__m128i*)ctx.v26.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v10.u32), 0xFF));
	// vmulfp128 v25,v31,v26
	simde_mm_store_ps(ctx.v25.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v31.f32), simde_mm_load_ps(ctx.v26.f32)));
	// vsel v12,v0,v13,v1
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v1.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8))));
	// vspltw v24,v12,0
	simde_mm_store_si128((simde__m128i*)ctx.v24.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v12.u32), 0xFF));
	// vpermwi128 v23,v25,135
	simde_mm_store_si128((simde__m128i*)ctx.v23.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v25.u32), 0x78));
	// vmulfp128 v22,v29,v24
	simde_mm_store_ps(ctx.v22.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v29.f32), simde_mm_load_ps(ctx.v24.f32)));
	// vpermwi128 v21,v25,99
	simde_mm_store_si128((simde__m128i*)ctx.v21.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v25.u32), 0x9C));
	// vpermwi128 v20,v22,99
	simde_mm_store_si128((simde__m128i*)ctx.v20.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v22.u32), 0x9C));
	// vpermwi128 v19,v22,135
	simde_mm_store_si128((simde__m128i*)ctx.v19.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v22.u32), 0x78));
	// vmulfp128 v18,v23,v20
	simde_mm_store_ps(ctx.v18.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v23.f32), simde_mm_load_ps(ctx.v20.f32)));
	// vmulfp128 v17,v21,v19
	simde_mm_store_ps(ctx.v17.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v21.f32), simde_mm_load_ps(ctx.v19.f32)));
	// vsubfp v0,v17,v18
	simde_mm_store_ps(ctx.v0.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v17.f32), simde_mm_load_ps(ctx.v18.f32)));
	// vmsum3fp128 v12,v0,v0
	simde_mm_store_ps(ctx.v12.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32), 0xEF));
	// stvx128 v0,r10,r11
	ea = (ctx.r10.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvewx v12,r0,r8
	ea = (ctx.r8.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v12.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f0,8(r5)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,92(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.Compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x8260372c
	if (!ctx.cr6.lt) goto loc_8260372C;
	// lwz r11,0(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 0);
	// lwz r10,0(r26)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// addi r31,r11,-1
	ctx.r31.s64 = ctx.r11.s64 + -1;
	// clrlwi r11,r10,2
	ctx.r11.u64 = ctx.r10.u32 & 0x3FFFFFFF;
	// cmpw cr6,r11,r31
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r31.s32, ctx.xer);
	// bge cr6,0x82603724
	if (!ctx.cr6.lt) goto loc_82603724;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpw cr6,r31,r11
	ctx.cr6.Compare<i32>(ctx.r31.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82603710
	if (ctx.cr6.lt) goto loc_82603710;
	// mr r11,r31
	ctx.r11.u64 = ctx.r31.u64;
loc_82603710:
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8223bbe0
	ctx.lr = 0x82603720;
	sub_8223BBE0(ctx, base);
	// lwz r7,492(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 492);
loc_82603724:
	// stw r31,0(r27)
	REX_STORE_U32(ctx.r27.u32 + 0, ctx.r31.u32);
	// b 0x826037f0
	goto loc_826037F0;
loc_8260372C:
	// vrsqrtefp v11,v12
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v11.f32, simde_mm_div_ps(simde_mm_set1_ps(1), simde_mm_sqrt_ps(simde_mm_load_ps(ctx.v12.f32))));
	// lvx128 v10,r0,r14
	ea = (ctx.r14.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vcmpeqfp v6,v13,v12
	simde_mm_store_ps(ctx.v6.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vor v8,v13,v13
	simde_mm_store_si128((simde__m128i*)ctx.v8.u8, simde_mm_load_si128((simde__m128i*)ctx.v13.u8));
	// vmulfp128 v9,v12,v10
	simde_mm_store_ps(ctx.v9.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v10.f32)));
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// addi r27,r7,4
	ctx.r27.s64 = ctx.r7.s64 + 4;
	// vmulfp128 v12,v11,v11
	simde_mm_store_ps(ctx.v12.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v11.f32)));
	// vnmsubfp v7,v9,v12,v10
	simde_mm_store_ps(ctx.v7.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v12.f32)), simde_mm_load_ps(ctx.v10.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v13,v11,v7,v11
	simde_mm_store_ps(ctx.v13.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v7.f32)), simde_mm_load_ps(ctx.v11.f32)));
	// vmulfp128 v12,v13,v13
	simde_mm_store_ps(ctx.v12.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vnmsubfp v11,v9,v12,v10
	simde_mm_store_ps(ctx.v11.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v12.f32)), simde_mm_load_ps(ctx.v10.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v13,v13,v11,v13
	simde_mm_store_ps(ctx.v13.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v11.f32)), simde_mm_load_ps(ctx.v13.f32)));
	// vsel v12,v13,v8,v6
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v6.u8), simde_mm_load_si128((simde__m128i*)ctx.v8.u8))));
	// vspltw v13,v12,0
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v12.u32), 0xFF));
	// vmulfp128 v12,v0,v13
	simde_mm_store_ps(ctx.v12.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vmsum3fp128 v11,v12,v4
	simde_mm_store_ps(ctx.v11.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v4.f32), 0xEF));
	// stvx128 v12,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvewx v11,r0,r11
	ea = (ctx.r11.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v11.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f0,96(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f0.f64 = f64(temp.f32);
	// fneg f13,f0
	ctx.f13.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// stfs f13,12(r31)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r31.u32 + 12, temp.u32);
	// lwz r26,4(r7)
	ctx.r26.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// lwz r10,8(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 8);
	// clrlwi r11,r10,2
	ctx.r11.u64 = ctx.r10.u32 & 0x3FFFFFFF;
	// addi r28,r26,1
	ctx.r28.s64 = ctx.r26.s64 + 1;
	// cmpw cr6,r11,r28
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r28.s32, ctx.xer);
	// bge cr6,0x826037c0
	if (!ctx.cr6.lt) goto loc_826037C0;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpw cr6,r28,r11
	ctx.cr6.Compare<i32>(ctx.r28.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x826037ac
	if (ctx.cr6.lt) goto loc_826037AC;
	// mr r11,r28
	ctx.r11.u64 = ctx.r28.u64;
loc_826037AC:
	// li r5,32
	ctx.r5.s64 = 32;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// bl 0x8223bbe0
	ctx.lr = 0x826037BC;
	sub_8223BBE0(ctx, base);
	// lwz r7,492(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 492);
loc_826037C0:
	// stw r28,0(r27)
	REX_STORE_U32(ctx.r27.u32 + 0, ctx.r28.u32);
	// lvx128 v0,r0,r31
	ea = (ctx.r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// rlwinm r10,r26,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r26.u32 | (ctx.r26.u64 << 32), 5) & 0xFFFFFFE0;
	// stvx128 v0,r10,r11
	ea = (ctx.r10.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + ctx.r11.u64;
	// lwz r11,0(r20)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r20.u32 + 0);
	// add r11,r22,r11
	ctx.r11.u64 = ctx.r22.u64 + ctx.r11.u64;
	// stw r30,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, ctx.r30.u32);
	// stw r29,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, ctx.r29.u32);
	// stw r11,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, ctx.r11.u32);
	// bl 0x82601828
	ctx.lr = 0x826037F0;
	sub_82601828(ctx, base);
loc_826037F0:
	// lwz r26,88(r1)
	ctx.r26.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
loc_826037F4:
	// lwz r11,0(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// addi r21,r21,1
	ctx.r21.s64 = ctx.r21.s64 + 1;
	// addi r22,r22,8
	ctx.r22.s64 = ctx.r22.s64 + 8;
	// cmpw cr6,r21,r11
	ctx.cr6.Compare<i32>(ctx.r21.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82603578
	if (ctx.cr6.lt) goto loc_82603578;
	// lwz r5,468(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 468);
	// lwz r6,460(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 460);
loc_82603810:
	// li r20,0
	ctx.r20.s64 = 0;
	// addi r16,r7,4
	ctx.r16.s64 = ctx.r7.s64 + 4;
	// stb r20,0(r19)
	REX_STORE_U8(ctx.r19.u32 + 0, ctx.r20.u8);
	// li r22,1
	ctx.r22.s64 = 1;
	// lwz r11,4(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// ble cr6,0x82603b18
	if (!ctx.cr6.gt) goto loc_82603B18;
	// mr r15,r22
	ctx.r15.u64 = ctx.r22.u64;
loc_82603830:
	// lwz r11,0(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 0);
	// mr r17,r15
	ctx.r17.u64 = ctx.r15.u64;
	// cmpw cr6,r15,r11
	ctx.cr6.Compare<i32>(ctx.r15.s32, ctx.r11.s32, ctx.xer);
	// bge cr6,0x82603af8
	if (!ctx.cr6.lt) goto loc_82603AF8;
	// lwz r11,444(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 444);
	// addi r21,r20,32
	ctx.r21.s64 = ctx.r20.s64 + 32;
	// addi r18,r11,24
	ctx.r18.s64 = ctx.r11.s64 + 24;
loc_8260384C:
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// addi r9,r1,160
	ctx.r9.s64 = ctx.r1.s64 + 160;
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// addi r6,r1,160
	ctx.r6.s64 = ctx.r1.s64 + 160;
	// add r5,r20,r11
	ctx.r5.u64 = ctx.r20.u64 + ctx.r11.u64;
	// lvx128 v0,r20,r11
	ea = (ctx.r20.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r4,r21,r11
	ctx.r4.u64 = ctx.r21.u64 + ctx.r11.u64;
	// lvx128 v13,r21,r11
	ea = (ctx.r21.u32 + ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// stvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r11,r1,176
	ctx.r11.s64 = ctx.r1.s64 + 176;
	// stvx128 v13,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// lvx128 v12,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// ld r9,16(r5)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r5.u32 + 16);
	// lvx128 v11,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddfp v10,v12,v11
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v10.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v11.f32)));
	// vmsum4fp128 v9,v10,v10
	simde_mm_store_ps(ctx.v9.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v10.f32), 0xFF));
	// ld r8,24(r5)
	ctx.r8.u64 = REX_LOAD_U64(ctx.r5.u32 + 24);
	// ld r6,16(r4)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r4.u32 + 16);
	// ld r5,24(r4)
	ctx.r5.u64 = REX_LOAD_U64(ctx.r4.u32 + 24);
	// std r9,0(r3)
	REX_STORE_U64(ctx.r3.u32 + 0, ctx.r9.u64);
	// std r8,8(r3)
	REX_STORE_U64(ctx.r3.u32 + 8, ctx.r8.u64);
	// std r6,0(r11)
	REX_STORE_U64(ctx.r11.u32 + 0, ctx.r6.u64);
	// std r5,8(r11)
	REX_STORE_U64(ctx.r11.u32 + 8, ctx.r5.u64);
	// stvewx v9,r0,r10
	ea = (ctx.r10.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v9.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f0,0(r18)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r18.u32 + 0);
	ctx.f0.f64 = f64(temp.f32);
	// lfs f13,96(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = f64(temp.f32);
	// fcmpu cr6,f13,f0
	ctx.cr6.Compare(ctx.f13.f64, ctx.f0.f64);
	// bge cr6,0x82603adc
	if (!ctx.cr6.lt) goto loc_82603ADC;
	// stb r22,0(r19)
	REX_STORE_U8(ctx.r19.u32 + 0, ctx.r22.u8);
	// lfs f0,160(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f0.f64 = f64(temp.f32);
	// lwz r26,180(r1)
	ctx.r26.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 180);
	// lfs f13,164(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 164);
	ctx.f13.f64 = f64(temp.f32);
	// lwz r30,132(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 132);
	// lfs f12,168(r1)
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 168);
	ctx.f12.f64 = f64(temp.f32);
	// lwz r28,176(r1)
	ctx.r28.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 176);
	// addi r10,r1,160
	ctx.r10.s64 = ctx.r1.s64 + 160;
	// lwz r29,128(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 128);
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// fneg f11,f0
	ctx.f11.u64 = ctx.f0.u64 ^ 0x8000000000000000;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// fneg f10,f13
	ctx.f10.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// fneg f9,f12
	ctx.f9.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// stfs f11,112(r1)
	temp.f32 = f32(ctx.f11.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// stfs f10,116(r1)
	temp.f32 = f32(ctx.f10.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stfs f9,120(r1)
	temp.f32 = f32(ctx.f9.f64);
	REX_STACK_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// bl 0x82600a70
	ctx.lr = 0x82603924;
	sub_82600A70(ctx, base);
	// lbz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// lwz r31,136(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 136);
	// lwz r27,184(r1)
	ctx.r27.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 184);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82603960
	if (!ctx.cr6.eq) goto loc_82603960;
	// addi r10,r1,160
	ctx.r10.s64 = ctx.r1.s64 + 160;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// mr r7,r30
	ctx.r7.u64 = ctx.r30.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r3,r1,81
	ctx.r3.s64 = ctx.r1.s64 + 81;
	// bl 0x82600a70
	ctx.lr = 0x82603954;
	sub_82600A70(ctx, base);
	// lbz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82603994
	if (ctx.cr6.eq) goto loc_82603994;
loc_82603960:
	// stb r22,0(r19)
	REX_STORE_U8(ctx.r19.u32 + 0, ctx.r22.u8);
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// lhz r8,0(r30)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r30.u32 + 0);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r29.u32 + 0);
	// lhz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r31.u32 + 0);
	// rotlwi r11,r9,4
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 4);
	// add r6,r11,r24
	ctx.r6.u64 = ctx.r11.u64 + ctx.r24.u64;
	// rotlwi r11,r10,4
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 4);
	// rotlwi r10,r8,4
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r8.u32, 4);
	// add r4,r11,r24
	ctx.r4.u64 = ctx.r11.u64 + ctx.r24.u64;
	// add r5,r10,r24
	ctx.r5.u64 = ctx.r10.u64 + ctx.r24.u64;
	// bl 0x82602068
	ctx.lr = 0x82603994;
	sub_82602068(ctx, base);
loc_82603994:
	// addi r10,r1,160
	ctx.r10.s64 = ctx.r1.s64 + 160;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// addi r3,r1,82
	ctx.r3.s64 = ctx.r1.s64 + 82;
	// bl 0x82600a70
	ctx.lr = 0x826039B8;
	sub_82600A70(ctx, base);
	// lbz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x826039ec
	if (!ctx.cr6.eq) goto loc_826039EC;
	// addi r10,r1,160
	ctx.r10.s64 = ctx.r1.s64 + 160;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// addi r3,r1,83
	ctx.r3.s64 = ctx.r1.s64 + 83;
	// bl 0x82600a70
	ctx.lr = 0x826039E0;
	sub_82600A70(ctx, base);
	// lbz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82603a20
	if (ctx.cr6.eq) goto loc_82603A20;
loc_826039EC:
	// stb r22,0(r19)
	REX_STORE_U8(ctx.r19.u32 + 0, ctx.r22.u8);
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// lhz r8,0(r29)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r29.u32 + 0);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r30.u32 + 0);
	// lhz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r31.u32 + 0);
	// rotlwi r10,r11,4
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r11.u32, 4);
	// rotlwi r11,r9,4
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 4);
	// add r6,r10,r24
	ctx.r6.u64 = ctx.r10.u64 + ctx.r24.u64;
	// add r5,r11,r24
	ctx.r5.u64 = ctx.r11.u64 + ctx.r24.u64;
	// rotlwi r11,r8,4
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r8.u32, 4);
	// add r4,r11,r24
	ctx.r4.u64 = ctx.r11.u64 + ctx.r24.u64;
	// bl 0x82602068
	ctx.lr = 0x82603A20;
	sub_82602068(ctx, base);
loc_82603A20:
	// addi r10,r1,160
	ctx.r10.s64 = ctx.r1.s64 + 160;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// mr r8,r26
	ctx.r8.u64 = ctx.r26.u64;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x82600a70
	ctx.lr = 0x82603A44;
	sub_82600A70(ctx, base);
	// lbz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82603aa4
	if (!ctx.cr6.eq) goto loc_82603AA4;
	// addi r10,r1,160
	ctx.r10.s64 = ctx.r1.s64 + 160;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r3,r1,85
	ctx.r3.s64 = ctx.r1.s64 + 85;
	// bl 0x82600a70
	ctx.lr = 0x82603A6C;
	sub_82600A70(ctx, base);
	// lbz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// bne cr6,0x82603aa4
	if (!ctx.cr6.eq) goto loc_82603AA4;
	// addi r10,r1,160
	ctx.r10.s64 = ctx.r1.s64 + 160;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// mr r8,r27
	ctx.r8.u64 = ctx.r27.u64;
	// mr r7,r31
	ctx.r7.u64 = ctx.r31.u64;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// addi r3,r1,86
	ctx.r3.s64 = ctx.r1.s64 + 86;
	// bl 0x82600a70
	ctx.lr = 0x82603A98;
	sub_82600A70(ctx, base);
	// lbz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82603ad8
	if (ctx.cr6.eq) goto loc_82603AD8;
loc_82603AA4:
	// stb r22,0(r19)
	REX_STORE_U8(ctx.r19.u32 + 0, ctx.r22.u8);
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// lhz r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r30.u32 + 0);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lhz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U16(ctx.r31.u32 + 0);
	// lhz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r29.u32 + 0);
	// rotlwi r11,r11,4
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r11.u32, 4);
	// add r5,r11,r24
	ctx.r5.u64 = ctx.r11.u64 + ctx.r24.u64;
	// rotlwi r11,r10,4
	ctx.r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 4);
	// rotlwi r10,r9,4
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 4);
	// add r6,r11,r24
	ctx.r6.u64 = ctx.r11.u64 + ctx.r24.u64;
	// add r4,r10,r24
	ctx.r4.u64 = ctx.r10.u64 + ctx.r24.u64;
	// bl 0x82602068
	ctx.lr = 0x82603AD8;
	sub_82602068(ctx, base);
loc_82603AD8:
	// lwz r7,492(r1)
	ctx.r7.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 492);
loc_82603ADC:
	// lwz r11,0(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 0);
	// addi r17,r17,1
	ctx.r17.s64 = ctx.r17.s64 + 1;
	// addi r21,r21,32
	ctx.r21.s64 = ctx.r21.s64 + 32;
	// cmpw cr6,r17,r11
	ctx.cr6.Compare<i32>(ctx.r17.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x8260384c
	if (ctx.cr6.lt) goto loc_8260384C;
	// lwz r18,452(r1)
	ctx.r18.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
	// lwz r26,88(r1)
	ctx.r26.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
loc_82603AF8:
	// addi r15,r15,1
	ctx.r15.s64 = ctx.r15.s64 + 1;
	// lwz r11,0(r16)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r16.u32 + 0);
	// addi r20,r20,32
	ctx.r20.s64 = ctx.r20.s64 + 32;
	// addi r10,r15,-1
	ctx.r10.s64 = ctx.r15.s64 + -1;
	// cmpw cr6,r10,r11
	ctx.cr6.Compare<i32>(ctx.r10.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82603830
	if (ctx.cr6.lt) goto loc_82603830;
	// lwz r5,468(r1)
	ctx.r5.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 468);
	// lwz r6,460(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 460);
loc_82603B18:
	// lbz r10,0(r19)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r19.u32 + 0);
	// lis r11,-32254
	ctx.r11.s64 = -2113798144;
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// addi r30,r11,-4816
	ctx.r30.s64 = ctx.r11.s64 + -4816;
	// beq cr6,0x82603bd4
	if (ctx.cr6.eq) goto loc_82603BD4;
	// lwz r11,0(r6)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// li r10,16
	ctx.r10.s64 = 16;
	// li r9,32
	ctx.r9.s64 = 32;
	// vspltisw v8,0
	simde_mm_store_si128((simde__m128i*)ctx.v8.u32, simde_mm_set1_epi32(int(0x0)));
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// lvx128 v7,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vor v12,v8,v8
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_load_si128((simde__m128i*)ctx.v8.u8));
	// lvx128 v6,r11,r10
	ea = (ctx.r11.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v6.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v5,r11,r9
	ea = (ctx.r11.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v5.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp v4,v7,v6
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v4.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v6.f32)));
	// vsubfp v3,v7,v5
	simde_mm_store_ps(ctx.v3.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v5.f32)));
	// vpermwi128 v2,v4,135
	simde_mm_store_si128((simde__m128i*)ctx.v2.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v4.u32), 0x78));
	// vpermwi128 v1,v3,99
	simde_mm_store_si128((simde__m128i*)ctx.v1.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v3.u32), 0x9C));
	// vpermwi128 v31,v3,135
	simde_mm_store_si128((simde__m128i*)ctx.v31.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v3.u32), 0x78));
	// vpermwi128 v30,v4,99
	simde_mm_store_si128((simde__m128i*)ctx.v30.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v4.u32), 0x9C));
	// vmulfp128 v29,v2,v1
	simde_mm_store_ps(ctx.v29.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v2.f32), simde_mm_load_ps(ctx.v1.f32)));
	// vmulfp128 v28,v30,v31
	simde_mm_store_ps(ctx.v28.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v30.f32), simde_mm_load_ps(ctx.v31.f32)));
	// vsubfp v27,v28,v29
	simde_mm_store_ps(ctx.v27.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v28.f32), simde_mm_load_ps(ctx.v29.f32)));
	// vmsum3fp128 v26,v27,v27
	simde_mm_store_ps(ctx.v26.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v27.f32), simde_mm_load_ps(ctx.v27.f32), 0xEF));
	// stvx128 v27,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v27.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vrsqrtefp v0,v26
	simde_mm_store_ps(ctx.v0.f32, simde_mm_div_ps(simde_mm_set1_ps(1), simde_mm_sqrt_ps(simde_mm_load_ps(ctx.v26.f32))));
	// vcmpeqfp v8,v8,v26
	simde_mm_store_ps(ctx.v8.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v26.f32)));
	// lvx128 v13,r0,r14
	ea = (ctx.r14.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmulfp128 v9,v26,v13
	simde_mm_store_ps(ctx.v9.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v26.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vmulfp128 v10,v0,v0
	simde_mm_store_ps(ctx.v10.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vnmsubfp v7,v9,v10,v13
	simde_mm_store_ps(ctx.v7.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v10.f32)), simde_mm_load_ps(ctx.v13.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v0,v0,v7,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v7.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vmulfp128 v11,v0,v0
	simde_mm_store_ps(ctx.v11.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vnmsubfp v13,v9,v11,v13
	simde_mm_store_ps(ctx.v13.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v11.f32)), simde_mm_load_ps(ctx.v13.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v0,v0,v13,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vsel v13,v0,v12,v8
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8))));
	// vspltw v25,v13,0
	simde_mm_store_si128((simde__m128i*)ctx.v25.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0xFF));
	// vmulfp128 v24,v27,v25
	simde_mm_store_ps(ctx.v24.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v27.f32), simde_mm_load_ps(ctx.v25.f32)));
	// stvx128 v24,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v24.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v0,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r7,0(r6)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// lvx128 v23,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v23.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmsum3fp128 v22,v24,v23
	simde_mm_store_ps(ctx.v22.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v24.f32), simde_mm_load_ps(ctx.v23.f32), 0xEF));
	// vsubfp v21,v0,v22
	simde_mm_store_ps(ctx.v21.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v22.f32)));
	// stvewx v21,r0,r8
	ea = (ctx.r8.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v21.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f0,96(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,12(r5)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r5.u32 + 12, temp.u32);
loc_82603BD4:
	// lwz r11,4(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 4);
	// addi r28,r25,4
	ctx.r28.s64 = ctx.r25.s64 + 4;
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// ble cr6,0x82603bfc
	if (!ctx.cr6.gt) goto loc_82603BFC;
	// lis r10,-32160
	ctx.r10.s64 = -2107637760;
	// lwz r3,0(r25)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r25.u32 + 0);
	// addi r5,r11,-1
	ctx.r5.s64 = ctx.r11.s64 + -1;
	// addi r6,r10,3528
	ctx.r6.s64 = ctx.r10.s64 + 3528;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82606818
	ctx.lr = 0x82603BFC;
	sub_82606818(ctx, base);
loc_82603BFC:
	// lwz r11,444(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 444);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// addi r27,r11,16
	ctx.r27.s64 = ctx.r11.s64 + 16;
	// lfs f1,0(r27)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r27.u32 + 0);
	ctx.f1.f64 = f64(temp.f32);
	// bl 0x826018a8
	ctx.lr = 0x82603C14;
	sub_826018A8(ctx, base);
	// lwz r31,0(r28)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// cmpwi cr6,r31,2
	ctx.cr6.Compare<i32>(ctx.r31.s32, 2, ctx.xer);
	// bge cr6,0x82603fb4
	if (!ctx.cr6.lt) goto loc_82603FB4;
	// lwz r11,0(r26)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// lwz r10,4(r18)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r18.u32 + 4);
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// addi r11,r18,4
	ctx.r11.s64 = ctx.r18.s64 + 4;
	// bne cr6,0x82603c58
	if (!ctx.cr6.eq) goto loc_82603C58;
	// lhz r6,0(r10)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r10.u32 + 0);
	// lis r9,-32242
	ctx.r9.s64 = -2113011712;
	// lwz r8,0(r18)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r18.u32 + 0);
	// addi r7,r9,13456
	ctx.r7.s64 = ctx.r9.s64 + 13456;
	// rotlwi r5,r6,4
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r6.u32, 4);
	// lvx128 v0,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v126,r5,r8
	ea = (ctx.r5.u32 + ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v126.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vaddfp128 v124,v126,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v124.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v126.f32), simde_mm_load_ps(ctx.v0.f32)));
	// b 0x82603c7c
	goto loc_82603C7C;
loc_82603C58:
	// lhz r8,2(r10)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r10.u32 + 2);
	// lhz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r10.u32 + 0);
	// rotlwi r6,r8,3
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r8.u32, 3);
	// lwz r9,0(r18)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r18.u32 + 0);
	// rotlwi r5,r7,4
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r7.u32, 4);
	// lhzx r4,r6,r10
	ctx.r4.u64 = REX_LOAD_U16(ctx.r6.u32 + ctx.r10.u32);
	// lvx128 v126,r5,r9
	ea = (ctx.r5.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v126.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// rotlwi r3,r4,4
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r4.u32, 4);
	// lvx128 v124,r3,r9
	ea = (ctx.r3.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v124.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
loc_82603C7C:
	// li r9,3
	ctx.r9.s64 = 3;
	// vsubfp128 v127,v126,v124
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v127.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v126.f32), simde_mm_load_ps(ctx.v124.f32)));
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// vxor128 v125,v125,v125
	simde_mm_store_si128((simde__m128i*)ctx.v125.u8, simde_mm_setzero_si128());
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// addi r7,r11,12688
	ctx.r7.s64 = ctx.r11.s64 + 12688;
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r10,r1,88
	ctx.r10.s64 = ctx.r1.s64 + 88;
	// lfs f13,6548(r8)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 6548);
	ctx.f13.f64 = f64(temp.f32);
	// lvx128 v13,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lfs f12,2668(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 2668);
	ctx.f12.f64 = f64(temp.f32);
loc_82603CB0:
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// stvx128 v13,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v13.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stfs f12,0(r11)
	ctx.fpscr.DisableFlushMode();
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r11.u32 + 0, temp.u32);
	// lvx128 v0,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmsum3fp128 v12,v127,v0
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v12.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v127.f32), simde_mm_load_ps(ctx.v0.f32), 0xEF));
	// stvewx v12,r0,r10
	ea = (ctx.r10.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v12.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f0,88(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f0.f64 = f64(temp.f32);
	// fabs f0,f0
	ctx.f0.u64 = ctx.f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f0,f13
	ctx.cr6.Compare(ctx.f0.f64, ctx.f13.f64);
	// bge cr6,0x82603ce4
	if (!ctx.cr6.lt) goto loc_82603CE4;
	// fmr f13,f0
	ctx.f13.f64 = ctx.f0.f64;
	// vor128 v125,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v125.u8, simde_mm_load_si128((simde__m128i*)ctx.v0.u8));
loc_82603CE4:
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// addi r10,r1,88
	ctx.r10.s64 = ctx.r1.s64 + 88;
	// bdnz 0x82603cb0
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82603CB0;
	// lwz r11,8(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 8);
	// addi r29,r31,6
	ctx.r29.s64 = ctx.r31.s64 + 6;
	// clrlwi r11,r11,2
	ctx.r11.u64 = ctx.r11.u32 & 0x3FFFFFFF;
	// cmpw cr6,r11,r29
	ctx.cr6.Compare<i32>(ctx.r11.s32, ctx.r29.s32, ctx.xer);
	// bge cr6,0x82603d24
	if (!ctx.cr6.lt) goto loc_82603D24;
	// rlwinm r11,r11,1,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpw cr6,r29,r11
	ctx.cr6.Compare<i32>(ctx.r29.s32, ctx.r11.s32, ctx.xer);
	// blt cr6,0x82603d14
	if (ctx.cr6.lt) goto loc_82603D14;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
loc_82603D14:
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// bl 0x8223bbe0
	ctx.lr = 0x82603D24;
	sub_8223BBE0(ctx, base);
loc_82603D24:
	// vpermwi128 v5,v127,135
	simde_mm_store_si128((simde__m128i*)ctx.v5.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v127.u32), 0x78));
	// stw r29,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r29.u32);
	// vpermwi128 v4,v127,99
	simde_mm_store_si128((simde__m128i*)ctx.v4.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v127.u32), 0x9C));
	// lwz r11,0(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 0);
	// vpermwi128 v3,v125,99
	simde_mm_store_si128((simde__m128i*)ctx.v3.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v125.u32), 0x9C));
	// rlwinm r10,r31,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 4) & 0xFFFFFFF0;
	// vpermwi128 v2,v125,135
	simde_mm_store_si128((simde__m128i*)ctx.v2.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v125.u32), 0x78));
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// vspltisw v1,0
	simde_mm_store_si128((simde__m128i*)ctx.v1.u32, simde_mm_set1_epi32(int(0x0)));
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// vmsum3fp128 v31,v127,v127
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v31.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v127.f32), simde_mm_load_ps(ctx.v127.f32), 0xEF));
	// vmulfp128 v30,v5,v3
	simde_mm_store_ps(ctx.v30.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v5.f32), simde_mm_load_ps(ctx.v3.f32)));
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// vmulfp128 v29,v4,v2
	simde_mm_store_ps(ctx.v29.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v4.f32), simde_mm_load_ps(ctx.v2.f32)));
	// addi r6,r31,2
	ctx.r6.s64 = ctx.r31.s64 + 2;
	// addi r4,r5,20816
	ctx.r4.s64 = ctx.r5.s64 + 20816;
	// rlwinm r8,r6,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// vsubfp v28,v29,v30
	simde_mm_store_ps(ctx.v28.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v29.f32), simde_mm_load_ps(ctx.v30.f32)));
	// vmsum3fp128 v27,v28,v28
	simde_mm_store_ps(ctx.v27.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v28.f32), simde_mm_load_ps(ctx.v28.f32), 0xEF));
	// stvx128 v28,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v28.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v13,r0,r14
	ea = (ctx.r14.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vrsqrtefp v0,v27
	simde_mm_store_ps(ctx.v0.f32, simde_mm_div_ps(simde_mm_set1_ps(1), simde_mm_sqrt_ps(simde_mm_load_ps(ctx.v27.f32))));
	// vmulfp128 v9,v27,v13
	simde_mm_store_ps(ctx.v9.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v27.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vmulfp128 v10,v0,v0
	simde_mm_store_ps(ctx.v10.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vcmpeqfp v7,v1,v27
	simde_mm_store_ps(ctx.v7.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(ctx.v1.f32), simde_mm_load_ps(ctx.v27.f32)));
	// vnmsubfp v6,v9,v10,v13
	simde_mm_store_ps(ctx.v6.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v10.f32)), simde_mm_load_ps(ctx.v13.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v0,v0,v6,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v6.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vmulfp128 v10,v0,v0
	simde_mm_store_ps(ctx.v10.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vnmsubfp v13,v9,v10,v13
	simde_mm_store_ps(ctx.v13.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v10.f32)), simde_mm_load_ps(ctx.v13.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v0,v0,v13,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vsel v13,v0,v1,v7
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8))));
	// vspltw v26,v13,0
	simde_mm_store_si128((simde__m128i*)ctx.v26.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0xFF));
	// vmulfp128 v25,v28,v26
	simde_mm_store_ps(ctx.v25.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v28.f32), simde_mm_load_ps(ctx.v26.f32)));
	// vmsum3fp128 v24,v25,v126
	simde_mm_store_ps(ctx.v24.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v25.f32), simde_mm_load_ps(ctx.v126.f32), 0xEF));
	// stvx128 v25,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v25.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v0,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp v23,v0,v24
	simde_mm_store_ps(ctx.v23.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v24.f32)));
	// stvewx v23,r0,r9
	ea = (ctx.r9.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v23.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f0,96(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,12(r11)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// lwz r9,0(r25)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r25.u32 + 0);
	// lvx128 v22,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v22.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vpermwi128 v21,v22,99
	simde_mm_store_si128((simde__m128i*)ctx.v21.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v22.u32), 0x9C));
	// vpermwi128 v20,v22,135
	simde_mm_store_si128((simde__m128i*)ctx.v20.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v22.u32), 0x78));
	// vmulfp128 v19,v5,v21
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v19.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v5.f32), simde_mm_load_ps(ctx.v21.f32)));
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// vmulfp128 v18,v4,v20
	simde_mm_store_ps(ctx.v18.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v4.f32), simde_mm_load_ps(ctx.v20.f32)));
	// vsubfp v17,v18,v19
	simde_mm_store_ps(ctx.v17.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v18.f32), simde_mm_load_ps(ctx.v19.f32)));
	// vmsum3fp128 v16,v17,v17
	simde_mm_store_ps(ctx.v16.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v17.f32), simde_mm_load_ps(ctx.v17.f32), 0xEF));
	// stvx128 v17,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v17.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v13,r0,r14
	ea = (ctx.r14.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vrsqrtefp v0,v16
	simde_mm_store_ps(ctx.v0.f32, simde_mm_div_ps(simde_mm_set1_ps(1), simde_mm_sqrt_ps(simde_mm_load_ps(ctx.v16.f32))));
	// vmulfp128 v10,v16,v13
	simde_mm_store_ps(ctx.v10.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v16.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vmulfp128 v11,v0,v0
	simde_mm_store_ps(ctx.v11.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vcmpeqfp v8,v1,v16
	simde_mm_store_ps(ctx.v8.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(ctx.v1.f32), simde_mm_load_ps(ctx.v16.f32)));
	// vnmsubfp v7,v10,v11,v13
	simde_mm_store_ps(ctx.v7.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v11.f32)), simde_mm_load_ps(ctx.v13.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v0,v0,v7,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v7.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vmulfp128 v11,v0,v0
	simde_mm_store_ps(ctx.v11.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vnmsubfp v13,v10,v11,v13
	simde_mm_store_ps(ctx.v13.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v11.f32)), simde_mm_load_ps(ctx.v13.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v0,v0,v13,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vsel v13,v0,v1,v8
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8))));
	// vspltw v15,v13,0
	simde_mm_store_si128((simde__m128i*)ctx.v15.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0xFF));
	// vmulfp128 v14,v17,v15
	simde_mm_store_ps(ctx.v14.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v17.f32), simde_mm_load_ps(ctx.v15.f32)));
	// vmsum3fp128 v63,v14,v126
	simde_mm_store_ps(ctx.v63.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v14.f32), simde_mm_load_ps(ctx.v126.f32), 0xEF));
	// stvx128 v14,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v14.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v0,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp128 v62,v0,v63
	simde_mm_store_ps(ctx.v62.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v63.f32)));
	// stvewx128 v62,r0,r7
	ea = (ctx.r7.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v62.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f13,96(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = f64(temp.f32);
	// stfs f13,12(r10)
	temp.f32 = f32(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// lwz r9,0(r25)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r25.u32 + 0);
	// lvx128 v61,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r11,r31,3
	ctx.r11.s64 = ctx.r31.s64 + 3;
	// lvx128 v13,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// vxor128 v60,v61,v13
	simde_mm_store_si128((simde__m128i*)ctx.v60.u8, simde_mm_xor_si128(simde_mm_load_si128((simde__m128i*)ctx.v61.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// rlwinm r8,r11,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// stvx128 v60,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v60.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmsum3fp128 v59,v60,v126
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v59.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v60.f32), simde_mm_load_ps(ctx.v126.f32), 0xEF));
	// addi r11,r31,4
	ctx.r11.s64 = ctx.r31.s64 + 4;
	// vrsqrtefp v0,v31
	simde_mm_store_ps(ctx.v0.f32, simde_mm_div_ps(simde_mm_set1_ps(1), simde_mm_sqrt_ps(simde_mm_load_ps(ctx.v31.f32))));
	// vcmpeqfp v7,v1,v31
	simde_mm_store_ps(ctx.v7.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(ctx.v1.f32), simde_mm_load_ps(ctx.v31.f32)));
	// addi r29,r1,96
	ctx.r29.s64 = ctx.r1.s64 + 96;
	// rlwinm r7,r11,4,0,27
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r6,r31,5
	ctx.r6.s64 = ctx.r31.s64 + 5;
	// rlwinm r6,r6,4,0,27
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 4) & 0xFFFFFFF0;
	// vmulfp128 v10,v0,v0
	simde_mm_store_ps(ctx.v10.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32)));
	// lvx128 v13,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp128 v58,v13,v59
	simde_mm_store_ps(ctx.v58.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v59.f32)));
	// stvewx128 v58,r0,r3
	ea = (ctx.r3.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v58.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f12,96(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f12.f64 = f64(temp.f32);
	// stfs f12,12(r9)
	temp.f32 = f32(ctx.f12.f64);
	REX_STORE_U32(ctx.r9.u32 + 12, temp.u32);
	// lwz r11,0(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 0);
	// lvx128 v57,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v57.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 + ctx.r11.u64;
	// lvx128 v13,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vxor128 v56,v57,v13
	simde_mm_store_si128((simde__m128i*)ctx.v56.u8, simde_mm_xor_si128(simde_mm_load_si128((simde__m128i*)ctx.v57.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8)));
	// vmsum3fp128 v55,v56,v126
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v55.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v56.f32), simde_mm_load_ps(ctx.v126.f32), 0xEF));
	// stvx128 v56,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v56.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v13,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// vsubfp128 v54,v13,v55
	simde_mm_store_ps(ctx.v54.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v55.f32)));
	// stvewx128 v54,r0,r5
	ea = (ctx.r5.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v54.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f11,96(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f11.f64 = f64(temp.f32);
	// stfs f11,12(r11)
	temp.f32 = f32(ctx.f11.f64);
	REX_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// lwz r11,0(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 0);
	// add r11,r7,r11
	ctx.r11.u64 = ctx.r7.u64 + ctx.r11.u64;
	// stvx128 v127,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v127.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v13,r0,r14
	ea = (ctx.r14.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmulfp128 v9,v31,v13
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v9.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v31.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vnmsubfp v6,v9,v10,v13
	simde_mm_store_ps(ctx.v6.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v10.f32)), simde_mm_load_ps(ctx.v13.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v0,v0,v6,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v6.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vmulfp128 v10,v0,v0
	simde_mm_store_ps(ctx.v10.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vnmsubfp v13,v9,v10,v13
	simde_mm_store_ps(ctx.v13.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v10.f32)), simde_mm_load_ps(ctx.v13.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v0,v0,v13,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vsel v13,v0,v1,v7
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v7.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8))));
	// vspltw128 v53,v13,0
	simde_mm_store_si128((simde__m128i*)ctx.v53.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0xFF));
	// vmulfp128 v52,v127,v53
	simde_mm_store_ps(ctx.v52.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v127.f32), simde_mm_load_ps(ctx.v53.f32)));
	// vmsum3fp128 v51,v52,v126
	simde_mm_store_ps(ctx.v51.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v52.f32), simde_mm_load_ps(ctx.v126.f32), 0xEF));
	// stvx128 v52,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v52.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvx128 v0,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp128 v50,v0,v51
	simde_mm_store_ps(ctx.v50.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v51.f32)));
	// stvewx128 v50,r0,r29
	ea = (ctx.r29.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v50.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f10,96(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f10.f64 = f64(temp.f32);
	// stfs f10,12(r11)
	temp.f32 = f32(ctx.f10.f64);
	REX_STORE_U32(ctx.r11.u32 + 12, temp.u32);
	// lwz r10,0(r25)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r25.u32 + 0);
	// lvx128 v0,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r10,r6,r10
	ctx.r10.u64 = ctx.r6.u64 + ctx.r10.u64;
	// lvx128 v49,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v49.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vxor128 v48,v49,v0
	simde_mm_store_si128((simde__m128i*)ctx.v48.u8, simde_mm_xor_si128(simde_mm_load_si128((simde__m128i*)ctx.v49.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vmsum3fp128 v47,v48,v48
	ctx.fpscr.SetFlushMode(ctx.vscr.nj);
	simde_mm_store_ps(ctx.v47.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v48.f32), simde_mm_load_ps(ctx.v48.f32), 0xEF));
	// stvx128 v48,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v48.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// vrsqrtefp128 v0,v47
	simde_mm_store_ps(ctx.v0.f32, simde_mm_div_ps(simde_mm_set1_ps(1), simde_mm_sqrt_ps(simde_mm_load_ps(ctx.v47.f32))));
	// vcmpeqfp128 v8,v1,v47
	simde_mm_store_ps(ctx.v8.f32, simde_mm_cmpeq_ps(simde_mm_load_ps(ctx.v1.f32), simde_mm_load_ps(ctx.v47.f32)));
	// lvx128 v13,r0,r14
	ea = (ctx.r14.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vmulfp128 v10,v47,v13
	simde_mm_store_ps(ctx.v10.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v47.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vmulfp128 v11,v0,v0
	simde_mm_store_ps(ctx.v11.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vnmsubfp v7,v10,v11,v13
	simde_mm_store_ps(ctx.v7.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v11.f32)), simde_mm_load_ps(ctx.v13.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v0,v0,v7,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v7.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vmulfp128 v11,v0,v0
	simde_mm_store_ps(ctx.v11.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vnmsubfp v13,v10,v11,v13
	simde_mm_store_ps(ctx.v13.f32, simde_mm_xor_ps(simde_mm_sub_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v11.f32)), simde_mm_load_ps(ctx.v13.f32)), simde_mm_castsi128_ps(simde_mm_set1_epi32(int(0x80000000)))));
	// vmaddfp v0,v0,v13,v0
	simde_mm_store_ps(ctx.v0.f32, simde_mm_add_ps(simde_mm_mul_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32)), simde_mm_load_ps(ctx.v0.f32)));
	// vsel v13,v0,v1,v8
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v8.u8), simde_mm_load_si128((simde__m128i*)ctx.v1.u8))));
	// vspltw128 v46,v13,0
	simde_mm_store_si128((simde__m128i*)ctx.v46.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0xFF));
	// vmulfp128 v0,v48,v46
	simde_mm_store_ps(ctx.v0.f32, simde_mm_mul_ps(simde_mm_load_ps(ctx.v48.f32), simde_mm_load_ps(ctx.v46.f32)));
	// stvx128 v0,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lwz r5,0(r26)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r26.u32 + 0);
	// cmpwi cr6,r5,1
	ctx.cr6.Compare<i32>(ctx.r5.s32, 1, ctx.xer);
	// vmsum3fp128 v13,v0,v126
	simde_mm_store_ps(ctx.v13.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v126.f32), 0xEF));
	// beq cr6,0x82603f94
	if (ctx.cr6.eq) goto loc_82603F94;
	// vmsum3fp128 v13,v0,v124
	simde_mm_store_ps(ctx.v13.f32, simde_mm_dp_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v124.f32), 0xEF));
loc_82603F94:
	// lvx128 v0,r0,r30
	ea = (ctx.r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// vsubfp v12,v0,v13
	simde_mm_store_ps(ctx.v12.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32)));
	// stvx128 v12,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v12.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// lvx128 v0,r0,r11
	ea = (ctx.r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvewx v0,r0,r9
	ea = (ctx.r9.u32) & ~0x3;
	REX_STORE_U32(ea, ctx.v0.u32[3 - ((ea & 0xF) >> 2)]);
	// lfs f0,96(r1)
	ctx.fpscr.DisableFlushModeUnconditional();
	temp.u32 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f0.f64 = f64(temp.f32);
	// stfs f0,12(r10)
	temp.f32 = f32(ctx.f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 12, temp.u32);
loc_82603FB4:
	// lbz r11,0(r19)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r19.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82604030
	if (ctx.cr6.eq) goto loc_82604030;
	// lwz r11,444(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 444);
	// lbz r10,2(r11)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r11.u32 + 2);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82604030
	if (ctx.cr6.eq) goto loc_82604030;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r3,468(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 468);
	// lis r10,-32768
	ctx.r10.s64 = -2147483648;
	// stw r11,0(r28)
	REX_STORE_U32(ctx.r28.u32 + 0, ctx.r11.u32);
	// mr r7,r25
	ctx.r7.u64 = ctx.r25.u64;
	// stw r11,144(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 144, ctx.r11.u32);
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// stw r11,148(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 148, ctx.r11.u32);
	// stw r10,152(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 152, ctx.r10.u32);
	// lwz r11,460(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 460);
	// lwz r5,4(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// lwz r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// bl 0x82602950
	ctx.lr = 0x82604004;
	sub_82602950(ctx, base);
	// lwz r11,152(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 152);
	// rlwinm r9,r11,0,0,0
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x80000000;
	// cmpwi cr6,r9,0
	ctx.cr6.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne cr6,0x82604030
	if (!ctx.cr6.eq) goto loc_82604030;
	// lwz r10,0(r13)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r9,4
	ctx.r9.s64 = 4;
	// li r6,24
	ctx.r6.s64 = 24;
	// lwz r4,144(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 144);
	// rlwinm r5,r11,4,0,27
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xFFFFFFF0;
	// lwzx r3,r9,r10
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// bl 0x82238190
	ctx.lr = 0x82604030;
	sub_82238190(ctx, base);
loc_82604030:
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// cmpwi cr6,r11,1
	ctx.cr6.Compare<i32>(ctx.r11.s32, 1, ctx.xer);
	// ble cr6,0x82604054
	if (!ctx.cr6.gt) goto loc_82604054;
	// lis r10,-32160
	ctx.r10.s64 = -2107637760;
	// lwz r3,0(r25)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r25.u32 + 0);
	// addi r5,r11,-1
	ctx.r5.s64 = ctx.r11.s64 + -1;
	// addi r6,r10,3528
	ctx.r6.s64 = ctx.r10.s64 + 3528;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82606818
	ctx.lr = 0x82604054;
	sub_82606818(ctx, base);
loc_82604054:
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// lfs f1,0(r27)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r27.u32 + 0);
	ctx.f1.f64 = f64(temp.f32);
	// mr r4,r25
	ctx.r4.u64 = ctx.r25.u64;
	// bl 0x826018a8
	ctx.lr = 0x82604064;
	sub_826018A8(ctx, base);
	// lwz r3,436(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 436);
	// stb r22,0(r3)
	REX_STORE_U8(ctx.r3.u32 + 0, ctx.r22.u8);
	// addi r1,r1,416
	ctx.r1.s64 = ctx.r1.s64 + 416;
	// addi r12,r1,-160
	ctx.r12.s64 = ctx.r1.s64 + -160;
	// bl 0x8240861c
	ctx.lr = 0x82604078;
	__restvmx_124(ctx, base);
	// b 0x82405060
	__restgprlr_14(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8266EBB8) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405044
	ctx.lr = 0x8266EBC0;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,0(r4)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r27,r5
	ctx.r27.u64 = ctx.r5.u64;
loc_8266EBD4:
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x8266ec78
	if (ctx.cr6.eq) goto loc_8266EC78;
	// lwz r31,12(r30)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r30.u32 + 12);
	// lbz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U8(ctx.r31.u32 + 16);
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8266ec68
	if (!ctx.cr0.eq) goto loc_8266EC68;
	// mr r6,r31
	ctx.r6.u64 = ctx.r31.u64;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r29,4
	ctx.r3.s64 = ctx.r29.s64 + 4;
	// bl 0x8264a5a8
	ctx.lr = 0x8266EC00;
	sub_8264A5A8(ctx, base);
	// clrlwi. r11,r27,24
	ctx.r11.u64 = ctx.r27.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8266ec44
	if (ctx.cr0.eq) goto loc_8266EC44;
	// lwz r11,28(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 28);
	// addi r10,r11,32
	ctx.r10.s64 = ctx.r11.s64 + 32;
	// lwz r11,36(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 36);
	// b 0x8266ec28
	goto loc_8266EC28;
loc_8266EC18:
	// addi r9,r11,-36
	ctx.r9.s64 = ctx.r11.s64 + -36;
	// cmplw cr6,r31,r9
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x8266ec70
	if (ctx.cr6.eq) goto loc_8266EC70;
	// lwz r11,4(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
loc_8266EC28:
	// rlwinm r11,r11,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 + 36;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x8266ec18
	if (!ctx.cr6.eq) goto loc_8266EC18;
	// li r11,0
	ctx.r11.s64 = 0;
loc_8266EC3C:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8266ec68
	if (!ctx.cr0.eq) goto loc_8266EC68;
loc_8266EC44:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8266ac10
	ctx.lr = 0x8266EC54;
	sub_8266AC10(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8266ec68
	if (ctx.cr0.eq) goto loc_8266EC68;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8266d1c0
	ctx.lr = 0x8266EC68;
	sub_8266D1C0(ctx, base);
loc_8266EC68:
	// lwz r30,4(r30)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// b 0x8266ebd4
	goto loc_8266EBD4;
loc_8266EC70:
	// li r11,1
	ctx.r11.s64 = 1;
	// b 0x8266ec3c
	goto loc_8266EC3C;
loc_8266EC78:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_826780E0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405034
	ctx.lr = 0x826780E8;
	__savegprlr_23(ctx, base);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r30,r4
	ctx.r30.u64 = ctx.r4.u64;
	// mr r29,r5
	ctx.r29.u64 = ctx.r5.u64;
	// bl 0x8265f200
	ctx.lr = 0x826780FC;
	sub_8265F200(ctx, base);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8265f200
	ctx.lr = 0x8267810C;
	sub_8265F200(ctx, base);
	// mr r23,r3
	ctx.r23.u64 = ctx.r3.u64;
	// li r27,1
	ctx.r27.s64 = 1;
	// cmplw cr6,r28,r3
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x82678284
	if (ctx.cr6.eq) goto loc_82678284;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82660240
	ctx.lr = 0x82678124;
	sub_82660240(ctx, base);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// li r24,0
	ctx.r24.s64 = 0;
	// mr r26,r3
	ctx.r26.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r24,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r24.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r5,r28
	ctx.r5.u64 = ctx.r28.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r6,80(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82661b88
	ctx.lr = 0x82678158;
	sub_82661B88(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8265eb10
	ctx.lr = 0x82678164;
	sub_8265EB10(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8265eb10
	ctx.lr = 0x82678174;
	sub_8265EB10(ctx, base);
	// lwz r11,8(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 8);
	// mr r25,r3
	ctx.r25.u64 = ctx.r3.u64;
	// rlwinm r29,r11,31,28,31
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0xF;
loc_82678180:
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x826781a8
	if (ctx.cr6.eq) goto loc_826781A8;
	// addi r11,r29,-1
	ctx.r11.s64 = ctx.r29.s64 + -1;
	// lhz r10,18(r27)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r27.u32 + 18);
	// andc r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 & ~ctx.r11.u64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// subf r11,r11,r10
	ctx.r11.u64 = ctx.r10.u64 - ctx.r11.u64;
	// addi r4,r11,31
	ctx.r4.s64 = ctx.r11.s64 + 31;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// b 0x826781b0
	goto loc_826781B0;
loc_826781A8:
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_826781B0:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// beq cr6,0x82678250
	if (ctx.cr6.eq) goto loc_82678250;
	// bl 0x8265eb50
	ctx.lr = 0x826781C0;
	sub_8265EB50(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8265ef40
	ctx.lr = 0x826781CC;
	sub_8265EF40(ctx, base);
	// lwz r11,8(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 8);
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// rlwinm r30,r11,31,28,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0xF;
loc_826781D8:
	// cmplwi cr6,r30,0
	ctx.cr6.Compare<u32>(ctx.r30.u32, 0, ctx.xer);
	// beq cr6,0x82678200
	if (ctx.cr6.eq) goto loc_82678200;
	// addi r11,r30,-1
	ctx.r11.s64 = ctx.r30.s64 + -1;
	// lhz r10,18(r25)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r25.u32 + 18);
	// andc r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 & ~ctx.r11.u64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// subf r11,r11,r10
	ctx.r11.u64 = ctx.r10.u64 - ctx.r11.u64;
	// addi r4,r11,31
	ctx.r4.s64 = ctx.r11.s64 + 31;
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// b 0x82678208
	goto loc_82678208;
loc_82678200:
	// mr r4,r24
	ctx.r4.u64 = ctx.r24.u64;
	// mr r11,r24
	ctx.r11.u64 = ctx.r24.u64;
loc_82678208:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82678240
	if (ctx.cr6.eq) goto loc_82678240;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8265eb50
	ctx.lr = 0x82678218;
	sub_8265EB50(ctx, base);
	// addi r11,r28,4
	ctx.r11.s64 = ctx.r28.s64 + 4;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwzx r4,r11,r26
	ctx.r4.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r26.u32);
	// bl 0x8265ef20
	ctx.lr = 0x82678230;
	sub_8265EF20(ctx, base);
	// addi r11,r30,-1
	ctx.r11.s64 = ctx.r30.s64 + -1;
	// andc r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 & ~ctx.r11.u64;
	// subf r30,r11,r30
	ctx.r30.u64 = ctx.r30.u64 - ctx.r11.u64;
	// b 0x826781d8
	goto loc_826781D8;
loc_82678240:
	// addi r11,r29,-1
	ctx.r11.s64 = ctx.r29.s64 + -1;
	// andc r11,r29,r11
	ctx.r11.u64 = ctx.r29.u64 & ~ctx.r11.u64;
	// subf r29,r11,r29
	ctx.r29.u64 = ctx.r29.u64 - ctx.r11.u64;
	// b 0x82678180
	goto loc_82678180;
loc_82678250:
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// stw r24,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r24.u32);
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// lwz r6,80(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x826619e8
	ctx.lr = 0x82678274;
	sub_826619E8(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8265f868
	ctx.lr = 0x82678284;
	sub_8265F868(ctx, base);
loc_82678284:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82405084
	__restgprlr_23(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8268C3E0) {
	REX_FUNC_PROLOGUE();
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405044
	ctx.lr = 0x8268C3E8;
	__savegprlr_27(ctx, base);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r28,r4
	ctx.r28.u64 = ctx.r4.u64;
	// mr r31,r5
	ctx.r31.u64 = ctx.r5.u64;
loc_8268C3F8:
	// li r29,0
	ctx.r29.s64 = 0;
	// addi r30,r31,44
	ctx.r30.s64 = ctx.r31.s64 + 44;
loc_8268C400:
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm r11,r11,13,29,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x7;
	// cmplw cr6,r29,r11
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x8268c498
	if (!ctx.cr6.lt) goto loc_8268C498;
	// lwz r11,0(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// lwz r5,12(r11)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// cmplw cr6,r5,r28
	ctx.cr6.Compare<u32>(ctx.r5.u32, ctx.r28.u32, ctx.xer);
	// beq cr6,0x8268c444
	if (ctx.cr6.eq) goto loc_8268C444;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8268b308
	ctx.lr = 0x8268C42C;
	sub_8268B308(ctx, base);
	// cmplwi r3,0
	ctx.cr0.Compare<u32>(ctx.r3.u32, 0, ctx.xer);
	// bne 0x8268c4a4
	if (!ctx.cr0.eq) goto loc_8268C4A4;
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm r11,r11,0,18,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r11,14720
	ctx.cr6.Compare<u32>(ctx.r11.u32, 14720, ctx.xer);
	// beq cr6,0x8268c450
	if (ctx.cr6.eq) goto loc_8268C450;
loc_8268C444:
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// addi r30,r30,4
	ctx.r30.s64 = ctx.r30.s64 + 4;
	// b 0x8268c400
	goto loc_8268C400;
loc_8268C450:
	// lwz r11,4(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 4);
loc_8268C454:
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x8268c48c
	if (ctx.cr6.eq) goto loc_8268C48C;
	// lwz r31,16(r11)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x8268c484
	if (ctx.cr6.eq) goto loc_8268C484;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// rlwinm r10,r10,0,18,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r10,14080
	ctx.cr6.Compare<u32>(ctx.r10.u32, 14080, ctx.xer);
	// bne cr6,0x8268c484
	if (!ctx.cr6.eq) goto loc_8268C484;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm. r10,r10,0,4,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xE000000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x8268c490
	if (!ctx.cr0.eq) goto loc_8268C490;
loc_8268C484:
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// b 0x8268c454
	goto loc_8268C454;
loc_8268C48C:
	// li r31,0
	ctx.r31.s64 = 0;
loc_8268C490:
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x8268c3f8
	if (!ctx.cr6.eq) goto loc_8268C3F8;
loc_8268C498:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8268C49C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82405094
	__restgprlr_27(ctx, base);
	return;
loc_8268C4A4:
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// lwz r4,28(r28)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r28.u32 + 28);
	// bl 0x826fd360
	ctx.lr = 0x8268C4B0;
	sub_826FD360(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8268c49c
	goto loc_8268C49C;
}

DEFINE_REX_FUNC(sub_82692A58) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// bl 0x82405010
	ctx.lr = 0x82692A60;
	__savegprlr_14(ctx, base);
	// stfd f30,-168(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -168, ctx.f30.u64);
	// stfd f31,-160(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -160, ctx.f31.u64);
	// stwu r1,-432(r1)
	ea = -432 + ctx.r1.u32;
	REX_STACK_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r1,84
	ctx.r11.s64 = ctx.r1.s64 + 84;
	// lwz r10,8(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 8);
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// stw r3,452(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 452, ctx.r3.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r4,460(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 460, ctx.r4.u32);
	// rlwinm. r14,r10,13,29,31
	ctx.r14.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 13) & 0x7;
	ctx.cr0.Compare<i32>(ctx.r14.s32, 0, ctx.xer);
	// stw r5,468(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 468, ctx.r5.u32);
	// li r15,-1
	ctx.r15.s64 = -1;
	// stw r7,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r7.u32);
	// stw r7,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r7.u32);
	// mr r16,r3
	ctx.r16.u64 = ctx.r3.u64;
	// mr r20,r5
	ctx.r20.u64 = ctx.r5.u64;
	// mr r26,r7
	ctx.r26.u64 = ctx.r7.u64;
	// mr r19,r7
	ctx.r19.u64 = ctx.r7.u64;
	// stw r14,92(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 92, ctx.r14.u32);
	// mr r18,r7
	ctx.r18.u64 = ctx.r7.u64;
	// mr r17,r7
	ctx.r17.u64 = ctx.r7.u64;
	// mr r21,r7
	ctx.r21.u64 = ctx.r7.u64;
	// mr r6,r7
	ctx.r6.u64 = ctx.r7.u64;
	// mr r22,r15
	ctx.r22.u64 = ctx.r15.u64;
	// li r23,228
	ctx.r23.s64 = 228;
	// beq 0x82692e68
	if (ctx.cr0.eq) goto loc_82692E68;
	// addi r28,r5,44
	ctx.r28.s64 = ctx.r5.s64 + 44;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r24,0
	ctx.r24.s64 = 0;
	// li r31,0
	ctx.r31.s64 = 0;
	// mr r25,r28
	ctx.r25.u64 = ctx.r28.u64;
loc_82692ADC:
	// rlwinm r9,r31,29,3,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 29) & 0x1FFFFFFC;
	// lwz r8,0(r25)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r25.u32 + 0);
	// addi r10,r1,84
	ctx.r10.s64 = ctx.r1.s64 + 84;
	// clrlwi r30,r31,27
	ctx.r30.u64 = ctx.r31.u32 & 0x1F;
	// addi r27,r1,112
	ctx.r27.s64 = ctx.r1.s64 + 112;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r5,0(r8)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r7,0
	ctx.cr6.Compare<u32>(ctx.r7.u32, 0, ctx.xer);
	// lwzx r3,r9,r10
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// rlwinm r29,r5,0,27,30
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0x1E;
	// rlwinm r5,r5,27,30,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 27) & 0x3;
	// stw r3,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r3.u32);
	// lwz r3,12(r8)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r8.u32 + 12);
	// slw r8,r29,r30
	ctx.r8.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r29.u32 << (ctx.r30.u8 & 0x3F));
	// stwx r3,r4,r27
	REX_STORE_U32(ctx.r4.u32 + ctx.r27.u32, ctx.r3.u32);
	// lwz r30,96(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// or r8,r8,r30
	ctx.r8.u64 = ctx.r8.u64 | ctx.r30.u64;
	// stwx r8,r9,r10
	REX_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r8.u32);
	// beq cr6,0x82692b48
	if (ctx.cr6.eq) goto loc_82692B48;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
loc_82692B2C:
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r3,r9
	ctx.cr6.Compare<u32>(ctx.r3.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x82692b48
	if (ctx.cr6.eq) goto loc_82692B48;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r11,r7
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r7.u32, ctx.xer);
	// blt cr6,0x82692b2c
	if (ctx.cr6.lt) goto loc_82692B2C;
loc_82692B48:
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// cmplw cr6,r11,r7
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r7.u32, ctx.xer);
	// bne cr6,0x82692b80
	if (!ctx.cr6.eq) goto loc_82692B80;
	// rlwinm r10,r4,29,3,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 29) & 0x1FFFFFFC;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// li r9,1
	ctx.r9.s64 = 1;
	// clrlwi r8,r4,27
	ctx.r8.u64 = ctx.r4.u32 & 0x1F;
	// slw r9,r9,r5
	ctx.r9.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r5.u8 & 0x3F));
	// lwzx r5,r10,r11
	ctx.r5.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// slw r9,r9,r8
	ctx.r9.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r8.u8 & 0x3F));
	// or r9,r9,r5
	ctx.r9.u64 = ctx.r9.u64 | ctx.r5.u64;
	// addi r18,r18,1
	ctx.r18.s64 = ctx.r18.s64 + 1;
	// stwx r9,r10,r11
	REX_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u32);
	// b 0x82692c64
	goto loc_82692C64;
loc_82692B80:
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r11,31,3,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1FFFFFFC;
	// rlwinm r11,r11,2,27,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x1C;
	// addi r9,r10,3
	ctx.r9.s64 = ctx.r10.s64 + 3;
	// stw r11,96(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 96, ctx.r11.u32);
	// addi r30,r1,80
	ctx.r30.s64 = ctx.r1.s64 + 80;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// li r27,2
	ctx.r27.s64 = 2;
	// slw r9,r27,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r27.u32 << (ctx.r9.u8 & 0x3F));
	// lwzx r8,r8,r30
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r30.u32);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// slw r30,r15,r11
	ctx.r30.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r15.u32 << (ctx.r11.u8 & 0x3F));
	// and r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 & ctx.r8.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// and r9,r9,r30
	ctx.r9.u64 = ctx.r9.u64 & ctx.r30.u64;
	// slw r11,r8,r5
	ctx.r11.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r5.u8 & 0x3F));
	// lwz r8,96(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// srw r9,r9,r8
	ctx.r9.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (ctx.r8.u8 & 0x3F));
	// and. r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 & ctx.r11.u64;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// beq 0x82692c48
	if (ctx.cr0.eq) goto loc_82692C48;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r7,0
	ctx.cr6.Compare<u32>(ctx.r7.u32, 0, ctx.xer);
	// beq cr6,0x82692c64
	if (ctx.cr6.eq) goto loc_82692C64;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// mr r10,r28
	ctx.r10.u64 = ctx.r28.u64;
loc_82692BE4:
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// cmplw cr6,r3,r8
	ctx.cr6.Compare<u32>(ctx.r3.u32, ctx.r8.u32, ctx.xer);
	// bne cr6,0x82692c10
	if (!ctx.cr6.eq) goto loc_82692C10;
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r8,0(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// rlwinm r30,r8,27,30,31
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x3;
	// cmpw cr6,r30,r5
	ctx.cr6.Compare<i32>(ctx.r30.s32, ctx.r5.s32, ctx.xer);
	// bne cr6,0x82692c10
	if (!ctx.cr6.eq) goto loc_82692C10;
	// rlwinm r8,r8,0,27,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x1E;
	// cmplw cr6,r8,r29
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r29.u32, ctx.xer);
	// beq cr6,0x82692c24
	if (ctx.cr6.eq) goto loc_82692C24;
loc_82692C10:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r11,r7
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r7.u32, ctx.xer);
	// blt cr6,0x82692be4
	if (ctx.cr6.lt) goto loc_82692BE4;
loc_82692C24:
	// cmplw cr6,r11,r7
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r7.u32, ctx.xer);
	// bge cr6,0x82692c64
	if (!ctx.cr6.lt) goto loc_82692C64;
	// li r10,3
	ctx.r10.s64 = 3;
	// slw r11,r11,r24
	ctx.r11.u64 = ctx.r24.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r24.u8 & 0x3F));
	// slw r10,r10,r24
	ctx.r10.u64 = ctx.r24.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r24.u8 & 0x3F));
	// andc r10,r23,r10
	ctx.r10.u64 = ctx.r23.u64 & ~ctx.r10.u64;
	// addi r6,r6,-1
	ctx.r6.s64 = ctx.r6.s64 + -1;
	// or r23,r10,r11
	ctx.r23.u64 = ctx.r10.u64 | ctx.r11.u64;
	// b 0x82692c64
	goto loc_82692C64;
loc_82692C48:
	// rlwinm r8,r10,29,3,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1FFFFFFC;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// clrlwi r10,r10,27
	ctx.r10.u64 = ctx.r10.u32 & 0x1F;
	// slw r11,r11,r10
	ctx.r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r10.u8 & 0x3F));
	// lwzx r10,r8,r9
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// or r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 | ctx.r10.u64;
	// stwx r11,r8,r9
	REX_STORE_U32(ctx.r8.u32 + ctx.r9.u32, ctx.r11.u32);
loc_82692C64:
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r11,r11,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,125
	ctx.cr6.Compare<u32>(ctx.r11.u32, 125, ctx.xer);
	// bne cr6,0x82692c7c
	if (!ctx.cr6.eq) goto loc_82692C7C;
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// b 0x82692ca0
	goto loc_82692CA0;
loc_82692C7C:
	// cmplwi cr6,r11,124
	ctx.cr6.Compare<u32>(ctx.r11.u32, 124, ctx.xer);
	// bne cr6,0x82692c8c
	if (!ctx.cr6.eq) goto loc_82692C8C;
	// addi r19,r19,1
	ctx.r19.s64 = ctx.r19.s64 + 1;
	// b 0x82692c98
	goto loc_82692C98;
loc_82692C8C:
	// cmplwi cr6,r11,113
	ctx.cr6.Compare<u32>(ctx.r11.u32, 113, ctx.xer);
	// bne cr6,0x82692c98
	if (!ctx.cr6.eq) goto loc_82692C98;
	// addi r17,r17,1
	ctx.r17.s64 = ctx.r17.s64 + 1;
loc_82692C98:
	// or r21,r29,r21
	ctx.r21.u64 = ctx.r29.u64 | ctx.r21.u64;
	// and r22,r29,r22
	ctx.r22.u64 = ctx.r29.u64 & ctx.r22.u64;
loc_82692CA0:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r31,r31,5
	ctx.r31.s64 = ctx.r31.s64 + 5;
	// addi r24,r24,2
	ctx.r24.s64 = ctx.r24.s64 + 2;
	// addi r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 4;
	// addi r25,r25,4
	ctx.r25.s64 = ctx.r25.s64 + 4;
	// cmplw cr6,r7,r14
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r14.u32, ctx.xer);
	// blt cr6,0x82692adc
	if (ctx.cr6.lt) goto loc_82692ADC;
	// cmplwi cr6,r23,228
	ctx.cr6.Compare<u32>(ctx.r23.u32, 228, ctx.xer);
	// beq cr6,0x82692e68
	if (ctx.cr6.eq) goto loc_82692E68;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,460(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 460);
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
	// bl 0x826fdfa0
	ctx.lr = 0x82692CD4;
	sub_826FDFA0(ctx, base);
	// rlwinm r11,r20,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r20.u32 | (ctx.r20.u64 << 32), 0) & 0xFFFFFFFE;
	// rlwinm r10,r3,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 + 36;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// addi r9,r11,4
	ctx.r9.s64 = ctx.r11.s64 + 4;
	// addi r8,r10,4
	ctx.r8.s64 = ctx.r10.s64 + 4;
	// addi r6,r10,-36
	ctx.r6.s64 = ctx.r10.s64 + -36;
	// lwz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r27,0
	ctx.r27.s64 = 0;
	// li r29,0
	ctx.r29.s64 = 0;
	// li r26,0
	ctx.r26.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
	// stw r7,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r7.u32);
	// addi r25,r3,40
	ctx.r25.s64 = ctx.r3.s64 + 40;
	// lwz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 4);
	// rlwinm r7,r7,0,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r8,36(r7)
	REX_STORE_U32(ctx.r7.u32 + 36, ctx.r8.u32);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// stw r6,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r6.u32);
loc_82692D24:
	// srw r11,r23,r30
	ctx.r11.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r23.u32 >> (ctx.r30.u8 & 0x3F));
	// clrlwi r11,r11,30
	ctx.r11.u64 = ctx.r11.u32 & 0x3;
	// cmpw cr6,r26,r11
	ctx.cr6.Compare<i32>(ctx.r26.s32, ctx.r11.s32, ctx.xer);
	// bne cr6,0x82692d5c
	if (!ctx.cr6.eq) goto loc_82692D5C;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// lwz r4,0(r28)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// bl 0x826533d0
	ctx.lr = 0x82692D40;
	sub_826533D0(ctx, base);
	// li r11,3
	ctx.r11.s64 = 3;
	// slw r10,r29,r30
	ctx.r10.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r29.u32 << (ctx.r30.u8 & 0x3F));
	// stwu r3,4(r25)
	ea = 4 + ctx.r25.u32;
	REX_STORE_U32(ea, ctx.r3.u32);
	ctx.r25.u32 = ea;
	// slw r11,r11,r30
	ctx.r11.u64 = ctx.r30.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r30.u8 & 0x3F));
	// andc r11,r27,r11
	ctx.r11.u64 = ctx.r27.u64 & ~ctx.r11.u64;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// or r27,r11,r10
	ctx.r27.u64 = ctx.r11.u64 | ctx.r10.u64;
loc_82692D5C:
	// addi r26,r26,1
	ctx.r26.s64 = ctx.r26.s64 + 1;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// addi r30,r30,2
	ctx.r30.s64 = ctx.r30.s64 + 2;
	// cmplw cr6,r26,r14
	ctx.cr6.Compare<u32>(ctx.r26.u32, ctx.r14.u32, ctx.xer);
	// blt cr6,0x82692d24
	if (ctx.cr6.lt) goto loc_82692D24;
	// addi r8,r20,4
	ctx.r8.s64 = ctx.r20.s64 + 4;
loc_82692D74:
	// lwz r11,0(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82692e4c
	if (ctx.cr6.eq) goto loc_82692E4C;
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 16);
	// cmplwi cr6,r10,0
	ctx.cr6.Compare<u32>(ctx.r10.u32, 0, ctx.xer);
	// beq cr6,0x82692e38
	if (ctx.cr6.eq) goto loc_82692E38;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82692da4
	goto loc_82692DA4;
loc_82692D9C:
	// addi r10,r9,8
	ctx.r10.s64 = ctx.r9.s64 + 8;
	// lwz r9,8(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
loc_82692DA4:
	// cmplw cr6,r9,r11
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82692d9c
	if (!ctx.cr6.eq) goto loc_82692D9C;
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// stw r10,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// stw r11,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r11.u32);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r9,r10,22,29,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 22) & 0x6;
	// rlwinm r7,r10,24,29,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0x6;
	// stw r31,12(r11)
	REX_STORE_U32(ctx.r11.u32 + 12, ctx.r31.u32);
	// srw r9,r23,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r23.u32 >> (ctx.r9.u8 & 0x3F));
	// srw r7,r23,r7
	ctx.r7.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r23.u32 >> (ctx.r7.u8 & 0x3F));
	// rlwimi r7,r9,2,28,29
	ctx.r7.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xC) | (ctx.r7.u64 & 0xFFFFFFFFFFFFFFF3);
	// rlwinm r9,r10,26,29,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 26) & 0x6;
	// clrlwi r7,r7,28
	ctx.r7.u64 = ctx.r7.u32 & 0xF;
	// srw r9,r23,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r23.u32 >> (ctx.r9.u8 & 0x3F));
	// rlwinm r6,r10,28,29,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0x6;
	// rlwimi r9,r7,2,0,29
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r9.u64 & 0xFFFFFFFF00000003);
	// srw r7,r23,r6
	ctx.r7.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r23.u32 >> (ctx.r6.u8 & 0x3F));
	// rlwimi r7,r9,2,0,29
	ctx.r7.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r7.u64 & 0xFFFFFFFF00000003);
	// rlwinm r10,r10,0,27,18
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFE01F;
	// rlwinm r9,r7,27,29,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x6;
	// rlwinm r6,r7,29,29,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 29) & 0x6;
	// srw r9,r27,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r27.u32 >> (ctx.r9.u8 & 0x3F));
	// srw r6,r27,r6
	ctx.r6.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r27.u32 >> (ctx.r6.u8 & 0x3F));
	// rlwimi r6,r9,2,28,29
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xC) | (ctx.r6.u64 & 0xFFFFFFFFFFFFFFF3);
	// rlwinm r9,r7,31,29,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 31) & 0x6;
	// rlwinm r7,r7,1,29,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0x6;
	// srw r9,r27,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r27.u32 >> (ctx.r9.u8 & 0x3F));
	// clrlwi r6,r6,28
	ctx.r6.u64 = ctx.r6.u32 & 0xF;
	// srw r7,r27,r7
	ctx.r7.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r27.u32 >> (ctx.r7.u8 & 0x3F));
	// rlwimi r9,r6,2,0,29
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r9.u64 & 0xFFFFFFFF00000003);
	// rlwimi r7,r9,2,0,29
	ctx.r7.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r7.u64 & 0xFFFFFFFF00000003);
	// rlwinm r9,r7,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 5) & 0xFFFFFFE0;
	// or r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 | ctx.r10.u64;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
loc_82692E38:
	// lwz r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmplw cr6,r10,r11
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82692d74
	if (!ctx.cr6.eq) goto loc_82692D74;
	// addi r8,r11,8
	ctx.r8.s64 = ctx.r11.s64 + 8;
	// b 0x82692d74
	goto loc_82692D74;
loc_82692E4C:
	// mr r4,r20
	ctx.r4.u64 = ctx.r20.u64;
	// mr r3,r16
	ctx.r3.u64 = ctx.r16.u64;
loc_82692E54:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x827048d0
	ctx.lr = 0x82692E60;
	sub_827048D0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8269492c
	goto loc_8269492C;
loc_82692E68:
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwinm. r10,r21,0,27,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r21.u32 | (ctx.r21.u64 << 32), 0) & 0x18;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// li r27,4369
	ctx.r27.s64 = 4369;
	// stw r4,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r4.u32);
	// mr r16,r4
	ctx.r16.u64 = ctx.r4.u64;
	// mr r20,r4
	ctx.r20.u64 = ctx.r4.u64;
	// beq 0x82692f98
	if (ctx.cr0.eq) goto loc_82692F98;
	// mr r7,r4
	ctx.r7.u64 = ctx.r4.u64;
	// cmplwi cr6,r14,0
	ctx.cr6.Compare<u32>(ctx.r14.u32, 0, ctx.xer);
	// beq cr6,0x82692f90
	if (ctx.cr6.eq) goto loc_82692F90;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
loc_82692E9C:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// slw r10,r27,r7
	ctx.r10.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r27.u32 << (ctx.r7.u8 & 0x3F));
	// and. r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82692f7c
	if (!ctx.cr0.eq) goto loc_82692F7C;
	// addi r11,r4,4
	ctx.r11.s64 = ctx.r4.s64 + 4;
	// addi r9,r1,84
	ctx.r9.s64 = ctx.r1.s64 + 84;
	// clrlwi r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	// rlwinm r10,r4,29,3,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 29) & 0x1FFFFFFC;
	// li r8,2
	ctx.r8.s64 = 2;
	// clrlwi r6,r4,27
	ctx.r6.u64 = ctx.r4.u32 & 0x1F;
	// slw r11,r8,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r11.u8 & 0x3F));
	// lwzx r10,r10,r9
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// slw r9,r15,r6
	ctx.r9.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r15.u32 << (ctx.r6.u8 & 0x3F));
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// and r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ctx.r9.u64;
	// srw r11,r11,r6
	ctx.r11.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r11.u32 >> (ctx.r6.u8 & 0x3F));
	// rlwinm. r11,r11,0,27,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x18;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82692f7c
	if (ctx.cr0.eq) goto loc_82692F7C;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// rlwinm r10,r5,29,3,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 29) & 0x1FFFFFFC;
	// li r31,1
	ctx.r31.s64 = 1;
	// clrlwi r8,r5,27
	ctx.r8.u64 = ctx.r5.u32 & 0x1F;
	// slw r11,r31,r7
	ctx.r11.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r31.u32 << (ctx.r7.u8 & 0x3F));
	// lwzx r6,r10,r9
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// slw r11,r11,r8
	ctx.r11.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r8.u8 & 0x3F));
	// or r6,r11,r6
	ctx.r6.u64 = ctx.r11.u64 | ctx.r6.u64;
	// addi r11,r7,1
	ctx.r11.s64 = ctx.r7.s64 + 1;
	// stwx r6,r10,r9
	REX_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r6.u32);
	// addi r20,r20,1
	ctx.r20.s64 = ctx.r20.s64 + 1;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r14
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r14.u32, ctx.xer);
	// bge cr6,0x82692f74
	if (!ctx.cr6.lt) goto loc_82692F74;
	// subf r11,r11,r14
	ctx.r11.u64 = ctx.r14.u64 - ctx.r11.u64;
	// addi r6,r3,4
	ctx.r6.s64 = ctx.r3.s64 + 4;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
loc_82692F2C:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// slw r30,r27,r9
	ctx.r30.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r27.u32 << (ctx.r9.u8 & 0x3F));
	// and. r11,r30,r11
	ctx.r11.u64 = ctx.r30.u64 & ctx.r11.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82692f68
	if (!ctx.cr0.eq) goto loc_82692F68;
	// lwz r11,0(r6)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// lwz r30,0(r3)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r30,r11
	ctx.cr6.Compare<u32>(ctx.r30.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82692f68
	if (!ctx.cr6.eq) goto loc_82692F68;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// slw r30,r31,r9
	ctx.r30.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r31.u32 << (ctx.r9.u8 & 0x3F));
	// lwzx r29,r10,r11
	ctx.r29.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// slw r30,r30,r8
	ctx.r30.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r30.u32 << (ctx.r8.u8 & 0x3F));
	// or r30,r30,r29
	ctx.r30.u64 = ctx.r30.u64 | ctx.r29.u64;
	// addi r20,r20,1
	ctx.r20.s64 = ctx.r20.s64 + 1;
	// stwx r30,r10,r11
	REX_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r30.u32);
loc_82692F68:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// bdnz 0x82692f2c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82692F2C;
loc_82692F74:
	// addi r16,r16,1
	ctx.r16.s64 = ctx.r16.s64 + 1;
	// addi r5,r5,4
	ctx.r5.s64 = ctx.r5.s64 + 4;
loc_82692F7C:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r4,r4,5
	ctx.r4.s64 = ctx.r4.s64 + 5;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// cmplw cr6,r7,r14
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r14.u32, ctx.xer);
	// blt cr6,0x82692e9c
	if (ctx.cr6.lt) goto loc_82692E9C;
loc_82692F90:
	// rlwinm r21,r21,0,29,26
	ctx.r21.u64 = __builtin_rotateleft64(ctx.r21.u32 | (ctx.r21.u64 << 32), 0) & 0xFFFFFFFFFFFFFFE7;
	// rlwinm r22,r22,0,29,26
	ctx.r22.u64 = __builtin_rotateleft64(ctx.r22.u32 | (ctx.r22.u64 << 32), 0) & 0xFFFFFFFFFFFFFFE7;
loc_82692F98:
	// lwz r30,468(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 468);
	// cmplwi cr6,r21,0
	ctx.cr6.Compare<u32>(ctx.r21.u32, 0, ctx.xer);
	// beq cr6,0x82693268
	if (ctx.cr6.eq) goto loc_82693268;
	// li r8,1
	ctx.r8.s64 = 1;
	// cmplw cr6,r21,r22
	ctx.cr6.Compare<u32>(ctx.r21.u32, ctx.r22.u32, ctx.xer);
	// bne cr6,0x82693048
	if (!ctx.cr6.eq) goto loc_82693048;
	// cmplwi cr6,r26,0
	ctx.cr6.Compare<u32>(ctx.r26.u32, 0, ctx.xer);
	// bne cr6,0x82693048
	if (!ctx.cr6.eq) goto loc_82693048;
	// lwz r9,4(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
loc_82692FBC:
	// cmplwi cr6,r9,0
	ctx.cr6.Compare<u32>(ctx.r9.u32, 0, ctx.xer);
	// beq cr6,0x8269304c
	if (ctx.cr6.eq) goto loc_8269304C;
	// lwz r11,16(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 16);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82693040
	if (ctx.cr6.eq) goto loc_82693040;
	// lwz r10,0(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// rlwinm. r11,r10,0,1,1
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x40000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82692fe8
	if (!ctx.cr0.eq) goto loc_82692FE8;
	// rlwinm. r11,r10,0,4,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xE000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x82692fec
	if (ctx.cr0.eq) goto loc_82692FEC;
loc_82692FE8:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82692FEC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82693040
	if (ctx.cr0.eq) goto loc_82693040;
	// rlwinm. r7,r21,0,27,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r21.u32 | (ctx.r21.u64 << 32), 0) & 0x18;
	ctx.cr0.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// clrlwi r11,r10,27
	ctx.r11.u64 = ctx.r10.u32 & 0x1F;
	// beq 0x82693010
	if (ctx.cr0.eq) goto loc_82693010;
	// rlwinm. r10,r11,0,27,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x18;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82693010
	if (ctx.cr0.eq) goto loc_82693010;
loc_82693008:
	// li r11,0
	ctx.r11.s64 = 0;
	// b 0x82693038
	goto loc_82693038;
loc_82693010:
	// rlwinm. r10,r21,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r21.u32 | (ctx.r21.u64 << 32), 0) & 0x2;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82693020
	if (ctx.cr0.eq) goto loc_82693020;
	// clrlwi. r10,r11,31
	ctx.r10.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x82693008
	if (!ctx.cr0.eq) goto loc_82693008;
loc_82693020:
	// rlwinm. r10,r21,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r21.u32 | (ctx.r21.u64 << 32), 0) & 0x4;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82693034
	if (ctx.cr0.eq) goto loc_82693034;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne 0x82693038
	if (!ctx.cr0.eq) goto loc_82693038;
loc_82693034:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82693038:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82693048
	if (ctx.cr0.eq) goto loc_82693048;
loc_82693040:
	// lwz r9,8(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// b 0x82692fbc
	goto loc_82692FBC;
loc_82693048:
	// li r8,0
	ctx.r8.s64 = 0;
loc_8269304C:
	// clrlwi. r11,r8,24
	ctx.r11.u64 = ctx.r8.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8269311c
	if (ctx.cr0.eq) goto loc_8269311C;
	// lwz r8,4(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
loc_82693058:
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x826930e8
	if (ctx.cr6.eq) goto loc_826930E8;
	// lwz r11,16(r8)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 16);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x826930e0
	if (ctx.cr6.eq) goto loc_826930E0;
	// lwz r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// rlwinm. r11,r9,0,1,1
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x40000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82693084
	if (!ctx.cr0.eq) goto loc_82693084;
	// rlwinm. r11,r9,0,4,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xE000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x82693088
	if (ctx.cr0.eq) goto loc_82693088;
loc_82693084:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82693088:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x826930e0
	if (ctx.cr0.eq) goto loc_826930E0;
	// rlwinm. r7,r21,0,29,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r21.u32 | (ctx.r21.u64 << 32), 0) & 0x4;
	ctx.cr0.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// clrlwi r11,r9,27
	ctx.r11.u64 = ctx.r9.u32 & 0x1F;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
	// beq 0x826930ac
	if (ctx.cr0.eq) goto loc_826930AC;
	// rlwinm. r7,r11,0,30,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	ctx.cr0.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// beq 0x826930ac
	if (ctx.cr0.eq) goto loc_826930AC;
	// addi r10,r21,-4
	ctx.r10.s64 = ctx.r21.s64 + -4;
loc_826930AC:
	// and r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 & ctx.r11.u64;
	// rlwinm. r7,r7,0,29,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0x4;
	ctx.cr0.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// beq 0x826930c0
	if (ctx.cr0.eq) goto loc_826930C0;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// addi r11,r11,-4
	ctx.r11.s64 = ctx.r11.s64 + -4;
loc_826930C0:
	// clrlwi. r7,r10,31
	ctx.r7.u64 = ctx.r10.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// beq 0x826930d4
	if (ctx.cr0.eq) goto loc_826930D4;
	// rlwinm. r7,r11,0,30,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x2;
	ctx.cr0.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// beq 0x826930d4
	if (ctx.cr0.eq) goto loc_826930D4;
	// addi r11,r11,-2
	ctx.r11.s64 = ctx.r11.s64 + -2;
loc_826930D4:
	// or r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 | ctx.r11.u64;
	// rlwimi r11,r9,0,0,26
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFE0) | (ctx.r11.u64 & 0xFFFFFFFF0000001F);
	// stw r11,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r11.u32);
loc_826930E0:
	// lwz r8,8(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 8);
	// b 0x82693058
	goto loc_82693058;
loc_826930E8:
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r9,r30,40
	ctx.r9.s64 = ctx.r30.s64 + 40;
loc_826930F0:
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// rlwinm r10,r10,13,29,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 13) & 0x7;
	// cmplw cr6,r11,r10
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x82693268
	if (!ctx.cr6.lt) goto loc_82693268;
	// lwzu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// subf r7,r21,r8
	ctx.r7.u64 = ctx.r8.u64 - ctx.r21.u64;
	// rlwimi r7,r8,0,0,26
	ctx.r7.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFE0) | (ctx.r7.u64 & 0xFFFFFFFF0000001F);
	// stw r7,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r7.u32);
	// b 0x826930f0
	goto loc_826930F0;
loc_8269311C:
	// li r5,0
	ctx.r5.s64 = 0;
	// cmplwi cr6,r14,0
	ctx.cr6.Compare<u32>(ctx.r14.u32, 0, ctx.xer);
	// beq cr6,0x82693268
	if (ctx.cr6.eq) goto loc_82693268;
	// rlwinm r3,r16,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r16.u32 | (ctx.r16.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r29,r1,112
	ctx.r29.s64 = ctx.r1.s64 + 112;
	// li r28,1
	ctx.r28.s64 = 1;
	// li r25,2
	ctx.r25.s64 = 2;
loc_8269313C:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// slw r10,r27,r5
	ctx.r10.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r27.u32 << (ctx.r5.u8 & 0x3F));
	// and. r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82693254
	if (!ctx.cr0.eq) goto loc_82693254;
	// addi r7,r4,5
	ctx.r7.s64 = ctx.r4.s64 + 5;
	// addi r9,r1,84
	ctx.r9.s64 = ctx.r1.s64 + 84;
	// addi r11,r7,-1
	ctx.r11.s64 = ctx.r7.s64 + -1;
	// rlwinm r10,r4,29,3,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	// clrlwi r8,r4,27
	ctx.r8.u64 = ctx.r4.u32 & 0x1F;
	// slw r11,r25,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r25.u32 << (ctx.r11.u8 & 0x3F));
	// lwzx r10,r10,r9
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// slw r9,r15,r8
	ctx.r9.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r15.u32 << (ctx.r8.u8 & 0x3F));
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// and r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ctx.r9.u64;
	// srw. r31,r11,r8
	ctx.r31.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r11.u32 >> (ctx.r8.u8 & 0x3F));
	ctx.cr0.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// beq 0x82693254
	if (ctx.cr0.eq) goto loc_82693254;
	// rlwinm r9,r3,29,3,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 29) & 0x1FFFFFFC;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// slw r11,r28,r5
	ctx.r11.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r28.u32 << (ctx.r5.u8 & 0x3F));
	// clrlwi r6,r3,27
	ctx.r6.u64 = ctx.r3.u32 & 0x1F;
	// lwzx r8,r9,r10
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// addi r20,r20,1
	ctx.r20.s64 = ctx.r20.s64 + 1;
	// slw r24,r11,r6
	ctx.r24.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r6.u8 & 0x3F));
	// or r8,r24,r8
	ctx.r8.u64 = ctx.r24.u64 | ctx.r8.u64;
	// addi r11,r5,1
	ctx.r11.s64 = ctx.r5.s64 + 1;
	// stwx r8,r9,r10
	REX_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r8.u32);
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r14
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r14.u32, ctx.xer);
	// bge cr6,0x8269324c
	if (!ctx.cr6.lt) goto loc_8269324C;
	// subf r11,r11,r14
	ctx.r11.u64 = ctx.r14.u64 - ctx.r11.u64;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
	// addi r7,r29,4
	ctx.r7.s64 = ctx.r29.s64 + 4;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
loc_826931C8:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// slw r24,r27,r8
	ctx.r24.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r27.u32 << (ctx.r8.u8 & 0x3F));
	// and. r11,r24,r11
	ctx.r11.u64 = ctx.r24.u64 & ctx.r11.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8269323c
	if (!ctx.cr0.eq) goto loc_8269323C;
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r24,0(r29)
	ctx.r24.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// cmplw cr6,r24,r11
	ctx.cr6.Compare<u32>(ctx.r24.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x8269323c
	if (!ctx.cr6.eq) goto loc_8269323C;
	// addi r11,r10,4
	ctx.r11.s64 = ctx.r10.s64 + 4;
	// addi r23,r1,84
	ctx.r23.s64 = ctx.r1.s64 + 84;
	// rlwinm r24,r10,29,3,29
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	// slw r11,r25,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r25.u32 << (ctx.r11.u8 & 0x3F));
	// lwzx r24,r24,r23
	ctx.r24.u64 = REX_LOAD_U32(ctx.r24.u32 + ctx.r23.u32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// clrlwi r23,r10,27
	ctx.r23.u64 = ctx.r10.u32 & 0x1F;
	// and r11,r11,r24
	ctx.r11.u64 = ctx.r11.u64 & ctx.r24.u64;
	// slw r22,r15,r23
	ctx.r22.u64 = ctx.r23.u8 & 0x20 ? 0 : (ctx.r15.u32 << (ctx.r23.u8 & 0x3F));
	// and r11,r11,r22
	ctx.r11.u64 = ctx.r11.u64 & ctx.r22.u64;
	// srw r11,r11,r23
	ctx.r11.u64 = ctx.r23.u8 & 0x20 ? 0 : (ctx.r11.u32 >> (ctx.r23.u8 & 0x3F));
	// cmplw cr6,r11,r31
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r31.u32, ctx.xer);
	// bne cr6,0x8269323c
	if (!ctx.cr6.eq) goto loc_8269323C;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// slw r24,r28,r8
	ctx.r24.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r28.u32 << (ctx.r8.u8 & 0x3F));
	// lwzx r23,r9,r11
	ctx.r23.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r11.u32);
	// slw r24,r24,r6
	ctx.r24.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r24.u32 << (ctx.r6.u8 & 0x3F));
	// or r24,r24,r23
	ctx.r24.u64 = ctx.r24.u64 | ctx.r23.u64;
	// addi r20,r20,1
	ctx.r20.s64 = ctx.r20.s64 + 1;
	// stwx r24,r9,r11
	REX_STORE_U32(ctx.r9.u32 + ctx.r11.u32, ctx.r24.u32);
loc_8269323C:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// addi r10,r10,5
	ctx.r10.s64 = ctx.r10.s64 + 5;
	// bdnz 0x826931c8
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_826931C8;
loc_8269324C:
	// addi r16,r16,1
	ctx.r16.s64 = ctx.r16.s64 + 1;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
loc_82693254:
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// addi r4,r4,5
	ctx.r4.s64 = ctx.r4.s64 + 5;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// cmplw cr6,r5,r14
	ctx.cr6.Compare<u32>(ctx.r5.u32, ctx.r14.u32, ctx.xer);
	// blt cr6,0x8269313c
	if (ctx.cr6.lt) goto loc_8269313C;
loc_82693268:
	// lwz r23,112(r1)
	ctx.r23.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r19,0
	ctx.cr6.Compare<u32>(ctx.r19.u32, 0, ctx.xer);
	// beq cr6,0x826932e4
	if (ctx.cr6.eq) goto loc_826932E4;
	// cmplwi cr6,r16,0
	ctx.cr6.Compare<u32>(ctx.r16.u32, 0, ctx.xer);
	// beq cr6,0x826932cc
	if (ctx.cr6.eq) goto loc_826932CC;
	// li r19,0
	ctx.r19.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r14,0
	ctx.cr6.Compare<u32>(ctx.r14.u32, 0, ctx.xer);
	// beq cr6,0x826932e4
	if (ctx.cr6.eq) goto loc_826932E4;
	// addi r10,r30,44
	ctx.r10.s64 = ctx.r30.s64 + 44;
	// mtctr r14
	ctx.ctr.u64 = ctx.r14.u64;
loc_82693294:
	// lwz r9,80(r1)
	ctx.r9.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// slw r8,r27,r11
	ctx.r8.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r27.u32 << (ctx.r11.u8 & 0x3F));
	// and. r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 & ctx.r9.u64;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne 0x826932c0
	if (!ctx.cr0.eq) goto loc_826932C0;
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r9,12(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// lwz r9,8(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// rlwinm r9,r9,0,18,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r9,15872
	ctx.cr6.Compare<u32>(ctx.r9.u32, 15872, ctx.xer);
	// bne cr6,0x826932c0
	if (!ctx.cr6.eq) goto loc_826932C0;
	// addi r19,r19,1
	ctx.r19.s64 = ctx.r19.s64 + 1;
loc_826932C0:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82693294
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82693294;
loc_826932CC:
	// cmplwi cr6,r19,0
	ctx.cr6.Compare<u32>(ctx.r19.u32, 0, ctx.xer);
	// beq cr6,0x826932e4
	if (ctx.cr6.eq) goto loc_826932E4;
	// cmplwi cr6,r18,1
	ctx.cr6.Compare<u32>(ctx.r18.u32, 1, ctx.xer);
	// bgt cr6,0x826934e4
	if (ctx.cr6.gt) goto loc_826934E4;
	// cmplwi cr6,r16,0
	ctx.cr6.Compare<u32>(ctx.r16.u32, 0, ctx.xer);
	// bne cr6,0x826934e4
	if (!ctx.cr6.eq) goto loc_826934E4;
loc_826932E4:
	// li r22,1
	ctx.r22.s64 = 1;
loc_826932E8:
	// cmplwi cr6,r26,0
	ctx.cr6.Compare<u32>(ctx.r26.u32, 0, ctx.xer);
	// bne cr6,0x8269347c
	if (!ctx.cr6.eq) goto loc_8269347C;
	// cmplwi cr6,r16,0
	ctx.cr6.Compare<u32>(ctx.r16.u32, 0, ctx.xer);
	// bne cr6,0x8269347c
	if (!ctx.cr6.eq) goto loc_8269347C;
	// cmplwi cr6,r18,1
	ctx.cr6.Compare<u32>(ctx.r18.u32, 1, ctx.xer);
	// bne cr6,0x8269347c
	if (!ctx.cr6.eq) goto loc_8269347C;
	// lwz r8,44(r30)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r30.u32 + 44);
	// addi r10,r30,44
	ctx.r10.s64 = ctx.r30.s64 + 44;
	// lwz r11,8(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// li r29,0
	ctx.r29.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// rlwinm r7,r11,13,29,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x7;
	// li r11,0
	ctx.r11.s64 = 0;
	// lwz r8,0(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// clrlwi r25,r8,31
	ctx.r25.u64 = ctx.r8.u32 & 0x1;
loc_82693328:
	// cmplw cr6,r9,r7
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r7.u32, ctx.xer);
	// bge cr6,0x8269335c
	if (!ctx.cr6.lt) goto loc_8269335C;
	// lwzu r8,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r8.u64 = REX_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// li r6,3
	ctx.r6.s64 = 3;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// slw r6,r6,r11
	ctx.r6.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r6.u32 << (ctx.r11.u8 & 0x3F));
	// lwz r8,0(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// andc r6,r29,r6
	ctx.r6.u64 = ctx.r29.u64 & ~ctx.r6.u64;
	// rlwinm r8,r8,27,30,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x3;
	// slw r8,r8,r11
	ctx.r8.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r11.u8 & 0x3F));
	// or r29,r8,r6
	ctx.r29.u64 = ctx.r8.u64 | ctx.r6.u64;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// b 0x82693328
	goto loc_82693328;
loc_8269335C:
	// addi r24,r30,4
	ctx.r24.s64 = ctx.r30.s64 + 4;
	// mr r28,r24
	ctx.r28.u64 = ctx.r24.u64;
loc_82693364:
	// lwz r31,0(r28)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82693468
	if (ctx.cr6.eq) goto loc_82693468;
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82693454
	if (ctx.cr6.eq) goto loc_82693454;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm. r10,r10,0,4,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xE000000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82693454
	if (ctx.cr0.eq) goto loc_82693454;
	// lwz r10,8(r23)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r23.u32 + 8);
	// rlwinm r10,r10,0,18,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r10,15872
	ctx.cr6.Compare<u32>(ctx.r10.u32, 15872, ctx.xer);
	// bne cr6,0x826933c0
	if (!ctx.cr6.eq) goto loc_826933C0;
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r11,r11,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,1
	ctx.cr6.Compare<u32>(ctx.r11.u32, 1, ctx.xer);
	// blt cr6,0x826933b4
	if (ctx.cr6.lt) goto loc_826933B4;
	// cmplwi cr6,r11,102
	ctx.cr6.Compare<u32>(ctx.r11.u32, 102, ctx.xer);
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
	// ble cr6,0x826933b8
	if (!ctx.cr6.gt) goto loc_826933B8;
loc_826933B4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_826933B8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82693454
	if (ctx.cr0.eq) goto loc_82693454;
loc_826933C0:
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x826933d8
	goto loc_826933D8;
loc_826933D0:
	// addi r11,r10,8
	ctx.r11.s64 = ctx.r10.s64 + 8;
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
loc_826933D8:
	// cmplw cr6,r10,r31
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r31.u32, ctx.xer);
	// bne cr6,0x826933d0
	if (!ctx.cr6.eq) goto loc_826933D0;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// mr r3,r25
	ctx.r3.u64 = ctx.r25.u64;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r11,4(r23)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r23.u32 + 4);
	// stw r11,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stw r31,4(r23)
	REX_STORE_U32(ctx.r23.u32 + 4, ctx.r31.u32);
	// lwz r11,0(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
	// rlwinm r10,r10,27,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0xFF;
	// stw r23,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r23.u32);
	// rlwinm r11,r11,0,27,18
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFFFFE01F;
	// rlwinm r9,r10,27,29,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x6;
	// rlwinm r8,r10,29,29,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x6;
	// srw r9,r29,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r29.u32 >> (ctx.r9.u8 & 0x3F));
	// srw r8,r29,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r29.u32 >> (ctx.r8.u8 & 0x3F));
	// rlwimi r8,r9,2,28,29
	ctx.r8.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xC) | (ctx.r8.u64 & 0xFFFFFFFFFFFFFFF3);
	// rlwinm r9,r10,31,29,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x6;
	// rlwinm r10,r10,1,29,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x6;
	// clrlwi r8,r8,28
	ctx.r8.u64 = ctx.r8.u32 & 0xF;
	// srw r9,r29,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r29.u32 >> (ctx.r9.u8 & 0x3F));
	// srw r10,r29,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r29.u32 >> (ctx.r10.u8 & 0x3F));
	// rlwimi r9,r8,2,0,29
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r9.u64 & 0xFFFFFFFF00000003);
	// rlwimi r10,r9,2,0,29
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r10.u64 & 0xFFFFFFFF00000003);
	// rlwinm r10,r10,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0xFFFFFFE0;
	// or r21,r10,r11
	ctx.r21.u64 = ctx.r10.u64 | ctx.r11.u64;
	// clrlwi r4,r21,27
	ctx.r4.u64 = ctx.r21.u32 & 0x1F;
	// bl 0x82652c80
	ctx.lr = 0x8269344C;
	sub_82652C80(ctx, base);
	// rlwimi r3,r21,0,0,26
	ctx.r3.u64 = (__builtin_rotateleft64(ctx.r21.u32 | (ctx.r21.u64 << 32), 0) & 0xFFFFFFE0) | (ctx.r3.u64 & 0xFFFFFFFF0000001F);
	// stw r3,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r3.u32);
loc_82693454:
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// cmplw cr6,r11,r31
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r31.u32, ctx.xer);
	// bne cr6,0x82693364
	if (!ctx.cr6.eq) goto loc_82693364;
	// addi r28,r31,8
	ctx.r28.s64 = ctx.r31.s64 + 8;
	// b 0x82693364
	goto loc_82693364;
loc_82693468:
	// lwz r11,0(r24)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r24.u32 + 0);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x8269365c
	if (ctx.cr6.eq) goto loc_8269365C;
	// cmplwi cr6,r19,0
	ctx.cr6.Compare<u32>(ctx.r19.u32, 0, ctx.xer);
	// bne cr6,0x826934e8
	if (!ctx.cr6.eq) goto loc_826934E8;
loc_8269347C:
	// cmplwi cr6,r17,1
	ctx.cr6.Compare<u32>(ctx.r17.u32, 1, ctx.xer);
	// li r29,0
	ctx.r29.s64 = 0;
	// ble cr6,0x8269370c
	if (!ctx.cr6.gt) goto loc_8269370C;
	// cmplwi cr6,r14,0
	ctx.cr6.Compare<u32>(ctx.r14.u32, 0, ctx.xer);
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// beq cr6,0x8269370c
	if (ctx.cr6.eq) goto loc_8269370C;
	// rlwinm r5,r16,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r16.u32 | (ctx.r16.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r30,44
	ctx.r3.s64 = ctx.r30.s64 + 44;
loc_826934A4:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// slw r10,r27,r7
	ctx.r10.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r27.u32 << (ctx.r7.u8 & 0x3F));
	// and. r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x826936f8
	if (!ctx.cr0.eq) goto loc_826936F8;
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r10,r10,0,18,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r10,14464
	ctx.cr6.Compare<u32>(ctx.r10.u32, 14464, ctx.xer);
	// bne cr6,0x826936f8
	if (!ctx.cr6.eq) goto loc_826936F8;
	// cmplw cr6,r11,r31
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r31.u32, ctx.xer);
	// beq cr6,0x826936f8
	if (ctx.cr6.eq) goto loc_826936F8;
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82693668
	if (!ctx.cr6.eq) goto loc_82693668;
	// mr r31,r11
	ctx.r31.u64 = ctx.r11.u64;
	// b 0x826936f8
	goto loc_826936F8;
loc_826934E4:
	// li r22,1
	ctx.r22.s64 = 1;
loc_826934E8:
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r14,0
	ctx.cr6.Compare<u32>(ctx.r14.u32, 0, ctx.xer);
	// beq cr6,0x82693654
	if (ctx.cr6.eq) goto loc_82693654;
	// li r6,0
	ctx.r6.s64 = 0;
	// rlwinm r29,r16,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r16.u32 | (ctx.r16.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r28,r1,112
	ctx.r28.s64 = ctx.r1.s64 + 112;
	// addi r25,r30,44
	ctx.r25.s64 = ctx.r30.s64 + 44;
loc_82693504:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// slw r10,r27,r3
	ctx.r10.u64 = ctx.r3.u8 & 0x20 ? 0 : (ctx.r27.u32 << (ctx.r3.u8 & 0x3F));
	// and. r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 & ctx.r11.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x8269363c
	if (!ctx.cr0.eq) goto loc_8269363C;
	// lwz r11,0(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r11,r11,0,18,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r11,15872
	ctx.cr6.Compare<u32>(ctx.r11.u32, 15872, ctx.xer);
	// bne cr6,0x8269363c
	if (!ctx.cr6.eq) goto loc_8269363C;
	// rlwinm r9,r29,29,3,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 29) & 0x1FFFFFFC;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// slw r11,r22,r3
	ctx.r11.u64 = ctx.r3.u8 & 0x20 ? 0 : (ctx.r22.u32 << (ctx.r3.u8 & 0x3F));
	// clrlwi r4,r29,27
	ctx.r4.u64 = ctx.r29.u32 & 0x1F;
	// lwzx r8,r9,r10
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// addi r20,r20,1
	ctx.r20.s64 = ctx.r20.s64 + 1;
	// slw r7,r11,r4
	ctx.r7.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r4.u8 & 0x3F));
	// addi r11,r3,1
	ctx.r11.s64 = ctx.r3.s64 + 1;
	// or r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 | ctx.r8.u64;
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// stwx r8,r9,r10
	REX_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r8.u32);
	// cmplw cr6,r11,r14
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r14.u32, ctx.xer);
	// bge cr6,0x82693634
	if (!ctx.cr6.lt) goto loc_82693634;
	// subf r10,r11,r14
	ctx.r10.u64 = ctx.r14.u64 - ctx.r11.u64;
	// addi r5,r6,4
	ctx.r5.s64 = ctx.r6.s64 + 4;
	// addi r31,r28,4
	ctx.r31.s64 = ctx.r28.s64 + 4;
	// addi r11,r5,1
	ctx.r11.s64 = ctx.r5.s64 + 1;
	// mtctr r10
	ctx.ctr.u64 = ctx.r10.u64;
loc_82693574:
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// slw r8,r27,r7
	ctx.r8.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r27.u32 << (ctx.r7.u8 & 0x3F));
	// and. r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 & ctx.r10.u64;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x82693620
	if (!ctx.cr0.eq) goto loc_82693620;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// lwz r8,0(r28)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// cmplw cr6,r8,r10
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r10.u32, ctx.xer);
	// bne cr6,0x82693620
	if (!ctx.cr6.eq) goto loc_82693620;
	// addi r10,r11,4
	ctx.r10.s64 = ctx.r11.s64 + 4;
	// lwz r14,92(r1)
	ctx.r14.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 92);
	// li r8,2
	ctx.r8.s64 = 2;
	// clrlwi r10,r10,27
	ctx.r10.u64 = ctx.r10.u32 & 0x1F;
	// addi r24,r1,84
	ctx.r24.s64 = ctx.r1.s64 + 84;
	// rlwinm r30,r11,29,3,29
	ctx.r30.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r22,r5,27
	ctx.r22.u64 = ctx.r5.u32 & 0x1F;
	// rlwinm r21,r6,29,3,29
	ctx.r21.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 29) & 0x1FFFFFFC;
	// addi r19,r1,84
	ctx.r19.s64 = ctx.r1.s64 + 84;
	// slw r10,r8,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r10.u8 & 0x3F));
	// slw r8,r8,r22
	ctx.r8.u64 = ctx.r22.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r22.u8 & 0x3F));
	// lwzx r30,r30,r24
	ctx.r30.u64 = REX_LOAD_U32(ctx.r30.u32 + ctx.r24.u32);
	// lwzx r24,r21,r19
	ctx.r24.u64 = REX_LOAD_U32(ctx.r21.u32 + ctx.r19.u32);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// clrlwi r22,r6,27
	ctx.r22.u64 = ctx.r6.u32 & 0x1F;
	// clrlwi r21,r11,27
	ctx.r21.u64 = ctx.r11.u32 & 0x1F;
	// and r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 & ctx.r30.u64;
	// and r8,r8,r24
	ctx.r8.u64 = ctx.r8.u64 & ctx.r24.u64;
	// slw r24,r15,r22
	ctx.r24.u64 = ctx.r22.u8 & 0x20 ? 0 : (ctx.r15.u32 << (ctx.r22.u8 & 0x3F));
	// slw r30,r15,r21
	ctx.r30.u64 = ctx.r21.u8 & 0x20 ? 0 : (ctx.r15.u32 << (ctx.r21.u8 & 0x3F));
	// and r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 & ctx.r30.u64;
	// and r8,r8,r24
	ctx.r8.u64 = ctx.r8.u64 & ctx.r24.u64;
	// srw r10,r10,r21
	ctx.r10.u64 = ctx.r21.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (ctx.r21.u8 & 0x3F));
	// srw r8,r8,r22
	ctx.r8.u64 = ctx.r22.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r22.u8 & 0x3F));
	// cmplw cr6,r10,r8
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r8.u32, ctx.xer);
	// li r22,1
	ctx.r22.s64 = 1;
	// bne cr6,0x82693620
	if (!ctx.cr6.eq) goto loc_82693620;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// slw r8,r22,r7
	ctx.r8.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r22.u32 << (ctx.r7.u8 & 0x3F));
	// lwzx r30,r9,r10
	ctx.r30.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// slw r8,r8,r4
	ctx.r8.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r4.u8 & 0x3F));
	// or r8,r8,r30
	ctx.r8.u64 = ctx.r8.u64 | ctx.r30.u64;
	// addi r20,r20,1
	ctx.r20.s64 = ctx.r20.s64 + 1;
	// stwx r8,r9,r10
	REX_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r8.u32);
loc_82693620:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// addi r11,r11,5
	ctx.r11.s64 = ctx.r11.s64 + 5;
	// bdnz 0x82693574
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82693574;
	// lwz r30,468(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 468);
loc_82693634:
	// addi r16,r16,1
	ctx.r16.s64 = ctx.r16.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
loc_8269363C:
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// addi r25,r25,4
	ctx.r25.s64 = ctx.r25.s64 + 4;
	// addi r28,r28,4
	ctx.r28.s64 = ctx.r28.s64 + 4;
	// addi r6,r6,5
	ctx.r6.s64 = ctx.r6.s64 + 5;
	// cmplw cr6,r3,r14
	ctx.cr6.Compare<u32>(ctx.r3.u32, ctx.r14.u32, ctx.xer);
	// blt cr6,0x82693504
	if (ctx.cr6.lt) goto loc_82693504;
loc_82693654:
	// li r19,0
	ctx.r19.s64 = 0;
	// b 0x826932e8
	goto loc_826932E8;
loc_8269365C:
	// lwz r3,452(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// b 0x82692e54
	goto loc_82692E54;
loc_82693668:
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// rlwinm r10,r5,29,3,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r8,r5,27
	ctx.r8.u64 = ctx.r5.u32 & 0x1F;
	// slw r11,r22,r7
	ctx.r11.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r22.u32 << (ctx.r7.u8 & 0x3F));
	// lwzx r6,r10,r9
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// slw r11,r11,r8
	ctx.r11.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r8.u8 & 0x3F));
	// or r6,r11,r6
	ctx.r6.u64 = ctx.r11.u64 | ctx.r6.u64;
	// addi r11,r7,1
	ctx.r11.s64 = ctx.r7.s64 + 1;
	// stwx r6,r10,r9
	REX_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r6.u32);
	// addi r20,r20,1
	ctx.r20.s64 = ctx.r20.s64 + 1;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r14
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r14.u32, ctx.xer);
	// bge cr6,0x826936f0
	if (!ctx.cr6.lt) goto loc_826936F0;
	// subf r11,r11,r14
	ctx.r11.u64 = ctx.r14.u64 - ctx.r11.u64;
	// addi r6,r4,4
	ctx.r6.s64 = ctx.r4.s64 + 4;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
loc_826936A8:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// slw r28,r27,r9
	ctx.r28.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r27.u32 << (ctx.r9.u8 & 0x3F));
	// and. r11,r28,r11
	ctx.r11.u64 = ctx.r28.u64 & ctx.r11.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x826936e4
	if (!ctx.cr0.eq) goto loc_826936E4;
	// lwz r11,0(r6)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// lwz r28,0(r4)
	ctx.r28.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// cmplw cr6,r28,r11
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x826936e4
	if (!ctx.cr6.eq) goto loc_826936E4;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// slw r28,r22,r9
	ctx.r28.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r22.u32 << (ctx.r9.u8 & 0x3F));
	// lwzx r25,r10,r11
	ctx.r25.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// slw r28,r28,r8
	ctx.r28.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r28.u32 << (ctx.r8.u8 & 0x3F));
	// or r28,r28,r25
	ctx.r28.u64 = ctx.r28.u64 | ctx.r25.u64;
	// addi r20,r20,1
	ctx.r20.s64 = ctx.r20.s64 + 1;
	// stwx r28,r10,r11
	REX_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r28.u32);
loc_826936E4:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// bdnz 0x826936a8
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_826936A8;
loc_826936F0:
	// addi r16,r16,1
	ctx.r16.s64 = ctx.r16.s64 + 1;
	// addi r5,r5,4
	ctx.r5.s64 = ctx.r5.s64 + 4;
loc_826936F8:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// addi r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 4;
	// cmplw cr6,r7,r14
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r14.u32, ctx.xer);
	// blt cr6,0x826934a4
	if (ctx.cr6.lt) goto loc_826934A4;
loc_8269370C:
	// lis r11,-28311
	ctx.r11.s64 = -1855389696;
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// addi r8,r1,92
	ctx.r8.s64 = ctx.r1.s64 + 92;
	// addi r7,r1,128
	ctx.r7.s64 = ctx.r1.s64 + 128;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r25,r11,5192
	ctx.r25.u64 = ctx.r11.u64 | 5192;
	// ori r11,r10,36262
	ctx.r11.u64 = ctx.r10.u64 | 36262;
	// stw r29,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r29.u32);
	// stw r29,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r29.u32);
	// stw r29,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r29.u32);
	// mr r24,r29
	ctx.r24.u64 = ctx.r29.u64;
	// rldimi r25,r11,32,0
	ctx.r25.u64 = (__builtin_rotateleft64(ctx.r11.u64, 32) & 0xFFFFFFFF00000000) | (ctx.r25.u64 & 0xFFFFFFFF);
	// mr r31,r29
	ctx.r31.u64 = ctx.r29.u64;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// cmplwi cr6,r14,0
	ctx.cr6.Compare<u32>(ctx.r14.u32, 0, ctx.xer);
	// beq cr6,0x82693904
	if (ctx.cr6.eq) goto loc_82693904;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// rlwinm r3,r16,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r16.u32 | (ctx.r16.u64 << 32), 2) & 0xFFFFFFFC;
loc_82693754:
	// lwz r8,80(r1)
	ctx.r8.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// slw r11,r27,r5
	ctx.r11.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r27.u32 << (ctx.r5.u8 & 0x3F));
	// and. r11,r11,r8
	ctx.r11.u64 = ctx.r11.u64 & ctx.r8.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x826938f4
	if (!ctx.cr0.eq) goto loc_826938F4;
	// addi r11,r1,112
	ctx.r11.s64 = ctx.r1.s64 + 112;
	// add r7,r4,r11
	ctx.r7.u64 = ctx.r4.u64 + ctx.r11.u64;
	// lwzx r6,r4,r11
	ctx.r6.u64 = REX_LOAD_U32(ctx.r4.u32 + ctx.r11.u32);
	// lwz r11,8(r6)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 8);
	// rlwinm r11,r11,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,125
	ctx.cr6.Compare<u32>(ctx.r11.u32, 125, ctx.xer);
	// beq cr6,0x8269378c
	if (ctx.cr6.eq) goto loc_8269378C;
	// cmplwi cr6,r11,124
	ctx.cr6.Compare<u32>(ctx.r11.u32, 124, ctx.xer);
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// bne cr6,0x82693790
	if (!ctx.cr6.eq) goto loc_82693790;
loc_8269378C:
	// mr r11,r22
	ctx.r11.u64 = ctx.r22.u64;
loc_82693790:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x826937a0
	if (ctx.cr0.eq) goto loc_826937A0;
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// b 0x826938f4
	goto loc_826938F4;
loc_826937A0:
	// lwz r11,8(r6)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 8);
	// rlwinm r9,r11,31,28,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0xF;
	// srd r11,r25,r9
	ctx.r11.u64 = ctx.r9.u8 & 0x40 ? 0 : (ctx.r25.u64 >> (ctx.r9.u8 & 0x7F));
	// srd r11,r11,r9
	ctx.r11.u64 = ctx.r9.u8 & 0x40 ? 0 : (ctx.r11.u64 >> (ctx.r9.u8 & 0x7F));
	// srd r11,r11,r9
	ctx.r11.u64 = ctx.r9.u8 & 0x40 ? 0 : (ctx.r11.u64 >> (ctx.r9.u8 & 0x7F));
	// clrlwi r11,r11,29
	ctx.r11.u64 = ctx.r11.u32 & 0x7;
	// cmplwi cr6,r11,4
	ctx.cr6.Compare<u32>(ctx.r11.u32, 4, ctx.xer);
	// bne cr6,0x82693850
	if (!ctx.cr6.eq) goto loc_82693850;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// rlwinm r10,r3,29,3,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r8,r3,27
	ctx.r8.u64 = ctx.r3.u32 & 0x1F;
	// slw r11,r22,r5
	ctx.r11.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r22.u32 << (ctx.r5.u8 & 0x3F));
	// lwzx r28,r10,r9
	ctx.r28.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// slw r11,r11,r8
	ctx.r11.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r8.u8 & 0x3F));
	// or r28,r11,r28
	ctx.r28.u64 = ctx.r11.u64 | ctx.r28.u64;
	// addi r11,r5,1
	ctx.r11.s64 = ctx.r5.s64 + 1;
	// stwx r28,r10,r9
	REX_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r28.u32);
	// addi r20,r20,1
	ctx.r20.s64 = ctx.r20.s64 + 1;
	// mr r9,r11
	ctx.r9.u64 = ctx.r11.u64;
	// cmplw cr6,r11,r14
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r14.u32, ctx.xer);
	// bge cr6,0x82693844
	if (!ctx.cr6.lt) goto loc_82693844;
	// subf r11,r11,r14
	ctx.r11.u64 = ctx.r14.u64 - ctx.r11.u64;
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// mtctr r11
	ctx.ctr.u64 = ctx.r11.u64;
loc_82693800:
	// lwz r11,80(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// slw r28,r27,r9
	ctx.r28.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r27.u32 << (ctx.r9.u8 & 0x3F));
	// and. r11,r28,r11
	ctx.r11.u64 = ctx.r28.u64 & ctx.r11.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82693838
	if (!ctx.cr0.eq) goto loc_82693838;
	// lwz r11,0(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// cmplw cr6,r6,r11
	ctx.cr6.Compare<u32>(ctx.r6.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x82693838
	if (!ctx.cr6.eq) goto loc_82693838;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// slw r28,r22,r9
	ctx.r28.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r22.u32 << (ctx.r9.u8 & 0x3F));
	// lwzx r23,r10,r11
	ctx.r23.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// slw r28,r28,r8
	ctx.r28.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r28.u32 << (ctx.r8.u8 & 0x3F));
	// or r28,r28,r23
	ctx.r28.u64 = ctx.r28.u64 | ctx.r23.u64;
	// addi r20,r20,1
	ctx.r20.s64 = ctx.r20.s64 + 1;
	// stwx r28,r10,r11
	REX_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r28.u32);
loc_82693838:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// bdnz 0x82693800
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82693800;
loc_82693844:
	// addi r16,r16,1
	ctx.r16.s64 = ctx.r16.s64 + 1;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// b 0x826938f4
	goto loc_826938F4;
loc_82693850:
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// cmplwi cr6,r5,0
	ctx.cr6.Compare<u32>(ctx.r5.u32, 0, ctx.xer);
	// beq cr6,0x82693888
	if (ctx.cr6.eq) goto loc_82693888;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
loc_82693860:
	// slw r7,r27,r11
	ctx.r7.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r27.u32 << (ctx.r11.u8 & 0x3F));
	// and. r7,r7,r8
	ctx.r7.u64 = ctx.r7.u64 & ctx.r8.u64;
	ctx.cr0.Compare<i32>(ctx.r7.s32, 0, ctx.xer);
	// bne 0x82693878
	if (!ctx.cr0.eq) goto loc_82693878;
	// lwz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r6,r7
	ctx.cr6.Compare<u32>(ctx.r6.u32, ctx.r7.u32, ctx.xer);
	// beq cr6,0x82693888
	if (ctx.cr6.eq) goto loc_82693888;
loc_82693878:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r11,r5
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r5.u32, ctx.xer);
	// blt cr6,0x82693860
	if (ctx.cr6.lt) goto loc_82693860;
loc_82693888:
	// cmplw cr6,r11,r5
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r5.u32, ctx.xer);
	// bne cr6,0x826938b8
	if (!ctx.cr6.eq) goto loc_826938B8;
	// rlwinm r10,r4,29,3,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 29) & 0x1FFFFFFC;
	// addi r11,r1,92
	ctx.r11.s64 = ctx.r1.s64 + 92;
	// clrlwi r8,r4,27
	ctx.r8.u64 = ctx.r4.u32 & 0x1F;
	// slw r7,r22,r5
	ctx.r7.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r22.u32 << (ctx.r5.u8 & 0x3F));
	// lwzx r6,r10,r11
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// slw r9,r9,r8
	ctx.r9.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r8.u8 & 0x3F));
	// or r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 | ctx.r6.u64;
	// or r24,r7,r24
	ctx.r24.u64 = ctx.r7.u64 | ctx.r24.u64;
	// stwx r9,r10,r11
	REX_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u32);
	// b 0x826938f4
	goto loc_826938F4;
loc_826938B8:
	// rlwinm r9,r11,31,3,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1FFFFFFC;
	// rlwinm r7,r11,31,3,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1FFFFFFC;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// addi r8,r1,128
	ctx.r8.s64 = ctx.r1.s64 + 128;
	// rlwinm r6,r11,2,27,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x1C;
	// slw r23,r22,r5
	ctx.r23.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r22.u32 << (ctx.r5.u8 & 0x3F));
	// rlwinm r28,r11,2,27,29
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0x1C;
	// lwzx r21,r9,r10
	ctx.r21.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// slw r23,r23,r6
	ctx.r23.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r23.u32 << (ctx.r6.u8 & 0x3F));
	// lwzx r11,r7,r8
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// slw r6,r22,r28
	ctx.r6.u64 = ctx.r28.u8 & 0x20 ? 0 : (ctx.r22.u32 << (ctx.r28.u8 & 0x3F));
	// or r28,r23,r21
	ctx.r28.u64 = ctx.r23.u64 | ctx.r21.u64;
	// add r11,r6,r11
	ctx.r11.u64 = ctx.r6.u64 + ctx.r11.u64;
	// stwx r28,r9,r10
	REX_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r28.u32);
	// stwx r11,r7,r8
	REX_STORE_U32(ctx.r7.u32 + ctx.r8.u32, ctx.r11.u32);
loc_826938F4:
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// addi r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 4;
	// cmplw cr6,r5,r14
	ctx.cr6.Compare<u32>(ctx.r5.u32, ctx.r14.u32, ctx.xer);
	// blt cr6,0x82693754
	if (ctx.cr6.lt) goto loc_82693754;
loc_82693904:
	// li r9,4
	ctx.r9.s64 = 4;
	// add r10,r31,r20
	ctx.r10.u64 = ctx.r31.u64 + ctx.r20.u64;
	// mr r11,r29
	ctx.r11.u64 = ctx.r29.u64;
	// mtctr r9
	ctx.ctr.u64 = ctx.r9.u64;
loc_82693914:
	// addi r9,r11,3
	ctx.r9.s64 = ctx.r11.s64 + 3;
	// rlwinm r8,r11,29,3,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// addi r7,r1,92
	ctx.r7.s64 = ctx.r1.s64 + 92;
	// li r6,2
	ctx.r6.s64 = 2;
	// clrlwi r5,r11,27
	ctx.r5.u64 = ctx.r11.u32 & 0x1F;
	// slw r9,r6,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r6.u32 << (ctx.r9.u8 & 0x3F));
	// lwzx r8,r8,r7
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// slw r7,r15,r5
	ctx.r7.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r15.u32 << (ctx.r5.u8 & 0x3F));
	// and r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 & ctx.r8.u64;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// and r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 & ctx.r7.u64;
	// srw r9,r9,r5
	ctx.r9.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (ctx.r5.u8 & 0x3F));
	// clrldi r9,r9,32
	ctx.r9.u64 = ctx.r9.u64 & 0xFFFFFFFF;
	// srd r8,r25,r9
	ctx.r8.u64 = ctx.r9.u8 & 0x40 ? 0 : (ctx.r25.u64 >> (ctx.r9.u8 & 0x7F));
	// srd r8,r8,r9
	ctx.r8.u64 = ctx.r9.u8 & 0x40 ? 0 : (ctx.r8.u64 >> (ctx.r9.u8 & 0x7F));
	// srd r9,r8,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x40 ? 0 : (ctx.r8.u64 >> (ctx.r9.u8 & 0x7F));
	// clrlwi r9,r9,29
	ctx.r9.u64 = ctx.r9.u32 & 0x7;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// bdnz 0x82693914
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82693914;
	// cmplwi cr6,r10,4
	ctx.cr6.Compare<u32>(ctx.r10.u32, 4, ctx.xer);
	// ble cr6,0x82693b60
	if (!ctx.cr6.gt) goto loc_82693B60;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// stw r29,256(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 256, ctx.r29.u32);
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// lwz r29,96(r1)
	ctx.r29.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// li r28,8191
	ctx.r28.s64 = 8191;
	// li r31,15
	ctx.r31.s64 = 15;
	// mr r7,r24
	ctx.r7.u64 = ctx.r24.u64;
loc_82693990:
	// addi r11,r7,-1
	ctx.r11.s64 = ctx.r7.s64 + -1;
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// andc r9,r7,r11
	ctx.r9.u64 = ctx.r7.u64 & ~ctx.r11.u64;
	// cntlzw r11,r9
	ctx.r11.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// subf r7,r9,r7
	ctx.r7.u64 = ctx.r7.u64 - ctx.r9.u64;
	// subfic r11,r11,31
	ctx.xer.ca = ctx.r11.u32 <= 31;
	ctx.r11.u64 = static_cast<u64>(31) - ctx.r11.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r11,r8
	ctx.r8.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r8.u32);
	// lwz r8,20(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 20);
	// rlwinm r8,r8,19,19,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 19) & 0x1FFF;
	// add r5,r8,r3
	ctx.r5.u64 = ctx.r8.u64 + ctx.r3.u64;
	// cmplwi cr6,r5,8191
	ctx.cr6.Compare<u32>(ctx.r5.u32, 8191, ctx.xer);
	// ble cr6,0x826939c8
	if (!ctx.cr6.gt) goto loc_826939C8;
	// li r5,8191
	ctx.r5.s64 = 8191;
loc_826939C8:
	// cmplw cr6,r5,r28
	ctx.cr6.Compare<u32>(ctx.r5.u32, ctx.r28.u32, ctx.xer);
	// bgt cr6,0x82693b08
	if (ctx.cr6.gt) goto loc_82693B08;
	// addi r8,r11,3
	ctx.r8.s64 = ctx.r11.s64 + 3;
	// rlwinm r23,r11,29,3,29
	ctx.r23.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1FFFFFFC;
	// addi r22,r1,92
	ctx.r22.s64 = ctx.r1.s64 + 92;
	// clrlwi r8,r8,27
	ctx.r8.u64 = ctx.r8.u32 & 0x1F;
	// li r30,2
	ctx.r30.s64 = 2;
	// addi r20,r11,3
	ctx.r20.s64 = ctx.r11.s64 + 3;
	// slw r8,r30,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r30.u32 << (ctx.r8.u8 & 0x3F));
	// lwzx r23,r23,r22
	ctx.r23.u64 = REX_LOAD_U32(ctx.r23.u32 + ctx.r22.u32);
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// clrlwi r22,r11,27
	ctx.r22.u64 = ctx.r11.u32 & 0x1F;
	// and r8,r8,r23
	ctx.r8.u64 = ctx.r8.u64 & ctx.r23.u64;
	// slw r21,r15,r22
	ctx.r21.u64 = ctx.r22.u8 & 0x20 ? 0 : (ctx.r15.u32 << (ctx.r22.u8 & 0x3F));
	// and r8,r8,r21
	ctx.r8.u64 = ctx.r8.u64 & ctx.r21.u64;
	// addi r23,r11,3
	ctx.r23.s64 = ctx.r11.s64 + 3;
	// srw r8,r8,r22
	ctx.r8.u64 = ctx.r22.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r22.u8 & 0x3F));
	// rlwinm r21,r11,29,3,29
	ctx.r21.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1FFFFFFC;
	// addi r22,r1,128
	ctx.r22.s64 = ctx.r1.s64 + 128;
	// clrlwi r23,r23,27
	ctx.r23.u64 = ctx.r23.u32 & 0x1F;
	// clrldi r19,r8,32
	ctx.r19.u64 = ctx.r8.u64 & 0xFFFFFFFF;
	// slw r8,r30,r23
	ctx.r8.u64 = ctx.r23.u8 & 0x20 ? 0 : (ctx.r30.u32 << (ctx.r23.u8 & 0x3F));
	// lwzx r30,r21,r22
	ctx.r30.u64 = REX_LOAD_U32(ctx.r21.u32 + ctx.r22.u32);
	// clrlwi r21,r20,27
	ctx.r21.u64 = ctx.r20.u32 & 0x1F;
	// rlwinm r22,r11,29,3,29
	ctx.r22.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 29) & 0x1FFFFFFC;
	// addi r20,r1,96
	ctx.r20.s64 = ctx.r1.s64 + 96;
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// li r17,2
	ctx.r17.s64 = 2;
	// clrlwi r23,r11,27
	ctx.r23.u64 = ctx.r11.u32 & 0x1F;
	// srd r18,r25,r19
	ctx.r18.u64 = ctx.r19.u8 & 0x40 ? 0 : (ctx.r25.u64 >> (ctx.r19.u8 & 0x7F));
	// and r30,r8,r30
	ctx.r30.u64 = ctx.r8.u64 & ctx.r30.u64;
	// lwzx r22,r22,r20
	ctx.r22.u64 = REX_LOAD_U32(ctx.r22.u32 + ctx.r20.u32);
	// slw r8,r17,r21
	ctx.r8.u64 = ctx.r21.u8 & 0x20 ? 0 : (ctx.r17.u32 << (ctx.r21.u8 & 0x3F));
	// slw r21,r15,r23
	ctx.r21.u64 = ctx.r23.u8 & 0x20 ? 0 : (ctx.r15.u32 << (ctx.r23.u8 & 0x3F));
	// srd r20,r18,r19
	ctx.r20.u64 = ctx.r19.u8 & 0x40 ? 0 : (ctx.r18.u64 >> (ctx.r19.u8 & 0x7F));
	// clrlwi r18,r11,27
	ctx.r18.u64 = ctx.r11.u32 & 0x1F;
	// addi r11,r8,-1
	ctx.r11.s64 = ctx.r8.s64 + -1;
	// and r8,r30,r21
	ctx.r8.u64 = ctx.r30.u64 & ctx.r21.u64;
	// srd r30,r20,r19
	ctx.r30.u64 = ctx.r19.u8 & 0x40 ? 0 : (ctx.r20.u64 >> (ctx.r19.u8 & 0x7F));
	// and r11,r11,r22
	ctx.r11.u64 = ctx.r11.u64 & ctx.r22.u64;
	// slw r22,r15,r18
	ctx.r22.u64 = ctx.r18.u8 & 0x20 ? 0 : (ctx.r15.u32 << (ctx.r18.u8 & 0x3F));
	// srw r8,r8,r23
	ctx.r8.u64 = ctx.r23.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r23.u8 & 0x3F));
	// clrlwi r30,r30,29
	ctx.r30.u64 = ctx.r30.u32 & 0x7;
	// and r23,r11,r22
	ctx.r23.u64 = ctx.r11.u64 & ctx.r22.u64;
	// subf r11,r30,r8
	ctx.r11.u64 = ctx.r8.u64 - ctx.r30.u64;
	// srw r8,r23,r18
	ctx.r8.u64 = ctx.r18.u8 & 0x20 ? 0 : (ctx.r23.u32 >> (ctx.r18.u8 & 0x3F));
	// add r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 + ctx.r10.u64;
	// or r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 | ctx.r9.u64;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// or r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 | ctx.r6.u64;
	// cmplwi cr6,r11,4
	ctx.cr6.Compare<u32>(ctx.r11.u32, 4, ctx.xer);
	// bgt cr6,0x82693ad8
	if (ctx.cr6.gt) goto loc_82693AD8;
	// clrldi r11,r9,32
	ctx.r11.u64 = ctx.r9.u64 & 0xFFFFFFFF;
	// clrldi r8,r31,32
	ctx.r8.u64 = ctx.r31.u64 & 0xFFFFFFFF;
	// srd r30,r25,r11
	ctx.r30.u64 = ctx.r11.u8 & 0x40 ? 0 : (ctx.r25.u64 >> (ctx.r11.u8 & 0x7F));
	// srd r23,r25,r8
	ctx.r23.u64 = ctx.r8.u8 & 0x40 ? 0 : (ctx.r25.u64 >> (ctx.r8.u8 & 0x7F));
	// srd r30,r30,r11
	ctx.r30.u64 = ctx.r11.u8 & 0x40 ? 0 : (ctx.r30.u64 >> (ctx.r11.u8 & 0x7F));
	// srd r23,r23,r8
	ctx.r23.u64 = ctx.r8.u8 & 0x40 ? 0 : (ctx.r23.u64 >> (ctx.r8.u8 & 0x7F));
	// srd r11,r30,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x40 ? 0 : (ctx.r30.u64 >> (ctx.r11.u8 & 0x7F));
	// lwz r30,468(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 468);
	// srd r8,r23,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x40 ? 0 : (ctx.r23.u64 >> (ctx.r8.u8 & 0x7F));
	// clrlwi r8,r8,29
	ctx.r8.u64 = ctx.r8.u32 & 0x7;
	// clrlwi r11,r11,29
	ctx.r11.u64 = ctx.r11.u32 & 0x7;
	// cmplw cr6,r11,r8
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
	// bgt cr6,0x82693b08
	if (ctx.cr6.gt) goto loc_82693B08;
	// mr r28,r5
	ctx.r28.u64 = ctx.r5.u64;
	// mr r31,r9
	ctx.r31.u64 = ctx.r9.u64;
	// b 0x82693b08
	goto loc_82693B08;
loc_82693AD8:
	// clrlwi r8,r29,21
	ctx.r8.u64 = ctx.r29.u32 & 0x7FF;
	// lwz r30,468(r1)
	ctx.r30.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 468);
	// rlwinm r9,r9,28,0,3
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 28) & 0xF0000000;
	// rlwimi r11,r5,4,15,27
	ctx.r11.u64 = (__builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 4) & 0x1FFF0) | (ctx.r11.u64 & 0xFFFFFFFFFFFE000F);
	// or r29,r8,r9
	ctx.r29.u64 = ctx.r8.u64 | ctx.r9.u64;
	// rlwinm r9,r4,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwimi r29,r11,11,4,20
	ctx.r29.u64 = (__builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 11) & 0xFFFF800) | (ctx.r29.u64 & 0xFFFFFFFFF00007FF);
	// addi r11,r1,160
	ctx.r11.s64 = ctx.r1.s64 + 160;
	// stwx r29,r9,r11
	REX_STORE_U32(ctx.r9.u32 + ctx.r11.u32, ctx.r29.u32);
	// lwz r11,256(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 256);
	// addi r4,r11,1
	ctx.r4.s64 = ctx.r11.s64 + 1;
	// stw r4,256(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 256, ctx.r4.u32);
loc_82693B08:
	// cmplwi cr6,r7,0
	ctx.cr6.Compare<u32>(ctx.r7.u32, 0, ctx.xer);
	// bne cr6,0x82693990
	if (!ctx.cr6.eq) goto loc_82693990;
	// cmplwi cr6,r4,0
	ctx.cr6.Compare<u32>(ctx.r4.u32, 0, ctx.xer);
	// beq cr6,0x82693b40
	if (ctx.cr6.eq) goto loc_82693B40;
	// addi r4,r4,-1
	ctx.r4.s64 = ctx.r4.s64 + -1;
	// addi r11,r1,160
	ctx.r11.s64 = ctx.r1.s64 + 160;
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r4,256(r1)
	REX_STACK_STORE_U32(ctx.r1.u32 + 256, ctx.r4.u32);
	// lwzx r11,r10,r11
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// rlwinm r6,r11,4,28,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 4) & 0xF;
	// rlwinm r3,r11,17,19,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 17) & 0x1FFF;
	// rlwinm r10,r11,21,28,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 21) & 0xF;
	// andc r7,r24,r6
	ctx.r7.u64 = ctx.r24.u64 & ~ctx.r6.u64;
	// b 0x82693990
	goto loc_82693990;
loc_82693B40:
	// rlwinm r10,r16,31,3,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r16.u32 | (ctx.r16.u64 << 32), 31) & 0x1FFFFFFC;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// rlwinm r9,r16,2,27,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r16.u32 | (ctx.r16.u64 << 32), 2) & 0x1C;
	// addi r16,r16,1
	ctx.r16.s64 = ctx.r16.s64 + 1;
	// slw r9,r31,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r31.u32 << (ctx.r9.u8 & 0x3F));
	// lwzx r8,r10,r11
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// or r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 | ctx.r8.u64;
	// stwx r9,r10,r11
	REX_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u32);
loc_82693B60:
	// lwz r17,80(r1)
	ctx.r17.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r26,0
	ctx.cr6.Compare<u32>(ctx.r26.u32, 0, ctx.xer);
	// beq cr6,0x82693e58
	if (ctx.cr6.eq) goto loc_82693E58;
	// li r21,0
	ctx.r21.s64 = 0;
	// li r22,0
	ctx.r22.s64 = 0;
	// li r19,0
	ctx.r19.s64 = 0;
	// li r20,0
	ctx.r20.s64 = 0;
	// li r31,0
	ctx.r31.s64 = 0;
	// cmplwi cr6,r14,0
	ctx.cr6.Compare<u32>(ctx.r14.u32, 0, ctx.xer);
	// beq cr6,0x82693e58
	if (ctx.cr6.eq) goto loc_82693E58;
	// addi r11,r1,144
	ctx.r11.s64 = ctx.r1.s64 + 144;
	// rlwinm r29,r16,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r16.u32 | (ctx.r16.u64 << 32), 2) & 0xFFFFFFFC;
	// li r28,0
	ctx.r28.s64 = 0;
	// addi r23,r11,-4
	ctx.r23.s64 = ctx.r11.s64 + -4;
	// addi r24,r1,112
	ctx.r24.s64 = ctx.r1.s64 + 112;
	// addi r25,r30,44
	ctx.r25.s64 = ctx.r30.s64 + 44;
	// li r26,1
	ctx.r26.s64 = 1;
loc_82693BA4:
	// slw r11,r27,r31
	ctx.r11.u64 = ctx.r31.u8 & 0x20 ? 0 : (ctx.r27.u32 << (ctx.r31.u8 & 0x3F));
	// and. r11,r11,r17
	ctx.r11.u64 = ctx.r11.u64 & ctx.r17.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82693c9c
	if (!ctx.cr0.eq) goto loc_82693C9C;
	// lwz r3,0(r24)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r24.u32 + 0);
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r11,r11,0,18,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r11,16000
	ctx.cr6.Compare<u32>(ctx.r11.u32, 16000, ctx.xer);
	// bne cr6,0x82693c9c
	if (!ctx.cr6.eq) goto loc_82693C9C;
	// addi r11,r28,4
	ctx.r11.s64 = ctx.r28.s64 + 4;
	// addi r9,r1,84
	ctx.r9.s64 = ctx.r1.s64 + 84;
	// clrlwi r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	// rlwinm r10,r28,29,3,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 29) & 0x1FFFFFFC;
	// li r8,2
	ctx.r8.s64 = 2;
	// clrlwi r7,r28,27
	ctx.r7.u64 = ctx.r28.u32 & 0x1F;
	// slw r11,r8,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r11.u8 & 0x3F));
	// lwzx r10,r10,r9
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// slw r9,r15,r7
	ctx.r9.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r15.u32 << (ctx.r7.u8 & 0x3F));
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// and r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ctx.r9.u64;
	// srw r11,r11,r7
	ctx.r11.u64 = ctx.r7.u8 & 0x20 ? 0 : (ctx.r11.u32 >> (ctx.r7.u8 & 0x3F));
	// rlwinm. r11,r11,0,27,28
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x18;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82693c30
	if (ctx.cr0.eq) goto loc_82693C30;
	// rlwinm r10,r29,29,3,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 29) & 0x1FFFFFFC;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// clrlwi r9,r29,27
	ctx.r9.u64 = ctx.r29.u32 & 0x1F;
	// slw r8,r26,r31
	ctx.r8.u64 = ctx.r31.u8 & 0x20 ? 0 : (ctx.r26.u32 << (ctx.r31.u8 & 0x3F));
	// lwzx r7,r10,r11
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// slw r9,r8,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r9.u8 & 0x3F));
	// or r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 | ctx.r7.u64;
	// addi r16,r16,1
	ctx.r16.s64 = ctx.r16.s64 + 1;
	// stwx r9,r10,r11
	REX_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u32);
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
	// lwz r17,80(r1)
	ctx.r17.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// b 0x82693c9c
	goto loc_82693C9C;
loc_82693C30:
	// slw r11,r26,r31
	ctx.r11.u64 = ctx.r31.u8 & 0x20 ? 0 : (ctx.r26.u32 << (ctx.r31.u8 & 0x3F));
	// or r19,r11,r19
	ctx.r19.u64 = ctx.r11.u64 | ctx.r19.u64;
	// addi r20,r20,1
	ctx.r20.s64 = ctx.r20.s64 + 1;
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82693c74
	if (ctx.cr6.eq) goto loc_82693C74;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
loc_82693C4C:
	// slw r9,r27,r11
	ctx.r9.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r27.u32 << (ctx.r11.u8 & 0x3F));
	// and. r9,r9,r17
	ctx.r9.u64 = ctx.r9.u64 & ctx.r17.u64;
	ctx.cr0.Compare<i32>(ctx.r9.s32, 0, ctx.xer);
	// bne 0x82693c64
	if (!ctx.cr0.eq) goto loc_82693C64;
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r3,r9
	ctx.cr6.Compare<u32>(ctx.r3.u32, ctx.r9.u32, ctx.xer);
	// beq cr6,0x82693c74
	if (ctx.cr6.eq) goto loc_82693C74;
loc_82693C64:
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r11,r31
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r31.u32, ctx.xer);
	// blt cr6,0x82693c4c
	if (ctx.cr6.lt) goto loc_82693C4C;
loc_82693C74:
	// cmplw cr6,r11,r31
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r31.u32, ctx.xer);
	// bne cr6,0x82693c80
	if (!ctx.cr6.eq) goto loc_82693C80;
	// addi r21,r21,1
	ctx.r21.s64 = ctx.r21.s64 + 1;
loc_82693C80:
	// lwz r11,0(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r11,0(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r4,r11,27,30,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0x3;
	// clrlwi r5,r11,27
	ctx.r5.u64 = ctx.r11.u32 & 0x1F;
	// bl 0x826facc0
	ctx.lr = 0x82693C94;
	sub_826FACC0(ctx, base);
	// stfsu f1,4(r23)
	ctx.fpscr.DisableFlushMode();
	ea = 4 + ctx.r23.u32;
	temp.f32 = f32(ctx.f1.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r23.u32 = ea;
	// addi r22,r22,1
	ctx.r22.s64 = ctx.r22.s64 + 1;
loc_82693C9C:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r24,r24,4
	ctx.r24.s64 = ctx.r24.s64 + 4;
	// addi r25,r25,4
	ctx.r25.s64 = ctx.r25.s64 + 4;
	// addi r28,r28,5
	ctx.r28.s64 = ctx.r28.s64 + 5;
	// cmplw cr6,r31,r14
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r14.u32, ctx.xer);
	// blt cr6,0x82693ba4
	if (ctx.cr6.lt) goto loc_82693BA4;
	// cmplwi cr6,r20,0
	ctx.cr6.Compare<u32>(ctx.r20.u32, 0, ctx.xer);
	// beq cr6,0x82693e58
	if (ctx.cr6.eq) goto loc_82693E58;
	// lwz r26,452(r1)
	ctx.r26.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
	// cmplwi cr6,r21,1
	ctx.cr6.Compare<u32>(ctx.r21.u32, 1, ctx.xer);
	// ble cr6,0x82693d68
	if (!ctx.cr6.gt) goto loc_82693D68;
	// addi r11,r1,96
	ctx.r11.s64 = ctx.r1.s64 + 96;
	// li r31,0
	ctx.r31.s64 = 0;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r31,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r31.u32);
	// lwz r6,96(r1)
	ctx.r6.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// bl 0x82700488
	ctx.lr = 0x82693CE8;
	sub_82700488(ctx, base);
	// mr r29,r31
	ctx.r29.u64 = ctx.r31.u64;
	// mr r28,r3
	ctx.r28.u64 = ctx.r3.u64;
	// addi r25,r1,112
	ctx.r25.s64 = ctx.r1.s64 + 112;
loc_82693CF4:
	// slw r11,r27,r31
	ctx.r11.u64 = ctx.r31.u8 & 0x20 ? 0 : (ctx.r27.u32 << (ctx.r31.u8 & 0x3F));
	// and. r11,r11,r17
	ctx.r11.u64 = ctx.r11.u64 & ctx.r17.u64;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x82693d44
	if (!ctx.cr0.eq) goto loc_82693D44;
	// lwz r11,0(r25)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r11,8(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// rlwinm r11,r11,0,18,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r11,16000
	ctx.cr6.Compare<u32>(ctx.r11.u32, 16000, ctx.xer);
	// bne cr6,0x82693d44
	if (!ctx.cr6.eq) goto loc_82693D44;
	// li r7,0
	ctx.r7.s64 = 0;
	// ori r6,r29,228
	ctx.r6.u64 = ctx.r29.u64 | 228;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x826532c8
	ctx.lr = 0x82693D2C;
	sub_826532C8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r6,r26
	ctx.r6.u64 = ctx.r26.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// addi r29,r29,1
	ctx.r29.s64 = ctx.r29.s64 + 1;
	// bl 0x82654ff0
	ctx.lr = 0x82693D44;
	sub_82654FF0(ctx, base);
loc_82693D44:
	// addi r31,r31,1
	ctx.r31.s64 = ctx.r31.s64 + 1;
	// addi r25,r25,4
	ctx.r25.s64 = ctx.r25.s64 + 4;
	// cmplw cr6,r31,r14
	ctx.cr6.Compare<u32>(ctx.r31.u32, ctx.r14.u32, ctx.xer);
	// blt cr6,0x82693cf4
	if (ctx.cr6.lt) goto loc_82693CF4;
	// mr r3,r28
	ctx.r3.u64 = ctx.r28.u64;
	// bl 0x82671398
	ctx.lr = 0x82693D5C;
	sub_82671398(ctx, base);
	// lwz r11,8(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 8);
	// oris r11,r11,256
	ctx.r11.u64 = ctx.r11.u64 | 16777216;
	// stw r11,8(r28)
	REX_STORE_U32(ctx.r28.u32 + 8, ctx.r11.u32);
loc_82693D68:
	// cmplw cr6,r20,r14
	ctx.cr6.Compare<u32>(ctx.r20.u32, ctx.r14.u32, ctx.xer);
	// bge cr6,0x82693d98
	if (!ctx.cr6.lt) goto loc_82693D98;
	// rlwinm r10,r16,31,3,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r16.u32 | (ctx.r16.u64 << 32), 31) & 0x1FFFFFFC;
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// rlwinm r9,r16,2,27,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r16.u32 | (ctx.r16.u64 << 32), 2) & 0x1C;
	// addi r16,r16,1
	ctx.r16.s64 = ctx.r16.s64 + 1;
	// slw r9,r19,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r19.u32 << (ctx.r9.u8 & 0x3F));
	// lwzx r8,r10,r11
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// or r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 | ctx.r8.u64;
	// stwx r9,r10,r11
	REX_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u32);
	// lwz r17,80(r1)
	ctx.r17.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
	// b 0x82693e5c
	goto loc_82693E5C;
loc_82693D98:
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r26
	ctx.r5.u64 = ctx.r26.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82708728
	ctx.lr = 0x82693DAC;
	sub_82708728(ctx, base);
	// lwz r11,4(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82693e10
	if (ctx.cr6.eq) goto loc_82693E10;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r4,96(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// li r6,228
	ctx.r6.s64 = 228;
	// mr r5,r14
	ctx.r5.u64 = ctx.r14.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x826532c8
	ctx.lr = 0x82693DD0;
	sub_826532C8(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = ctx.r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82678e60
	ctx.lr = 0x82693DE8;
	sub_82678E60(ctx, base);
	// li r11,0
	ctx.r11.s64 = 0;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// stb r11,88(r1)
	REX_STACK_STORE_U8(ctx.r1.u32 + 88, ctx.r11.u8);
	// addi r9,r1,88
	ctx.r9.s64 = ctx.r1.s64 + 88;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,228
	ctx.r6.s64 = 228;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82706810
	ctx.lr = 0x82693E10;
	sub_82706810(ctx, base);
loc_82693E10:
	// lwz r11,4(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// cmpwi cr6,r11,0
	ctx.cr6.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq cr6,0x82693e28
	if (ctx.cr6.eq) goto loc_82693E28;
	// li r4,4800
	ctx.r4.s64 = 4800;
	// bl 0x8262d1b8
	ctx.lr = 0x82693E28;
	sub_8262D1B8(ctx, base);
loc_82693E28:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// bl 0x827048d0
	ctx.lr = 0x82693E38;
	sub_827048D0(ctx, base);
	// lwz r3,96(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// bl 0x82671398
	ctx.lr = 0x82693E40;
	sub_82671398(ctx, base);
	// lwz r11,96(r1)
	ctx.r11.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 96);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 8);
	// oris r10,r10,256
	ctx.r10.u64 = ctx.r10.u64 | 16777216;
	// stw r10,8(r11)
	REX_STORE_U32(ctx.r11.u32 + 8, ctx.r10.u32);
	// b 0x8269492c
	goto loc_8269492C;
loc_82693E58:
	// lwz r26,452(r1)
	ctx.r26.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
loc_82693E5C:
	// li r28,0
	ctx.r28.s64 = 0;
	// cmplwi cr6,r16,0
	ctx.cr6.Compare<u32>(ctx.r16.u32, 0, ctx.xer);
	// beq cr6,0x82693f98
	if (ctx.cr6.eq) goto loc_82693F98;
	// rlwinm r29,r16,2,0,29
	ctx.r29.u64 = __builtin_rotateleft64(ctx.r16.u32 | (ctx.r16.u64 << 32), 2) & 0xFFFFFFFC;
	// li r31,0
	ctx.r31.s64 = 0;
loc_82693E70:
	// addi r11,r31,3
	ctx.r11.s64 = ctx.r31.s64 + 3;
	// li r9,2
	ctx.r9.s64 = 2;
	// clrlwi r11,r11,27
	ctx.r11.u64 = ctx.r11.u32 & 0x1F;
	// rlwinm r6,r31,29,3,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r31.u32 | (ctx.r31.u64 << 32), 29) & 0x1FFFFFFC;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// slw r11,r9,r11
	ctx.r11.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r11.u8 & 0x3F));
	// lwzx r10,r6,r10
	ctx.r10.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r10.u32);
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// clrlwi r5,r31,27
	ctx.r5.u64 = ctx.r31.u32 & 0x1F;
	// and r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 & ctx.r10.u64;
	// slw r9,r15,r5
	ctx.r9.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r15.u32 << (ctx.r5.u8 & 0x3F));
	// and r11,r11,r9
	ctx.r11.u64 = ctx.r11.u64 & ctx.r9.u64;
	// srw. r11,r11,r5
	ctx.r11.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r11.u32 >> (ctx.r5.u8 & 0x3F));
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82693ebc
	if (ctx.cr0.eq) goto loc_82693EBC;
	// addi r10,r11,-1
	ctx.r10.s64 = ctx.r11.s64 + -1;
	// andc r10,r11,r10
	ctx.r10.u64 = ctx.r11.u64 & ~ctx.r10.u64;
	// subf. r10,r10,r11
	ctx.r10.u64 = ctx.r11.u64 - ctx.r10.u64;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// beq 0x82693ec0
	if (ctx.cr0.eq) goto loc_82693EC0;
loc_82693EBC:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82693EC0:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x82693f84
	if (!ctx.cr0.eq) goto loc_82693F84;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r8,r11
	ctx.r8.u64 = ctx.r11.u64;
loc_82693ED8:
	// cmplwi cr6,r8,0
	ctx.cr6.Compare<u32>(ctx.r8.u32, 0, ctx.xer);
	// beq cr6,0x82693f74
	if (ctx.cr6.eq) goto loc_82693F74;
	// addi r11,r8,-1
	ctx.r11.s64 = ctx.r8.s64 + -1;
	// cmplwi cr6,r7,0
	ctx.cr6.Compare<u32>(ctx.r7.u32, 0, ctx.xer);
	// andc r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 & ~ctx.r11.u64;
	// cntlzw r11,r11
	ctx.r11.u64 = ctx.r11.u32 == 0 ? 32 : __builtin_clz(ctx.r11.u32);
	// subfic r10,r11,31
	ctx.xer.ca = ctx.r11.u32 <= 31;
	ctx.r10.u64 = static_cast<u64>(31) - ctx.r11.u64;
	// addi r11,r10,11
	ctx.r11.s64 = ctx.r10.s64 + 11;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r30
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + ctx.r30.u32);
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// lwz r11,12(r11)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// bne cr6,0x82693f1c
	if (!ctx.cr6.eq) goto loc_82693F1C;
	// mr r7,r11
	ctx.r7.u64 = ctx.r11.u64;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// b 0x82693f64
	goto loc_82693F64;
loc_82693F1C:
	// cmplw cr6,r11,r7
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r7.u32, ctx.xer);
	// bne cr6,0x82693f2c
	if (!ctx.cr6.eq) goto loc_82693F2C;
	// cmplw cr6,r9,r3
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r3.u32, ctx.xer);
	// beq cr6,0x82693f64
	if (ctx.cr6.eq) goto loc_82693F64;
loc_82693F2C:
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// clrlwi r9,r29,27
	ctx.r9.u64 = ctx.r29.u32 & 0x1F;
	// slw r27,r4,r10
	ctx.r27.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r4.u32 << (ctx.r10.u8 & 0x3F));
	// lwzx r10,r6,r11
	ctx.r10.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r11.u32);
	// slw r25,r27,r5
	ctx.r25.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r27.u32 << (ctx.r5.u8 & 0x3F));
	// subf r25,r25,r10
	ctx.r25.u64 = ctx.r10.u64 - ctx.r25.u64;
	// rlwinm r10,r29,29,3,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 29) & 0x1FFFFFFC;
	// stwx r25,r6,r11
	REX_STORE_U32(ctx.r6.u32 + ctx.r11.u32, ctx.r25.u32);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// slw r9,r27,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r27.u32 << (ctx.r9.u8 & 0x3F));
	// lwzx r27,r10,r11
	ctx.r27.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r11.u32);
	// or r9,r9,r27
	ctx.r9.u64 = ctx.r9.u64 | ctx.r27.u64;
	// stwx r9,r10,r11
	REX_STORE_U32(ctx.r10.u32 + ctx.r11.u32, ctx.r9.u32);
loc_82693F64:
	// addi r11,r8,-1
	ctx.r11.s64 = ctx.r8.s64 + -1;
	// andc r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 & ~ctx.r11.u64;
	// subf r8,r11,r8
	ctx.r8.u64 = ctx.r8.u64 - ctx.r11.u64;
	// b 0x82693ed8
	goto loc_82693ED8;
loc_82693F74:
	// clrlwi. r11,r4,24
	ctx.r11.u64 = ctx.r4.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82693f84
	if (ctx.cr0.eq) goto loc_82693F84;
	// addi r16,r16,1
	ctx.r16.s64 = ctx.r16.s64 + 1;
	// addi r29,r29,4
	ctx.r29.s64 = ctx.r29.s64 + 4;
loc_82693F84:
	// addi r28,r28,1
	ctx.r28.s64 = ctx.r28.s64 + 1;
	// addi r31,r31,4
	ctx.r31.s64 = ctx.r31.s64 + 4;
	// cmplw cr6,r28,r16
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r16.u32, ctx.xer);
	// blt cr6,0x82693e70
	if (ctx.cr6.lt) goto loc_82693E70;
	// lwz r17,80(r1)
	ctx.r17.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 80);
loc_82693F98:
	// li r21,0
	ctx.r21.s64 = 0;
	// li r18,0
	ctx.r18.s64 = 0;
	// cmplwi cr6,r16,2
	ctx.cr6.Compare<u32>(ctx.r16.u32, 2, ctx.xer);
	// blt cr6,0x826942f8
	if (ctx.cr6.lt) goto loc_826942F8;
	// lis r11,-32256
	ctx.r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f30,2668(r11)
	ctx.fpscr.DisableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r11.u32 + 2668);
	ctx.f30.f64 = f64(temp.f32);
	// lfs f31,2652(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2652);
	ctx.f31.f64 = f64(temp.f32);
loc_82693FB8:
	// clrlwi r25,r17,28
	ctx.r25.u64 = ctx.r17.u32 & 0xF;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r5,r14
	ctx.r5.u64 = ctx.r14.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82691588
	ctx.lr = 0x82693FD4;
	sub_82691588(ctx, base);
	// lwz r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r24,r17,28,28,31
	ctx.r24.u64 = __builtin_rotateleft64(ctx.r17.u32 | (ctx.r17.u64 << 32), 28) & 0xF;
	// rlwinm r28,r11,7,29,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 7) & 0x7;
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r5,r14
	ctx.r5.u64 = ctx.r14.u64;
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// mr r7,r28
	ctx.r7.u64 = ctx.r28.u64;
	// bl 0x82691588
	ctx.lr = 0x82693FFC;
	sub_82691588(ctx, base);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// mr r22,r3
	ctx.r22.u64 = ctx.r3.u64;
	// rlwinm r23,r10,7,29,31
	ctx.r23.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7;
	// rlwinm r11,r11,27,24,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 27) & 0xFF;
	// cmplw cr6,r28,r23
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r23.u32, ctx.xer);
	// bge cr6,0x82694050
	if (!ctx.cr6.lt) goto loc_82694050;
	// subf r8,r28,r23
	ctx.r8.u64 = ctx.r23.u64 - ctx.r28.u64;
	// addi r9,r28,-1
	ctx.r9.s64 = ctx.r28.s64 + -1;
	// rlwinm r10,r28,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// mtctr r8
	ctx.ctr.u64 = ctx.r8.u64;
loc_8269402C:
	// srw r8,r11,r9
	ctx.r8.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r11.u32 >> (ctx.r9.u8 & 0x3F));
	// li r7,3
	ctx.r7.s64 = 3;
	// clrlwi r8,r8,30
	ctx.r8.u64 = ctx.r8.u32 & 0x3;
	// slw r7,r7,r10
	ctx.r7.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r10.u8 & 0x3F));
	// slw r8,r8,r10
	ctx.r8.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r10.u8 & 0x3F));
	// andc r11,r11,r7
	ctx.r11.u64 = ctx.r11.u64 & ~ctx.r7.u64;
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// or r11,r8,r11
	ctx.r11.u64 = ctx.r8.u64 | ctx.r11.u64;
	// bdnz 0x8269402c
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_8269402C;
loc_82694050:
	// lwz r9,0(r29)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// clrlwi r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	// rlwinm r10,r23,20,9,11
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r23.u32 | (ctx.r23.u64 << 32), 20) & 0x700000;
	// lwz r3,12(r29)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r29.u32 + 12);
	// rlwinm r9,r9,0,27,18
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFE01F;
	// or r11,r10,r11
	ctx.r11.u64 = ctx.r10.u64 | ctx.r11.u64;
	// rlwinm r9,r9,0,7,3
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFF1FFFFFF;
	// rlwinm r11,r11,5,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 5) & 0xFFFFFFE0;
	// mr r20,r3
	ctx.r20.u64 = ctx.r3.u64;
	// or r10,r11,r9
	ctx.r10.u64 = ctx.r11.u64 | ctx.r9.u64;
	// stw r10,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r10.u32);
	// lwz r11,8(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r11,r11,0,18,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r11,15104
	ctx.cr6.Compare<u32>(ctx.r11.u32, 15104, ctx.xer);
	// bne cr6,0x82694094
	if (!ctx.cr6.eq) goto loc_82694094;
	// lwz r11,44(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// lwz r20,12(r11)
	ctx.r20.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
loc_82694094:
	// lwz r9,12(r22)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r22.u32 + 12);
	// mr r19,r9
	ctx.r19.u64 = ctx.r9.u64;
	// lwz r11,8(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// rlwinm r11,r11,0,18,24
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r11,15104
	ctx.cr6.Compare<u32>(ctx.r11.u32, 15104, ctx.xer);
	// bne cr6,0x826940b4
	if (!ctx.cr6.eq) goto loc_826940B4;
	// lwz r11,44(r9)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 44);
	// lwz r19,12(r11)
	ctx.r19.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
loc_826940B4:
	// lwz r11,8(r20)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r20.u32 + 8);
	// rlwinm r11,r11,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,125
	ctx.cr6.Compare<u32>(ctx.r11.u32, 125, ctx.xer);
	// beq cr6,0x826940d0
	if (ctx.cr6.eq) goto loc_826940D0;
	// cmplwi cr6,r11,124
	ctx.cr6.Compare<u32>(ctx.r11.u32, 124, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x826940d4
	if (!ctx.cr6.eq) goto loc_826940D4;
loc_826940D0:
	// li r11,1
	ctx.r11.s64 = 1;
loc_826940D4:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82694128
	if (ctx.cr0.eq) goto loc_82694128;
	// lwz r11,8(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 8);
	// rlwinm r11,r11,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,125
	ctx.cr6.Compare<u32>(ctx.r11.u32, 125, ctx.xer);
	// beq cr6,0x826940f8
	if (ctx.cr6.eq) goto loc_826940F8;
	// cmplwi cr6,r11,124
	ctx.cr6.Compare<u32>(ctx.r11.u32, 124, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x826940fc
	if (!ctx.cr6.eq) goto loc_826940FC;
loc_826940F8:
	// li r11,1
	ctx.r11.s64 = 1;
loc_826940FC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x82694128
	if (ctx.cr0.eq) goto loc_82694128;
	// lwz r11,0(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 0);
	// xor r8,r11,r10
	ctx.r8.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// rlwinm. r8,r8,0,27,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x18;
	ctx.cr0.Compare<i32>(ctx.r8.s32, 0, ctx.xer);
	// bne 0x826942dc
	if (!ctx.cr0.eq) goto loc_826942DC;
	// rlwinm r11,r11,31,1,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x7FFFFFFF;
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// xor r11,r11,r10
	ctx.r11.u64 = ctx.r11.u64 ^ ctx.r10.u64;
	// clrlwi. r11,r11,31
	ctx.r11.u64 = ctx.r11.u32 & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x826942dc
	if (!ctx.cr0.eq) goto loc_826942DC;
loc_82694128:
	// cmplwi cr6,r28,3
	ctx.cr6.Compare<u32>(ctx.r28.u32, 3, ctx.xer);
	// ble cr6,0x82694138
	if (!ctx.cr6.gt) goto loc_82694138;
	// fmr f4,f31
	ctx.fpscr.DisableFlushMode();
	ctx.f4.f64 = ctx.f31.f64;
	// b 0x8269413c
	goto loc_8269413C;
loc_82694138:
	// fmr f4,f30
	ctx.fpscr.DisableFlushMode();
	ctx.f4.f64 = ctx.f30.f64;
loc_8269413C:
	// cmplwi cr6,r28,2
	ctx.cr6.Compare<u32>(ctx.r28.u32, 2, ctx.xer);
	// ble cr6,0x8269414c
	if (!ctx.cr6.gt) goto loc_8269414C;
	// fmr f3,f31
	ctx.f3.f64 = ctx.f31.f64;
	// b 0x82694150
	goto loc_82694150;
loc_8269414C:
	// fmr f3,f30
	ctx.f3.f64 = ctx.f30.f64;
loc_82694150:
	// cmplwi cr6,r28,1
	ctx.cr6.Compare<u32>(ctx.r28.u32, 1, ctx.xer);
	// ble cr6,0x82694160
	if (!ctx.cr6.gt) goto loc_82694160;
	// fmr f2,f31
	ctx.f2.f64 = ctx.f31.f64;
	// b 0x82694164
	goto loc_82694164;
loc_82694160:
	// fmr f2,f30
	ctx.f2.f64 = ctx.f30.f64;
loc_82694164:
	// li r4,4
	ctx.r4.s64 = 4;
	// fmr f1,f31
	ctx.f1.f64 = ctx.f31.f64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82704068
	ctx.lr = 0x82694174;
	sub_82704068(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// rlwinm. r11,r11,31,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x826941b0
	if (ctx.cr0.eq) goto loc_826941B0;
	// lwz r11,8(r20)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r20.u32 + 8);
	// rlwinm r11,r11,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,125
	ctx.cr6.Compare<u32>(ctx.r11.u32, 125, ctx.xer);
	// beq cr6,0x826941a4
	if (ctx.cr6.eq) goto loc_826941A4;
	// cmplwi cr6,r11,124
	ctx.cr6.Compare<u32>(ctx.r11.u32, 124, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x826941a8
	if (!ctx.cr6.eq) goto loc_826941A8;
loc_826941A4:
	// li r11,1
	ctx.r11.s64 = 1;
loc_826941A8:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// bne 0x826941e4
	if (!ctx.cr0.eq) goto loc_826941E4;
loc_826941B0:
	// lwz r11,0(r22)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r22.u32 + 0);
	// rlwinm. r11,r11,31,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 31) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x826941e8
	if (ctx.cr0.eq) goto loc_826941E8;
	// lwz r11,8(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 8);
	// rlwinm r11,r11,25,25,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,125
	ctx.cr6.Compare<u32>(ctx.r11.u32, 125, ctx.xer);
	// beq cr6,0x826941d8
	if (ctx.cr6.eq) goto loc_826941D8;
	// cmplwi cr6,r11,124
	ctx.cr6.Compare<u32>(ctx.r11.u32, 124, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// bne cr6,0x826941dc
	if (!ctx.cr6.eq) goto loc_826941DC;
loc_826941D8:
	// li r11,1
	ctx.r11.s64 = 1;
loc_826941DC:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x826941e8
	if (ctx.cr0.eq) goto loc_826941E8;
loc_826941E4:
	// li r7,2
	ctx.r7.s64 = 2;
loc_826941E8:
	// li r6,228
	ctx.r6.s64 = 228;
	// mr r5,r23
	ctx.r5.u64 = ctx.r23.u64;
	// mr r4,r31
	ctx.r4.u64 = ctx.r31.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x826532c8
	ctx.lr = 0x826941FC;
	sub_826532C8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r8,r22
	ctx.r8.u64 = ctx.r22.u64;
	// lwz r4,460(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 460);
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82655120
	ctx.lr = 0x82694218;
	sub_82655120(ctx, base);
	// mr r29,r3
	ctx.r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82671398
	ctx.lr = 0x82694224;
	sub_82671398(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// li r8,0
	ctx.r8.s64 = 0;
	// oris r11,r11,256
	ctx.r11.u64 = ctx.r11.u64 | 16777216;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// stw r11,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// mr r6,r25
	ctx.r6.u64 = ctx.r25.u64;
	// mr r5,r14
	ctx.r5.u64 = ctx.r14.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82692528
	ctx.lr = 0x8269424C;
	sub_82692528(ctx, base);
	// mr r8,r28
	ctx.r8.u64 = ctx.r28.u64;
	// mr r7,r29
	ctx.r7.u64 = ctx.r29.u64;
	// mr r6,r24
	ctx.r6.u64 = ctx.r24.u64;
	// mr r5,r14
	ctx.r5.u64 = ctx.r14.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82692528
	ctx.lr = 0x82694268;
	sub_82692528(ctx, base);
	// rlwinm r11,r30,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0xFFFFFFFE;
	// rlwinm r10,r29,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 + 36;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// addi r8,r11,-36
	ctx.r8.s64 = ctx.r11.s64 + -36;
	// addi r7,r10,-36
	ctx.r7.s64 = ctx.r10.s64 + -36;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r6,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r6.u32);
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r6,r6,0,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r7,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r7.u32);
	// stw r8,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
	// stw r9,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// bl 0x82653580
	ctx.lr = 0x826942A8;
	sub_82653580(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// bl 0x8266aa48
	ctx.lr = 0x826942B0;
	sub_8266AA48(ctx, base);
	// or r11,r21,r24
	ctx.r11.u64 = ctx.r21.u64 | ctx.r24.u64;
	// addi r16,r16,-2
	ctx.r16.s64 = ctx.r16.s64 + -2;
	// or r21,r11,r25
	ctx.r21.u64 = ctx.r11.u64 | ctx.r25.u64;
	// rlwinm r17,r17,24,8,31
	ctx.r17.u64 = __builtin_rotateleft64(ctx.r17.u32 | (ctx.r17.u64 << 32), 24) & 0xFFFFFF;
	// addi r18,r18,1
	ctx.r18.s64 = ctx.r18.s64 + 1;
	// cmplwi cr6,r16,2
	ctx.cr6.Compare<u32>(ctx.r16.u32, 2, ctx.xer);
	// lwz r11,8(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 8);
	// oris r11,r11,256
	ctx.r11.u64 = ctx.r11.u64 | 16777216;
	// stw r11,8(r29)
	REX_STORE_U32(ctx.r29.u32 + 8, ctx.r11.u32);
	// bge cr6,0x82693fb8
	if (!ctx.cr6.lt) goto loc_82693FB8;
	// b 0x826942f8
	goto loc_826942F8;
loc_826942DC:
	// cmpw cr6,r3,r9
	ctx.cr6.Compare<i32>(ctx.r3.s32, ctx.r9.s32, ctx.xer);
	// beq cr6,0x826942ec
	if (ctx.cr6.eq) goto loc_826942EC;
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// bl 0x82671b80
	ctx.lr = 0x826942EC;
	sub_82671B80(ctx, base);
loc_826942EC:
	// mr r4,r26
	ctx.r4.u64 = ctx.r26.u64;
	// lwz r3,12(r22)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r22.u32 + 12);
	// bl 0x82671b80
	ctx.lr = 0x826942F8;
	sub_82671B80(ctx, base);
loc_826942F8:
	// cmplwi cr6,r16,0
	ctx.cr6.Compare<u32>(ctx.r16.u32, 0, ctx.xer);
	// beq cr6,0x826943bc
	if (ctx.cr6.eq) goto loc_826943BC;
	// rlwinm r11,r30,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r30.u32 | (ctx.r30.u64 << 32), 0) & 0xFFFFFFFE;
	// add r18,r18,r16
	ctx.r18.u64 = ctx.r18.u64 + ctx.r16.u64;
	// addi r31,r11,36
	ctx.r31.s64 = ctx.r11.s64 + 36;
	// addi r29,r31,-36
	ctx.r29.s64 = ctx.r31.s64 + -36;
loc_82694310:
	// clrlwi r28,r17,28
	ctx.r28.u64 = ctx.r17.u32 & 0xF;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r14
	ctx.r5.u64 = ctx.r14.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82691588
	ctx.lr = 0x8269432C;
	sub_82691588(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// lwz r4,460(r1)
	ctx.r4.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 460);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82655030
	ctx.lr = 0x82694344;
	sub_82655030(ctx, base);
	// mr r27,r3
	ctx.r27.u64 = ctx.r3.u64;
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r6,r28
	ctx.r6.u64 = ctx.r28.u64;
	// mr r5,r14
	ctx.r5.u64 = ctx.r14.u64;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82692528
	ctx.lr = 0x82694364;
	sub_82692528(ctx, base);
	// rlwinm r11,r27,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r27.u32 | (ctx.r27.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r8,0(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// addi r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 + 36;
	// addi r9,r11,-36
	ctx.r9.s64 = ctx.r11.s64 + -36;
	// addi r10,r11,4
	ctx.r10.s64 = ctx.r11.s64 + 4;
	// stw r8,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r8.u32);
	// lwz r8,0(r31)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r31.u32 + 0);
	// rlwinm r8,r8,0,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r9,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r9.u32);
	// stw r29,4(r11)
	REX_STORE_U32(ctx.r11.u32 + 4, ctx.r29.u32);
	// stw r10,0(r31)
	REX_STORE_U32(ctx.r31.u32 + 0, ctx.r10.u32);
	// bl 0x82653580
	ctx.lr = 0x82694398;
	sub_82653580(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = ctx.r27.u64;
	// bl 0x8266aa48
	ctx.lr = 0x826943A0;
	sub_8266AA48(ctx, base);
	// lwz r11,8(r27)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r27.u32 + 8);
	// addic. r16,r16,-1
	ctx.xer.ca = ctx.r16.u32 > 0;
	ctx.r16.s64 = ctx.r16.s64 + -1;
	ctx.cr0.Compare<i32>(ctx.r16.s32, 0, ctx.xer);
	// oris r11,r11,256
	ctx.r11.u64 = ctx.r11.u64 | 16777216;
	// or r21,r21,r28
	ctx.r21.u64 = ctx.r21.u64 | ctx.r28.u64;
	// rlwinm r17,r17,28,4,31
	ctx.r17.u64 = __builtin_rotateleft64(ctx.r17.u32 | (ctx.r17.u64 << 32), 28) & 0xFFFFFFF;
	// stw r11,8(r27)
	REX_STORE_U32(ctx.r27.u32 + 8, ctx.r11.u32);
	// bne 0x82694310
	if (!ctx.cr0.eq) goto loc_82694310;
loc_826943BC:
	// li r11,1
	ctx.r11.s64 = 1;
	// slw r11,r11,r14
	ctx.r11.u64 = ctx.r14.u8 & 0x20 ? 0 : (ctx.r11.u32 << (ctx.r14.u8 & 0x3F));
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// cmplw cr6,r21,r11
	ctx.cr6.Compare<u32>(ctx.r21.u32, ctx.r11.u32, ctx.xer);
	// bne cr6,0x826944a4
	if (!ctx.cr6.eq) goto loc_826944A4;
	// cmplwi cr6,r18,1
	ctx.cr6.Compare<u32>(ctx.r18.u32, 1, ctx.xer);
	// bne cr6,0x826944a4
	if (!ctx.cr6.eq) goto loc_826944A4;
	// lwz r27,468(r1)
	ctx.r27.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 468);
	// li r29,0
	ctx.r29.s64 = 0;
	// li r30,0
	ctx.r30.s64 = 0;
	// cmplwi cr6,r14,0
	ctx.cr6.Compare<u32>(ctx.r14.u32, 0, ctx.xer);
	// beq cr6,0x82694424
	if (ctx.cr6.eq) goto loc_82694424;
	// li r11,0
	ctx.r11.s64 = 0;
	// mtctr r14
	ctx.ctr.u64 = ctx.r14.u64;
	// addi r9,r27,40
	ctx.r9.s64 = ctx.r27.s64 + 40;
loc_826943F8:
	// lwzu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// li r8,3
	ctx.r8.s64 = 3;
	// slw r8,r8,r11
	ctx.r8.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r11.u8 & 0x3F));
	// lwz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// andc r8,r29,r8
	ctx.r8.u64 = ctx.r29.u64 & ~ctx.r8.u64;
	// lwz r30,12(r10)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// rlwinm r10,r7,27,30,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x3;
	// slw r10,r10,r11
	ctx.r10.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r11.u8 & 0x3F));
	// or r29,r8,r10
	ctx.r29.u64 = ctx.r8.u64 | ctx.r10.u64;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
	// bdnz 0x826943f8
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_826943F8;
loc_82694424:
	// addi r28,r27,4
	ctx.r28.s64 = ctx.r27.s64 + 4;
loc_82694428:
	// lwz r31,0(r28)
	ctx.r31.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// beq cr6,0x82694498
	if (ctx.cr6.eq) goto loc_82694498;
	// lwz r11,16(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 16);
	// cmplwi cr6,r11,0
	ctx.cr6.Compare<u32>(ctx.r11.u32, 0, ctx.xer);
	// beq cr6,0x82694484
	if (ctx.cr6.eq) goto loc_82694484;
	// lwz r11,12(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 12);
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82694458
	goto loc_82694458;
loc_82694450:
	// addi r11,r10,8
	ctx.r11.s64 = ctx.r10.s64 + 8;
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
loc_82694458:
	// cmplw cr6,r10,r31
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r31.u32, ctx.xer);
	// bne cr6,0x82694450
	if (!ctx.cr6.eq) goto loc_82694450;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r11,4(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 4);
	// stw r11,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// stw r31,4(r30)
	REX_STORE_U32(ctx.r30.u32 + 4, ctx.r31.u32);
	// stw r30,12(r31)
	REX_STORE_U32(ctx.r31.u32 + 12, ctx.r30.u32);
	// bl 0x8264bf80
	ctx.lr = 0x82694484;
	sub_8264BF80(ctx, base);
loc_82694484:
	// lwz r11,0(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 0);
	// cmplw cr6,r11,r31
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r31.u32, ctx.xer);
	// bne cr6,0x82694428
	if (!ctx.cr6.eq) goto loc_82694428;
	// addi r28,r31,8
	ctx.r28.s64 = ctx.r31.s64 + 8;
	// b 0x82694428
	goto loc_82694428;
loc_82694498:
	// lwz r3,452(r1)
	ctx.r3.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 452);
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// b 0x82692e54
	goto loc_82692E54;
loc_826944A4:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x826913a0
	ctx.lr = 0x826944B0;
	sub_826913A0(ctx, base);
	// addi r21,r30,44
	ctx.r21.s64 = ctx.r30.s64 + 44;
	// lwz r27,460(r1)
	ctx.r27.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 460);
	// li r18,0
	ctx.r18.s64 = 0;
	// mr r17,r21
	ctx.r17.u64 = ctx.r21.u64;
	// li r16,3
	ctx.r16.s64 = 3;
loc_826944C4:
	// lwz r11,8(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// rlwinm r10,r11,13,29,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x7;
	// cmplw cr6,r18,r10
	ctx.cr6.Compare<u32>(ctx.r18.u32, ctx.r10.u32, ctx.xer);
	// bge cr6,0x826948d8
	if (!ctx.cr6.lt) goto loc_826948D8;
	// lwz r11,0(r17)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r17.u32 + 0);
	// lwz r22,12(r11)
	ctx.r22.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// addi r19,r22,4
	ctx.r19.s64 = ctx.r22.s64 + 4;
loc_826944E0:
	// lwz r20,0(r19)
	ctx.r20.u64 = REX_LOAD_U32(ctx.r19.u32 + 0);
	// cmplwi cr6,r20,0
	ctx.cr6.Compare<u32>(ctx.r20.u32, 0, ctx.xer);
	// beq cr6,0x82694820
	if (ctx.cr6.eq) goto loc_82694820;
	// lwz r29,16(r20)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r20.u32 + 16);
	// cmplwi cr6,r29,0
	ctx.cr6.Compare<u32>(ctx.r29.u32, 0, ctx.xer);
	// beq cr6,0x8269480c
	if (ctx.cr6.eq) goto loc_8269480C;
	// lwz r11,0(r20)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r20.u32 + 0);
	// rlwinm. r10,r11,0,1,1
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x40000000;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne 0x82694510
	if (!ctx.cr0.eq) goto loc_82694510;
	// rlwinm. r11,r11,0,4,6
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xE000000;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// li r11,0
	ctx.r11.s64 = 0;
	// beq 0x82694514
	if (ctx.cr0.eq) goto loc_82694514;
loc_82694510:
	// li r11,1
	ctx.r11.s64 = 1;
loc_82694514:
	// clrlwi. r11,r11,24
	ctx.r11.u64 = ctx.r11.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8269480c
	if (ctx.cr0.eq) goto loc_8269480C;
	// cmplw cr6,r29,r30
	ctx.cr6.Compare<u32>(ctx.r29.u32, ctx.r30.u32, ctx.xer);
	// beq cr6,0x8269480c
	if (ctx.cr6.eq) goto loc_8269480C;
	// lwz r11,8(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 8);
	// rlwinm r10,r11,0,18,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r10,14080
	ctx.cr6.Compare<u32>(ctx.r10.u32, 14080, ctx.xer);
	// bne cr6,0x8269480c
	if (!ctx.cr6.eq) goto loc_8269480C;
	// rlwinm. r11,r11,8,31,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 8) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8269480c
	if (ctx.cr0.eq) goto loc_8269480C;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x826ff558
	ctx.lr = 0x82694548;
	sub_826FF558(ctx, base);
	// clrlwi. r11,r3,24
	ctx.r11.u64 = ctx.r3.u32 & 0xFF;
	ctx.cr0.Compare<i32>(ctx.r11.s32, 0, ctx.xer);
	// beq 0x8269480c
	if (ctx.cr0.eq) goto loc_8269480C;
	// lwz r11,8(r30)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r30.u32 + 8);
	// li r31,0
	ctx.r31.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// rlwinm r28,r11,13,29,31
	ctx.r28.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x7;
	// mr r5,r21
	ctx.r5.u64 = ctx.r21.u64;
loc_8269456C:
	// cmplw cr6,r3,r28
	ctx.cr6.Compare<u32>(ctx.r3.u32, ctx.r28.u32, ctx.xer);
	// bge cr6,0x8269462c
	if (!ctx.cr6.lt) goto loc_8269462C;
	// lwz r8,0(r5)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// lwz r7,12(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 12);
	// lwz r11,20(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 20);
	// rlwinm r11,r11,19,19,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 19) & 0x1FFF;
	// cmplw cr6,r11,r4
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r4.u32, ctx.xer);
	// ble cr6,0x82694590
	if (!ctx.cr6.gt) goto loc_82694590;
	// mr r4,r11
	ctx.r4.u64 = ctx.r11.u64;
loc_82694590:
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r10,r21
	ctx.r10.u64 = ctx.r21.u64;
loc_82694598:
	// cmplw cr6,r9,r28
	ctx.cr6.Compare<u32>(ctx.r9.u32, ctx.r28.u32, ctx.xer);
	// bge cr6,0x826945c4
	if (!ctx.cr6.lt) goto loc_826945C4;
	// lwz r11,0(r10)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r11,r8
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x826945d0
	if (ctx.cr6.eq) goto loc_826945D0;
	// lwz r25,12(r11)
	ctx.r25.u64 = REX_LOAD_U32(ctx.r11.u32 + 12);
	// cmplw cr6,r25,r7
	ctx.cr6.Compare<u32>(ctx.r25.u32, ctx.r7.u32, ctx.xer);
	// beq cr6,0x826945c8
	if (ctx.cr6.eq) goto loc_826945C8;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// b 0x82694598
	goto loc_82694598;
loc_826945C4:
	// li r11,0
	ctx.r11.s64 = 0;
loc_826945C8:
	// cmplw cr6,r11,r8
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r8.u32, ctx.xer);
	// bne cr6,0x82694620
	if (!ctx.cr6.eq) goto loc_82694620;
loc_826945D0:
	// lwz r9,8(r29)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r29.u32 + 8);
	// li r11,0
	ctx.r11.s64 = 0;
	// addi r10,r29,44
	ctx.r10.s64 = ctx.r29.s64 + 44;
	// rlwinm r9,r9,13,29,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 13) & 0x7;
loc_826945E0:
	// cmplw cr6,r11,r9
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r9.u32, ctx.xer);
	// bge cr6,0x82694614
	if (!ctx.cr6.lt) goto loc_82694614;
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r8,12(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 12);
	// cmplw cr6,r7,r8
	ctx.cr6.Compare<u32>(ctx.r7.u32, ctx.r8.u32, ctx.xer);
	// beq cr6,0x82694604
	if (ctx.cr6.eq) goto loc_82694604;
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// b 0x826945e0
	goto loc_826945E0;
loc_82694604:
	// lwz r11,8(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 8);
	// rlwinm r11,r11,18,29,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x7;
	// add r6,r11,r6
	ctx.r6.u64 = ctx.r11.u64 + ctx.r6.u64;
	// b 0x82694620
	goto loc_82694620;
loc_82694614:
	// lwz r11,8(r7)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 8);
	// rlwinm r11,r11,18,29,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x7;
	// add r31,r11,r31
	ctx.r31.u64 = ctx.r11.u64 + ctx.r31.u64;
loc_82694620:
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// addi r5,r5,4
	ctx.r5.s64 = ctx.r5.s64 + 4;
	// b 0x8269456c
	goto loc_8269456C;
loc_8269462C:
	// cmplwi cr6,r31,0
	ctx.cr6.Compare<u32>(ctx.r31.u32, 0, ctx.xer);
	// bne cr6,0x82694644
	if (!ctx.cr6.eq) goto loc_82694644;
	// lwz r11,8(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 8);
	// rlwinm r10,r11,18,29,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x7;
	// subf. r10,r6,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r6.u64;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x8269482c
	if (ctx.cr0.eq) goto loc_8269482C;
loc_82694644:
	// lwz r11,20(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 20);
	// mr r28,r30
	ctx.r28.u64 = ctx.r30.u64;
	// rlwinm r11,r11,19,19,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 19) & 0x1FFF;
	// cmplw cr6,r4,r11
	ctx.cr6.Compare<u32>(ctx.r4.u32, ctx.r11.u32, ctx.xer);
	// ble cr6,0x8269465c
	if (!ctx.cr6.gt) goto loc_8269465C;
	// mr r28,r29
	ctx.r28.u64 = ctx.r29.u64;
loc_8269465C:
	// lwz r10,8(r28)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r28.u32 + 8);
	// addi r29,r28,44
	ctx.r29.s64 = ctx.r28.s64 + 44;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r23,0
	ctx.r23.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r11,0
	ctx.r11.s64 = 0;
	// rlwinm r7,r10,13,29,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 13) & 0x7;
	// mr r9,r29
	ctx.r9.u64 = ctx.r29.u64;
loc_82694680:
	// cmplw cr6,r8,r7
	ctx.cr6.Compare<u32>(ctx.r8.u32, ctx.r7.u32, ctx.xer);
	// bge cr6,0x826946d8
	if (!ctx.cr6.lt) goto loc_826946D8;
	// lwz r10,0(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r4,12(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// cmplw cr6,r4,r22
	ctx.cr6.Compare<u32>(ctx.r4.u32, ctx.r22.u32, ctx.xer);
	// bne cr6,0x826946cc
	if (!ctx.cr6.eq) goto loc_826946CC;
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// slw r4,r16,r11
	ctx.r4.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r16.u32 << (ctx.r11.u8 & 0x3F));
	// rlwinm r10,r10,27,30,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x3;
	// andc r6,r6,r4
	ctx.r6.u64 = ctx.r6.u64 & ~ctx.r4.u64;
	// rlwinm r4,r10,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// slw r10,r10,r11
	ctx.r10.u64 = ctx.r11.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r11.u8 & 0x3F));
	// slw r3,r16,r4
	ctx.r3.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r16.u32 << (ctx.r4.u8 & 0x3F));
	// slw r4,r5,r4
	ctx.r4.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r5.u32 << (ctx.r4.u8 & 0x3F));
	// andc r3,r23,r3
	ctx.r3.u64 = ctx.r23.u64 & ~ctx.r3.u64;
	// or r6,r6,r10
	ctx.r6.u64 = ctx.r6.u64 | ctx.r10.u64;
	// or r23,r3,r4
	ctx.r23.u64 = ctx.r3.u64 | ctx.r4.u64;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// addi r11,r11,2
	ctx.r11.s64 = ctx.r11.s64 + 2;
loc_826946CC:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// b 0x82694680
	goto loc_82694680;
loc_826946D8:
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r4,r22
	ctx.r4.u64 = ctx.r22.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x826532c8
	ctx.lr = 0x826946E8;
	sub_826532C8(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82655030
	ctx.lr = 0x82694700;
	sub_82655030(ctx, base);
	// rlwinm r11,r28,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r28.u32 | (ctx.r28.u64 << 32), 0) & 0xFFFFFFFE;
	// rlwinm r10,r3,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 + 36;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// addi r8,r11,-36
	ctx.r8.s64 = ctx.r11.s64 + -36;
	// addi r6,r10,-36
	ctx.r6.s64 = ctx.r10.s64 + -36;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// lwz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// li r24,0
	ctx.r24.s64 = 0;
	// mr r25,r29
	ctx.r25.u64 = ctx.r29.u64;
	// stw r7,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r7.u32);
	// lwz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r7,r7,0,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r6,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r6.u32);
	// stw r8,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
	// stw r9,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
loc_82694744:
	// lwz r11,8(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 8);
	// rlwinm r11,r11,13,29,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x7;
	// cmplw cr6,r24,r11
	ctx.cr6.Compare<u32>(ctx.r24.u32, ctx.r11.u32, ctx.xer);
	// bge cr6,0x826947bc
	if (!ctx.cr6.lt) goto loc_826947BC;
	// lwz r29,0(r25)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r25.u32 + 0);
	// lwz r11,12(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 12);
	// cmplw cr6,r11,r22
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r22.u32, ctx.xer);
	// bne cr6,0x826947b0
	if (!ctx.cr6.eq) goto loc_826947B0;
	// addi r11,r11,4
	ctx.r11.s64 = ctx.r11.s64 + 4;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// b 0x82694778
	goto loc_82694778;
loc_82694770:
	// addi r11,r10,8
	ctx.r11.s64 = ctx.r10.s64 + 8;
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
loc_82694778:
	// cmplw cr6,r10,r29
	ctx.cr6.Compare<u32>(ctx.r10.u32, ctx.r29.u32, ctx.xer);
	// bne cr6,0x82694770
	if (!ctx.cr6.eq) goto loc_82694770;
	// lwz r10,8(r29)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r29.u32 + 8);
	// mr r4,r23
	ctx.r4.u64 = ctx.r23.u64;
	// mr r3,r29
	ctx.r3.u64 = ctx.r29.u64;
	// stw r10,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r10.u32);
	// lwz r11,4(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 4);
	// stw r11,8(r29)
	REX_STORE_U32(ctx.r29.u32 + 8, ctx.r11.u32);
	// stw r29,4(r31)
	REX_STORE_U32(ctx.r31.u32 + 4, ctx.r29.u32);
	// stw r31,12(r29)
	REX_STORE_U32(ctx.r29.u32 + 12, ctx.r31.u32);
	// bl 0x8264bf80
	ctx.lr = 0x826947A4;
	sub_8264BF80(ctx, base);
	// lwz r11,0(r29)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r29.u32 + 0);
	// rlwinm r11,r11,0,0,26
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFE0;
	// stw r11,0(r29)
	REX_STORE_U32(ctx.r29.u32 + 0, ctx.r11.u32);
loc_826947B0:
	// addi r24,r24,1
	ctx.r24.s64 = ctx.r24.s64 + 1;
	// addi r25,r25,4
	ctx.r25.s64 = ctx.r25.s64 + 4;
	// b 0x82694744
	goto loc_82694744;
loc_826947BC:
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x82653580
	ctx.lr = 0x826947C4;
	sub_82653580(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = ctx.r31.u64;
	// bl 0x8266aa48
	ctx.lr = 0x826947CC;
	sub_8266AA48(ctx, base);
	// lwz r11,8(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 8);
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// oris r11,r11,256
	ctx.r11.u64 = ctx.r11.u64 | 16777216;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r11,8(r31)
	REX_STORE_U32(ctx.r31.u32 + 8, ctx.r11.u32);
	// bl 0x826913a0
	ctx.lr = 0x826947E4;
	sub_826913A0(ctx, base);
	// lwz r11,8(r28)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r28.u32 + 8);
	// rlwinm. r10,r11,9,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 9) & 0x1;
	ctx.cr0.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// beq 0x82694804
	if (ctx.cr0.eq) goto loc_82694804;
	// rlwinm r11,r11,0,9,7
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 0) & 0xFFFFFFFFFF7FFFFF;
	// mr r4,r28
	ctx.r4.u64 = ctx.r28.u64;
	// stw r11,8(r28)
	REX_STORE_U32(ctx.r28.u32 + 8, ctx.r11.u32);
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82691a08
	ctx.lr = 0x82694804;
	sub_82691A08(ctx, base);
loc_82694804:
	// cmplw cr6,r28,r30
	ctx.cr6.Compare<u32>(ctx.r28.u32, ctx.r30.u32, ctx.xer);
	// beq cr6,0x82694820
	if (ctx.cr6.eq) goto loc_82694820;
loc_8269480C:
	// lwz r11,0(r19)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r19.u32 + 0);
	// cmplw cr6,r11,r20
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r20.u32, ctx.xer);
	// bne cr6,0x826944e0
	if (!ctx.cr6.eq) goto loc_826944E0;
	// addi r19,r20,8
	ctx.r19.s64 = ctx.r20.s64 + 8;
	// b 0x826944e0
	goto loc_826944E0;
loc_82694820:
	// addi r18,r18,1
	ctx.r18.s64 = ctx.r18.s64 + 1;
	// addi r17,r17,4
	ctx.r17.s64 = ctx.r17.s64 + 4;
	// b 0x826944c4
	goto loc_826944C4;
loc_8269482C:
	// rlwinm r11,r11,13,29,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 13) & 0x7;
	// mr r5,r29
	ctx.r5.u64 = ctx.r29.u64;
	// cmplw cr6,r6,r11
	ctx.cr6.Compare<u32>(ctx.r6.u32, ctx.r11.u32, ctx.xer);
	// ble cr6,0x826948c0
	if (!ctx.cr6.gt) goto loc_826948C0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r27
	ctx.r4.u64 = ctx.r27.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x826fdfa0
	ctx.lr = 0x8269484C;
	sub_826FDFA0(ctx, base);
	// rlwinm r11,r29,0,0,30
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r29.u32 | (ctx.r29.u64 << 32), 0) & 0xFFFFFFFE;
	// rlwinm r10,r3,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r11,r11,36
	ctx.r11.s64 = ctx.r11.s64 + 36;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// addi r8,r11,-36
	ctx.r8.s64 = ctx.r11.s64 + -36;
	// addi r28,r10,-36
	ctx.r28.s64 = ctx.r10.s64 + -36;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// lwz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// mr r31,r3
	ctx.r31.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r6,r29
	ctx.r6.u64 = ctx.r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// stw r7,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r7.u32);
	// lwz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r11.u32 + 0);
	// rlwinm r7,r7,0,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r28,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r28.u32);
	// stw r8,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
	// stw r9,0(r11)
	REX_STORE_U32(ctx.r11.u32 + 0, ctx.r9.u32);
	// bl 0x82691c80
	ctx.lr = 0x8269489C;
	sub_82691C80(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
	// mr r4,r29
	ctx.r4.u64 = ctx.r29.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82691660
	ctx.lr = 0x826948AC;
	sub_82691660(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x827048d0
	ctx.lr = 0x826948BC;
	sub_827048D0(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = ctx.r31.u64;
loc_826948C0:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82691660
	ctx.lr = 0x826948CC;
	sub_82691660(ctx, base);
loc_826948CC:
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// b 0x82692e54
	goto loc_82692E54;
loc_826948D8:
	// rlwinm r11,r11,18,29,31
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 18) & 0x7;
	// cmplw cr6,r11,r14
	ctx.cr6.Compare<u32>(ctx.r11.u32, ctx.r14.u32, ctx.xer);
	// ble cr6,0x826948f4
	if (!ctx.cr6.gt) goto loc_826948F4;
	// mr r4,r30
	ctx.r4.u64 = ctx.r30.u64;
	// mr r3,r26
	ctx.r3.u64 = ctx.r26.u64;
	// bl 0x82691ae8
	ctx.lr = 0x826948F0;
	sub_82691AE8(ctx, base);
	// b 0x826948cc
	goto loc_826948CC;
loc_826948F4:
	// li r11,0
	ctx.r11.s64 = 0;
	// cmplwi cr6,r14,0
	ctx.cr6.Compare<u32>(ctx.r14.u32, 0, ctx.xer);
	// stw r11,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r11.u32);
	// beq cr6,0x82694928
	if (ctx.cr6.eq) goto loc_82694928;
	// addi r11,r14,11
	ctx.r11.s64 = ctx.r14.s64 + 11;
	// mtctr r14
	ctx.ctr.u64 = ctx.r14.u64;
	// rlwinm r11,r11,2,0,29
	ctx.r11.u64 = __builtin_rotateleft64(ctx.r11.u32 | (ctx.r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r30
	ctx.r11.u64 = ctx.r11.u64 + ctx.r30.u64;
loc_82694914:
	// lwzu r10,-4(r11)
	ea = -4 + ctx.r11.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	ctx.r11.u32 = ea;
	// lwz r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r30.u32 + 0);
	// stw r9,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r9.u32);
	// stw r10,0(r30)
	REX_STORE_U32(ctx.r30.u32 + 0, ctx.r10.u32);
	// bdnz 0x82694914
	--ctx.ctr.u64;
	if (ctx.ctr.u32 != 0) goto loc_82694914;
loc_82694928:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8269492C:
	// addi r1,r1,432
	ctx.r1.s64 = ctx.r1.s64 + 432;
	// lfd f30,-168(r1)
	ctx.f30.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -168);
	// lfd f31,-160(r1)
	ctx.f31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -160);
	// b 0x82405060
	__restgprlr_14(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82776218) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	u32 ea{};
	// std r31,-8(r1)
	REX_STACK_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// rlwinm r9,r4,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r8,r6,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpwi cr6,r10,0
	ctx.cr6.Compare<i32>(ctx.r10.s32, 0, ctx.xer);
	// bne cr6,0x8277627c
	if (!ctx.cr6.eq) goto loc_8277627C;
	// ld r11,0(r3)
	ctx.r11.u64 = REX_LOAD_U64(ctx.r3.u32 + 0);
	// std r11,0(r5)
	REX_STORE_U64(ctx.r5.u32 + 0, ctx.r11.u64);
	// ldx r10,r3,r4
	ctx.r10.u64 = REX_LOAD_U64(ctx.r3.u32 + ctx.r4.u32);
	// stdx r10,r5,r6
	REX_STORE_U64(ctx.r5.u32 + ctx.r6.u32, ctx.r10.u64);
	// ldux r11,r7,r9
	ea = ctx.r7.u32 + ctx.r9.u32;
	ctx.r11.u64 = REX_LOAD_U64(ea);
	ctx.r7.u32 = ea;
	// stdux r11,r5,r8
	ea = ctx.r5.u32 + ctx.r8.u32;
	REX_STORE_U64(ea, ctx.r11.u64);
	ctx.r5.u32 = ea;
	// ldx r10,r7,r4
	ctx.r10.u64 = REX_LOAD_U64(ctx.r7.u32 + ctx.r4.u32);
	// stdx r10,r5,r6
	REX_STORE_U64(ctx.r5.u32 + ctx.r6.u32, ctx.r10.u64);
	// ldux r11,r7,r9
	ea = ctx.r7.u32 + ctx.r9.u32;
	ctx.r11.u64 = REX_LOAD_U64(ea);
	ctx.r7.u32 = ea;
	// stdux r11,r5,r8
	ea = ctx.r5.u32 + ctx.r8.u32;
	REX_STORE_U64(ea, ctx.r11.u64);
	ctx.r5.u32 = ea;
	// ldx r10,r7,r4
	ctx.r10.u64 = REX_LOAD_U64(ctx.r7.u32 + ctx.r4.u32);
	// stdx r10,r5,r6
	REX_STORE_U64(ctx.r5.u32 + ctx.r6.u32, ctx.r10.u64);
	// ldux r9,r7,r9
	ea = ctx.r7.u32 + ctx.r9.u32;
	ctx.r9.u64 = REX_LOAD_U64(ea);
	ctx.r7.u32 = ea;
	// stdux r9,r5,r8
	ea = ctx.r5.u32 + ctx.r8.u32;
	REX_STORE_U64(ea, ctx.r9.u64);
	ctx.r5.u32 = ea;
	// ldx r8,r7,r4
	ctx.r8.u64 = REX_LOAD_U64(ctx.r7.u32 + ctx.r4.u32);
	// stdx r8,r5,r6
	REX_STORE_U64(ctx.r5.u32 + ctx.r6.u32, ctx.r8.u64);
loc_82776270:
	// li r3,0
	ctx.r3.s64 = 0;
	// ld r31,-8(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_8277627C:
	// li r11,16
	ctx.r11.s64 = 16;
	// lvlx128 v63,r0,r7
	temp.u32 = ctx.r7.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// add r3,r7,r4
	ctx.r3.u64 = ctx.r7.u64 + ctx.r4.u64;
	// lvlx128 v62,r7,r4
	temp.u32 = ctx.r7.u32 + ctx.r4.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// add r10,r9,r7
	ctx.r10.u64 = ctx.r9.u64 + ctx.r7.u64;
	// lwz r31,84(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r31,0
	ctx.cr6.Compare<i32>(ctx.r31.s32, 0, ctx.xer);
	// lvrx128 v61,r11,r7
	temp.u32 = ctx.r11.u32 + ctx.r7.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v61.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// add r7,r8,r5
	ctx.r7.u64 = ctx.r8.u64 + ctx.r5.u64;
	// lvrx128 v60,r11,r3
	temp.u32 = ctx.r11.u32 + ctx.r3.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v60.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vor128 v59,v63,v61
	simde_mm_store_si128((simde__m128i*)ctx.v59.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v61.u8)));
	// add r3,r10,r4
	ctx.r3.u64 = ctx.r10.u64 + ctx.r4.u64;
	// vor128 v58,v62,v60
	simde_mm_store_si128((simde__m128i*)ctx.v58.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v62.u8), simde_mm_load_si128((simde__m128i*)ctx.v60.u8)));
	// stvx128 v59,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v59.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v58,r5,r6
	ea = (ctx.r5.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v58.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvrx128 v57,r11,r3
	temp.u32 = ctx.r11.u32 + ctx.r3.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v57.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// lvlx128 v56,r0,r10
	temp.u32 = ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v56.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvrx128 v55,r11,r10
	temp.u32 = ctx.r11.u32 + ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v55.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vor128 v54,v56,v55
	simde_mm_store_si128((simde__m128i*)ctx.v54.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v56.u8), simde_mm_load_si128((simde__m128i*)ctx.v55.u8)));
	// lvlx128 v53,r10,r4
	temp.u32 = ctx.r10.u32 + ctx.r4.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v53.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// vor128 v52,v53,v57
	simde_mm_store_si128((simde__m128i*)ctx.v52.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v53.u8), simde_mm_load_si128((simde__m128i*)ctx.v57.u8)));
	// stvx128 v54,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v54.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r5,r10,r4
	ctx.r5.u64 = ctx.r10.u64 + ctx.r4.u64;
	// stvx128 v52,r7,r6
	ea = (ctx.r7.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v52.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r7,r8,r7
	ctx.r7.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lvlx128 v51,r10,r4
	temp.u32 = ctx.r10.u32 + ctx.r4.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v51.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvrx128 v47,r11,r5
	temp.u32 = ctx.r11.u32 + ctx.r5.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v47.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// lvrx128 v50,r11,r10
	temp.u32 = ctx.r11.u32 + ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v50.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// lvlx128 v49,r0,r10
	temp.u32 = ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v49.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// vor128 v48,v49,v50
	simde_mm_store_si128((simde__m128i*)ctx.v48.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v49.u8), simde_mm_load_si128((simde__m128i*)ctx.v50.u8)));
	// add r5,r10,r4
	ctx.r5.u64 = ctx.r10.u64 + ctx.r4.u64;
	// vor128 v46,v51,v47
	simde_mm_store_si128((simde__m128i*)ctx.v46.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v51.u8), simde_mm_load_si128((simde__m128i*)ctx.v47.u8)));
	// stvx128 v48,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v48.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v46,r7,r6
	ea = (ctx.r7.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v46.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r7,r8,r7
	ctx.r7.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lvlx128 v45,r10,r4
	temp.u32 = ctx.r10.u32 + ctx.r4.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v45.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvrx128 v44,r11,r5
	temp.u32 = ctx.r11.u32 + ctx.r5.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v44.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// lvrx128 v43,r11,r10
	temp.u32 = ctx.r11.u32 + ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v43.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// lvlx128 v42,r0,r10
	temp.u32 = ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v42.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vor128 v41,v42,v43
	simde_mm_store_si128((simde__m128i*)ctx.v41.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v42.u8), simde_mm_load_si128((simde__m128i*)ctx.v43.u8)));
	// vor128 v40,v45,v44
	simde_mm_store_si128((simde__m128i*)ctx.v40.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v45.u8), simde_mm_load_si128((simde__m128i*)ctx.v44.u8)));
	// stvx128 v41,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v41.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stvx128 v40,r7,r6
	ea = (ctx.r7.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v40.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r7,r8,r7
	ctx.r7.u64 = ctx.r8.u64 + ctx.r7.u64;
	// bne cr6,0x82776270
	if (!ctx.cr6.eq) goto loc_82776270;
	// add r5,r10,r4
	ctx.r5.u64 = ctx.r10.u64 + ctx.r4.u64;
	// lvlx128 v39,r0,r10
	temp.u32 = ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v39.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvrx128 v38,r11,r10
	temp.u32 = ctx.r11.u32 + ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v38.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// vor128 v37,v39,v38
	simde_mm_store_si128((simde__m128i*)ctx.v37.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v39.u8), simde_mm_load_si128((simde__m128i*)ctx.v38.u8)));
	// li r3,0
	ctx.r3.s64 = 0;
	// lvlx128 v36,r0,r5
	temp.u32 = ctx.r5.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v36.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvrx128 v35,r11,r5
	temp.u32 = ctx.r11.u32 + ctx.r5.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v35.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// add r5,r10,r4
	ctx.r5.u64 = ctx.r10.u64 + ctx.r4.u64;
	// vor128 v34,v36,v35
	simde_mm_store_si128((simde__m128i*)ctx.v34.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v36.u8), simde_mm_load_si128((simde__m128i*)ctx.v35.u8)));
	// stvx128 v37,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v37.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v34,r7,r6
	ea = (ctx.r7.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v34.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r7,r8,r7
	ctx.r7.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lvrx128 v32,r11,r10
	temp.u32 = ctx.r11.u32 + ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v32.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// lvlx128 v62,r0,r5
	temp.u32 = ctx.r5.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvlx128 v63,r0,r10
	temp.u32 = ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lvrx128 v33,r11,r5
	temp.u32 = ctx.r11.u32 + ctx.r5.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v33.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vor128 v60,v62,v33
	simde_mm_store_si128((simde__m128i*)ctx.v60.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v62.u8), simde_mm_load_si128((simde__m128i*)ctx.v33.u8)));
	// add r5,r10,r4
	ctx.r5.u64 = ctx.r10.u64 + ctx.r4.u64;
	// vor128 v61,v63,v32
	simde_mm_store_si128((simde__m128i*)ctx.v61.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v32.u8)));
	// stvx128 v61,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v61.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v60,r7,r6
	ea = (ctx.r7.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v60.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r7,r8,r7
	ctx.r7.u64 = ctx.r8.u64 + ctx.r7.u64;
	// add r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lvlx128 v58,r0,r5
	temp.u32 = ctx.r5.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v58.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvlx128 v56,r0,r10
	temp.u32 = ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v56.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvrx128 v55,r11,r10
	temp.u32 = ctx.r11.u32 + ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v55.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vor128 v54,v56,v55
	simde_mm_store_si128((simde__m128i*)ctx.v54.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v56.u8), simde_mm_load_si128((simde__m128i*)ctx.v55.u8)));
	// lvrx128 v59,r11,r5
	temp.u32 = ctx.r11.u32 + ctx.r5.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v59.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// vor128 v57,v58,v59
	simde_mm_store_si128((simde__m128i*)ctx.v57.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v58.u8), simde_mm_load_si128((simde__m128i*)ctx.v59.u8)));
	// stvx128 v54,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v54.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// add r9,r10,r4
	ctx.r9.u64 = ctx.r10.u64 + ctx.r4.u64;
	// stvx128 v57,r7,r6
	ea = (ctx.r7.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v57.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// lvlx128 v53,r0,r10
	temp.u32 = ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v53.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvrx128 v52,r11,r9
	temp.u32 = ctx.r11.u32 + ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v52.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// lvlx128 v51,r10,r4
	temp.u32 = ctx.r10.u32 + ctx.r4.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v51.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskL[(temp.u32 & 0xF) * 16])));
	// vor128 v50,v51,v52
	simde_mm_store_si128((simde__m128i*)ctx.v50.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v51.u8), simde_mm_load_si128((simde__m128i*)ctx.v52.u8)));
	// lvrx128 v49,r11,r10
	temp.u32 = ctx.r11.u32 + ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v49.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&kVectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vor128 v48,v53,v49
	simde_mm_store_si128((simde__m128i*)ctx.v48.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)ctx.v53.u8), simde_mm_load_si128((simde__m128i*)ctx.v49.u8)));
	// stvx128 v48,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v48.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// stvx128 v50,r8,r6
	ea = (ctx.r8.u32 + ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v50.u8), simde_mm_load_si128((simde__m128i*)kVectorMaskL)));
	// ld r31,-8(r1)
	ctx.r31.u64 = REX_STACK_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

