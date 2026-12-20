package com.vungle.warren.downloader;
// SourceFile: AssetPriority.java from classes2.dex
public class AssetPriority implements java.lang.Comparable {
    private final java.lang.Integer firstPriority;
    private final java.lang.Integer secondPriority;

    public <init>(int, int):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.vungle.warren.downloader.AssetPriority->firstPriority:java.lang.Integer
        // field-ref: com.vungle.warren.downloader.AssetPriority->secondPriority:java.lang.Integer
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
    }
    public compareTo(java.lang.Object):int {
        // registers=4, insnsUnits=28, instructions=16, tries=0
        // type-ref: com.vungle.warren.downloader.AssetPriority
        // type-ref: com.vungle.warren.downloader.AssetPriority
        // field-ref: com.vungle.warren.downloader.AssetPriority->firstPriority:java.lang.Integer
        // field-ref: com.vungle.warren.downloader.AssetPriority->firstPriority:java.lang.Integer
        // field-ref: com.vungle.warren.downloader.AssetPriority->secondPriority:java.lang.Integer
        // field-ref: com.vungle.warren.downloader.AssetPriority->secondPriority:java.lang.Integer
        // invoke: java.lang.Integer.compareTo(java.lang.Integer):int
        // invoke: java.lang.Integer.compareTo(java.lang.Integer):int
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=35, instructions=15, tries=0
        // const-string: "AssetPriority{firstPriority="
        // const-string: ", secondPriority="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.downloader.AssetPriority->firstPriority:java.lang.Integer
        // field-ref: com.vungle.warren.downloader.AssetPriority->secondPriority:java.lang.Integer
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
