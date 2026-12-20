package com.ironsource.mediationsdk.utils;
// from classes2.dex
public class c {
    private boolean a;
    private com.ironsource.mediationsdk.logger.IronSourceError b;

    public <init>():void {
        // registers=2, insnsUnits=10, instructions=6, tries=0
        // field-ref: com.ironsource.mediationsdk.utils.c->a:boolean
        // field-ref: com.ironsource.mediationsdk.utils.c->b:com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: java.lang.Object.<init>():void
    }
    private static a(android.content.Context, java.lang.String, java.lang.String):int {
        // registers=13, insnsUnits=128, instructions=67, tries=0
        // const-string: "CappingManager.IS_DELIVERY_ENABLED"
        // const-string: "CappingManager.IS_PACING_ENABLED"
        // const-string: "CappingManager.TIME_OF_THE_PREVIOUS_SHOW"
        // const-string: "CappingManager.SECONDS_BETWEEN_SHOWS"
        // const-string: "CappingManager.IS_CAPPING_ENABLED"
        // const-string: "CappingManager.MAX_NUMBER_OF_SHOWS"
        // const-string: "CappingManager.CURRENT_NUMBER_OF_SHOWS"
        // const-string: "CappingManager.CAPPING_TIME_THRESHOLD"
        // field-ref: com.ironsource.mediationsdk.utils.c$a->a:int
        // field-ref: com.ironsource.mediationsdk.utils.c$a->c:int
        // field-ref: com.ironsource.mediationsdk.utils.c$a->b:int
        // field-ref: com.ironsource.mediationsdk.utils.c$a->d:int
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.ironsource.mediationsdk.utils.c.a(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getBooleanFromSharedPrefs(android.content.Context, java.lang.String, boolean):boolean
        // invoke: com.ironsource.mediationsdk.utils.c.a(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getBooleanFromSharedPrefs(android.content.Context, java.lang.String, boolean):boolean
        // invoke: com.ironsource.mediationsdk.utils.c.a(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getLongFromSharedPrefs(android.content.Context, java.lang.String, long):long
        // invoke: com.ironsource.mediationsdk.utils.c.a(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getIntFromSharedPrefs(android.content.Context, java.lang.String, int):int
        // invoke: com.ironsource.mediationsdk.utils.c.a(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getBooleanFromSharedPrefs(android.content.Context, java.lang.String, boolean):boolean
        // invoke: com.ironsource.mediationsdk.utils.c.a(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getIntFromSharedPrefs(android.content.Context, java.lang.String, int):int
        // invoke: com.ironsource.mediationsdk.utils.c.a(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getIntFromSharedPrefs(android.content.Context, java.lang.String, int):int
        // invoke: com.ironsource.mediationsdk.utils.c.a(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getLongFromSharedPrefs(android.content.Context, java.lang.String, long):long
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.saveIntToSharedPrefs(android.content.Context, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.saveLongToSharedPrefs(android.content.Context, java.lang.String, long):void
    }
    private static a(com.ironsource.mediationsdk.model.m):long {
        // registers=9, insnsUnits=68, instructions=33, tries=0
        // const-string: "UTC"
        // field-ref: com.ironsource.mediationsdk.utils.c$1->a:int[]
        // invoke: java.util.TimeZone.getTimeZone(java.lang.String):java.util.TimeZone
        // invoke: java.util.Calendar.getInstance(java.util.TimeZone):java.util.Calendar
        // invoke: com.ironsource.mediationsdk.model.m.ordinal():int
        // invoke: java.util.Calendar.set(int, int):void
        // invoke: java.util.Calendar.set(int, int):void
        // invoke: java.util.Calendar.set(int, int):void
        // invoke: java.util.Calendar.add(int, int):void
        // invoke: java.util.Calendar.set(int, int):void
        // invoke: java.util.Calendar.set(int, int):void
        // invoke: java.util.Calendar.set(int, int):void
        // invoke: java.util.Calendar.set(int, int):void
        // invoke: java.util.Calendar.add(int, int):void
        // invoke: java.util.Calendar.getTimeInMillis():long
    }
    private static a(com.ironsource.mediationsdk.IronSource$AD_UNIT):java.lang.String {
        // registers=2, insnsUnits=26, instructions=15, tries=0
        // const-string: "Interstitial"
        // const-string: "Rewarded Video"
        // const-string: "Banner"
        // field-ref: com.ironsource.mediationsdk.IronSource$AD_UNIT->INTERSTITIAL:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.ironsource.mediationsdk.IronSource$AD_UNIT->REWARDED_VIDEO:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // field-ref: com.ironsource.mediationsdk.IronSource$AD_UNIT->BANNER:com.ironsource.mediationsdk.IronSource$AD_UNIT
        // invoke: com.ironsource.mediationsdk.IronSource$AD_UNIT.toString():java.lang.String
    }
    private static a(java.lang.String, java.lang.String, java.lang.String):java.lang.String {
        // registers=4, insnsUnits=27, instructions=11, tries=0
        // const-string: "_"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static a(android.content.Context, com.ironsource.mediationsdk.model.InterstitialPlacement):void {
        // registers=5, insnsUnits=29, instructions=19, tries=2
        // const-string: "Interstitial"
        // type-ref: com.ironsource.mediationsdk.utils.c
        // invoke: com.ironsource.mediationsdk.model.InterstitialPlacement.getPlacementAvailabilitySettings():com.ironsource.mediationsdk.model.l
        // invoke: com.ironsource.mediationsdk.model.InterstitialPlacement.getPlacementName():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.c.a(android.content.Context, java.lang.String, java.lang.String, com.ironsource.mediationsdk.model.l):void
    }
    public static a(android.content.Context, com.ironsource.mediationsdk.model.Placement):void {
        // registers=5, insnsUnits=29, instructions=19, tries=2
        // const-string: "Rewarded Video"
        // type-ref: com.ironsource.mediationsdk.utils.c
        // invoke: com.ironsource.mediationsdk.model.Placement.getPlacementAvailabilitySettings():com.ironsource.mediationsdk.model.l
        // invoke: com.ironsource.mediationsdk.model.Placement.getPlacementName():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.c.a(android.content.Context, java.lang.String, java.lang.String, com.ironsource.mediationsdk.model.l):void
    }
    public static a(android.content.Context, com.ironsource.mediationsdk.model.g):void {
        // registers=5, insnsUnits=29, instructions=19, tries=2
        // const-string: "Banner"
        // type-ref: com.ironsource.mediationsdk.utils.c
        // invoke: com.ironsource.mediationsdk.model.g.getPlacementAvailabilitySettings():com.ironsource.mediationsdk.model.l
        // invoke: com.ironsource.mediationsdk.model.g.getPlacementName():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.c.a(android.content.Context, java.lang.String, java.lang.String, com.ironsource.mediationsdk.model.l):void
    }
    private static a(android.content.Context, java.lang.String, java.lang.String, com.ironsource.mediationsdk.model.l):void {
        // registers=6, insnsUnits=78, instructions=37, tries=0
        // const-string: "CappingManager.IS_DELIVERY_ENABLED"
        // const-string: "CappingManager.IS_CAPPING_ENABLED"
        // const-string: "CappingManager.MAX_NUMBER_OF_SHOWS"
        // const-string: "CappingManager.CAPPING_TYPE"
        // const-string: "CappingManager.IS_PACING_ENABLED"
        // const-string: "CappingManager.SECONDS_BETWEEN_SHOWS"
        // field-ref: com.ironsource.mediationsdk.model.l->a:boolean
        // field-ref: com.ironsource.mediationsdk.model.l->b:boolean
        // field-ref: com.ironsource.mediationsdk.model.l->e:int
        // field-ref: com.ironsource.mediationsdk.model.l->d:com.ironsource.mediationsdk.model.m
        // field-ref: com.ironsource.mediationsdk.model.l->c:boolean
        // field-ref: com.ironsource.mediationsdk.model.l->f:int
        // invoke: com.ironsource.mediationsdk.utils.c.a(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.saveBooleanToSharedPrefs(android.content.Context, java.lang.String, boolean):void
        // invoke: com.ironsource.mediationsdk.utils.c.a(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.saveBooleanToSharedPrefs(android.content.Context, java.lang.String, boolean):void
        // invoke: com.ironsource.mediationsdk.utils.c.a(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.saveIntToSharedPrefs(android.content.Context, java.lang.String, int):void
        // invoke: com.ironsource.mediationsdk.utils.c.a(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.model.m.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.saveStringToSharedPrefs(android.content.Context, java.lang.String, java.lang.String):void
        // invoke: com.ironsource.mediationsdk.utils.c.a(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.saveBooleanToSharedPrefs(android.content.Context, java.lang.String, boolean):void
        // invoke: com.ironsource.mediationsdk.utils.c.a(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.saveIntToSharedPrefs(android.content.Context, java.lang.String, int):void
    }
    public static a(android.content.Context, java.lang.String):boolean {
        // registers=4, insnsUnits=23, instructions=17, tries=1
        // const-string: "Interstitial"
        // type-ref: com.ironsource.mediationsdk.utils.c
        // field-ref: com.ironsource.mediationsdk.utils.c$a->d:int
        // invoke: com.ironsource.mediationsdk.utils.c.a(android.content.Context, java.lang.String, java.lang.String):int
    }
    public static a(android.content.Context, java.lang.String, com.ironsource.mediationsdk.IronSource$AD_UNIT):boolean {
        // registers=4, insnsUnits=25, instructions=18, tries=1
        // type-ref: com.ironsource.mediationsdk.utils.c
        // field-ref: com.ironsource.mediationsdk.utils.c$a->d:int
        // invoke: com.ironsource.mediationsdk.utils.c.a(com.ironsource.mediationsdk.IronSource$AD_UNIT):java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.c.a(android.content.Context, java.lang.String, java.lang.String):int
    }
    public static b(android.content.Context, com.ironsource.mediationsdk.model.InterstitialPlacement):int {
        // registers=4, insnsUnits=33, instructions=21, tries=2
        // const-string: "Interstitial"
        // type-ref: com.ironsource.mediationsdk.utils.c
        // field-ref: com.ironsource.mediationsdk.utils.c$a->d:int
        // invoke: com.ironsource.mediationsdk.model.InterstitialPlacement.getPlacementAvailabilitySettings():com.ironsource.mediationsdk.model.l
        // invoke: com.ironsource.mediationsdk.model.InterstitialPlacement.getPlacementName():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.c.a(android.content.Context, java.lang.String, java.lang.String):int
    }
    public static b(android.content.Context, com.ironsource.mediationsdk.model.Placement):int {
        // registers=4, insnsUnits=33, instructions=21, tries=2
        // const-string: "Rewarded Video"
        // type-ref: com.ironsource.mediationsdk.utils.c
        // field-ref: com.ironsource.mediationsdk.utils.c$a->d:int
        // invoke: com.ironsource.mediationsdk.model.Placement.getPlacementAvailabilitySettings():com.ironsource.mediationsdk.model.l
        // invoke: com.ironsource.mediationsdk.model.Placement.getPlacementName():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.c.a(android.content.Context, java.lang.String, java.lang.String):int
    }
    public static b(android.content.Context, java.lang.String, com.ironsource.mediationsdk.IronSource$AD_UNIT):void {
        // registers=4, insnsUnits=15, instructions=10, tries=1
        // type-ref: com.ironsource.mediationsdk.utils.c
        // invoke: com.ironsource.mediationsdk.utils.c.a(com.ironsource.mediationsdk.IronSource$AD_UNIT):java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.c.b(android.content.Context, java.lang.String, java.lang.String):void
    }
    private static b(android.content.Context, java.lang.String, java.lang.String):void {
        // registers=13, insnsUnits=122, instructions=65, tries=0
        // const-string: "CappingManager.IS_PACING_ENABLED"
        // const-string: "CappingManager.TIME_OF_THE_PREVIOUS_SHOW"
        // const-string: "CappingManager.IS_CAPPING_ENABLED"
        // const-string: "CappingManager.MAX_NUMBER_OF_SHOWS"
        // const-string: "CappingManager.CURRENT_NUMBER_OF_SHOWS"
        // const-string: "CappingManager.CAPPING_TYPE"
        // const-string: "CappingManager.CAPPING_TIME_THRESHOLD"
        // field-ref: com.ironsource.mediationsdk.model.m->a:com.ironsource.mediationsdk.model.m
        // field-ref: com.ironsource.mediationsdk.model.m->c:java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.c.a(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getBooleanFromSharedPrefs(android.content.Context, java.lang.String, boolean):boolean
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.ironsource.mediationsdk.utils.c.a(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.saveLongToSharedPrefs(android.content.Context, java.lang.String, long):void
        // invoke: com.ironsource.mediationsdk.utils.c.a(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getBooleanFromSharedPrefs(android.content.Context, java.lang.String, boolean):boolean
        // invoke: com.ironsource.mediationsdk.utils.c.a(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getIntFromSharedPrefs(android.content.Context, java.lang.String, int):int
        // invoke: com.ironsource.mediationsdk.utils.c.a(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getIntFromSharedPrefs(android.content.Context, java.lang.String, int):int
        // invoke: com.ironsource.mediationsdk.utils.c.a(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.model.m.toString():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.getStringFromSharedPrefs(android.content.Context, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.model.m.values():com.ironsource.mediationsdk.model.m[]
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.ironsource.mediationsdk.utils.c.a(com.ironsource.mediationsdk.model.m):long
        // invoke: com.ironsource.mediationsdk.utils.c.a(java.lang.String, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.saveLongToSharedPrefs(android.content.Context, java.lang.String, long):void
        // invoke: com.ironsource.mediationsdk.utils.IronSourceUtils.saveIntToSharedPrefs(android.content.Context, java.lang.String, int):void
    }
    public static b(android.content.Context, java.lang.String):boolean {
        // registers=4, insnsUnits=23, instructions=17, tries=1
        // const-string: "Banner"
        // type-ref: com.ironsource.mediationsdk.utils.c
        // field-ref: com.ironsource.mediationsdk.utils.c$a->d:int
        // invoke: com.ironsource.mediationsdk.utils.c.a(android.content.Context, java.lang.String, java.lang.String):int
    }
    public static c(android.content.Context, com.ironsource.mediationsdk.model.InterstitialPlacement):void {
        // registers=4, insnsUnits=20, instructions=13, tries=1
        // const-string: "Interstitial"
        // type-ref: com.ironsource.mediationsdk.utils.c
        // invoke: com.ironsource.mediationsdk.model.InterstitialPlacement.getPlacementName():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.c.b(android.content.Context, java.lang.String, java.lang.String):void
    }
    public static c(android.content.Context, com.ironsource.mediationsdk.model.Placement):void {
        // registers=4, insnsUnits=20, instructions=13, tries=1
        // const-string: "Rewarded Video"
        // type-ref: com.ironsource.mediationsdk.utils.c
        // invoke: com.ironsource.mediationsdk.model.Placement.getPlacementName():java.lang.String
        // invoke: com.ironsource.mediationsdk.utils.c.b(android.content.Context, java.lang.String, java.lang.String):void
    }
    public static c(android.content.Context, java.lang.String):boolean {
        // registers=4, insnsUnits=23, instructions=17, tries=1
        // const-string: "Rewarded Video"
        // type-ref: com.ironsource.mediationsdk.utils.c
        // field-ref: com.ironsource.mediationsdk.utils.c$a->d:int
        // invoke: com.ironsource.mediationsdk.utils.c.a(android.content.Context, java.lang.String, java.lang.String):int
    }
    public static d(android.content.Context, java.lang.String):void {
        // registers=4, insnsUnits=13, instructions=9, tries=1
        // const-string: "Interstitial"
        // type-ref: com.ironsource.mediationsdk.utils.c
        // invoke: com.ironsource.mediationsdk.utils.c.b(android.content.Context, java.lang.String, java.lang.String):void
    }
    public static e(android.content.Context, java.lang.String):void {
        // registers=4, insnsUnits=13, instructions=9, tries=1
        // const-string: "Rewarded Video"
        // type-ref: com.ironsource.mediationsdk.utils.c
        // invoke: com.ironsource.mediationsdk.utils.c.b(android.content.Context, java.lang.String, java.lang.String):void
    }
    public static f(android.content.Context, java.lang.String):void {
        // registers=4, insnsUnits=19, instructions=12, tries=1
        // const-string: "Banner"
        // type-ref: com.ironsource.mediationsdk.utils.c
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.ironsource.mediationsdk.utils.c.b(android.content.Context, java.lang.String, java.lang.String):void
    }
    public a(com.ironsource.mediationsdk.logger.IronSourceError):void {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // field-ref: com.ironsource.mediationsdk.utils.c->a:boolean
        // field-ref: com.ironsource.mediationsdk.utils.c->b:com.ironsource.mediationsdk.logger.IronSourceError
    }
    public a():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.utils.c->a:boolean
    }
    public b():com.ironsource.mediationsdk.logger.IronSourceError {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.ironsource.mediationsdk.utils.c->b:com.ironsource.mediationsdk.logger.IronSourceError
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=44, instructions=20, tries=0
        // const-string: "valid:"
        // const-string: ", IronSourceError:"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: com.ironsource.mediationsdk.utils.c->a:boolean
        // field-ref: com.ironsource.mediationsdk.utils.c->a:boolean
        // field-ref: com.ironsource.mediationsdk.utils.c->b:com.ironsource.mediationsdk.logger.IronSourceError
        // invoke: com.ironsource.mediationsdk.utils.c.a():boolean
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
    }
}
