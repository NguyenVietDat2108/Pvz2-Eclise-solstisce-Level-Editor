package com.google.obf;
// SourceFile: IMASDK from classes2.dex
final class gv extends com.google.obf.gp$b {
    private final int appVersion;
    private final java.lang.String packageName;

    <init>(int, java.lang.String):void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // const-string: "Null packageName"
        // field-ref: com.google.obf.gv->appVersion:int
        // field-ref: com.google.obf.gv->packageName:java.lang.String
        // invoke: com.google.obf.gp$b.<init>():void
        // invoke: java.util.Objects.requireNonNull(java.lang.Object, java.lang.String):java.lang.Object
    }
    public appVersion():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gv->appVersion:int
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=35, instructions=21, tries=0
        // type-ref: com.google.obf.gp$b
        // type-ref: com.google.obf.gp$b
        // field-ref: com.google.obf.gv->appVersion:int
        // field-ref: com.google.obf.gv->packageName:java.lang.String
        // invoke: com.google.obf.gp$b.appVersion():int
        // invoke: com.google.obf.gp$b.packageName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public hashCode():int {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: com.google.obf.gv->appVersion:int
        // field-ref: com.google.obf.gv->packageName:java.lang.String
        // invoke: java.lang.String.hashCode():int
    }
    public packageName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gv->packageName:java.lang.String
    }
    public toString():java.lang.String {
        // registers=5, insnsUnits=45, instructions=20, tries=0
        // const-string: "MarketAppInfo{appVersion="
        // const-string: ", packageName="
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.gv->appVersion:int
        // field-ref: com.google.obf.gv->packageName:java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
