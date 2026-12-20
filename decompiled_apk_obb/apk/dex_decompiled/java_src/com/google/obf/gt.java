package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class gt implements com.google.ads.interactivemedia.v3.api.AdsRenderingSettings {
    private int a;
    private java.util.List b;
    private java.util.Set c;
    private boolean d;
    private double e;
    private boolean f;
    private int g;
    private boolean h;

    public <init>():void {
        // registers=4, insnsUnits=22, instructions=13, tries=0
        // field-ref: com.google.obf.gt->a:int
        // field-ref: com.google.obf.gt->b:java.util.List
        // field-ref: com.google.obf.gt->e:double
        // field-ref: com.google.obf.gt->f:boolean
        // field-ref: com.google.obf.gt->g:int
        // field-ref: com.google.obf.gt->h:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public getBitrateKbps():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gt->a:int
    }
    public getDisableUi():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gt->f:boolean
    }
    public getEnablePreloading():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gt->d:boolean
    }
    public getMimeTypes():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gt->b:java.util.List
    }
    public isRenderCompanions():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gt->h:boolean
    }
    public setBitrateKbps(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gt->a:int
    }
    public setDisableUi(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gt->f:boolean
    }
    public setEnablePreloading(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gt->d:boolean
    }
    public setMimeTypes(java.util.List):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gt->b:java.util.List
    }
    public setPlayAdsAfterTime(double):void {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gt->e:double
    }
    public setRenderCompanions(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gt->h:boolean
    }
    public setUiElements(java.util.Set):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.obf.gt->c:java.util.Set
    }
    public toString():java.lang.String {
        // registers=9, insnsUnits=92, instructions=41, tries=0
        // const-string: "AdsRenderingSettings [bitrate="
        // const-string: ", mimeTypes="
        // const-string: ", uiElements="
        // const-string: ", enablePreloading="
        // const-string: ", playAdsAfterTime="
        // const-string: "]"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.google.obf.gt->a:int
        // field-ref: com.google.obf.gt->b:java.util.List
        // field-ref: com.google.obf.gt->c:java.util.Set
        // field-ref: com.google.obf.gt->d:boolean
        // field-ref: com.google.obf.gt->e:double
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.valueOf(java.lang.Object):java.lang.String
        // invoke: java.lang.String.length():int
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(double):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
