package com.google.gson.internal;
// SourceFile: JavaVersion.java from classes2.dex
public final class JavaVersion {
    private static final int majorJavaVersion;

    static <clinit>():void {
        // registers=1, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.gson.internal.JavaVersion->majorJavaVersion:int
        // invoke: com.google.gson.internal.JavaVersion.determineMajorJavaVersion():int
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static determineMajorJavaVersion():int {
        // registers=1, insnsUnits=11, instructions=6, tries=0
        // const-string: "java.version"
        // invoke: java.lang.System.getProperty(java.lang.String):java.lang.String
        // invoke: com.google.gson.internal.JavaVersion.getMajorJavaVersion(java.lang.String):int
    }
    private static extractBeginningInt(java.lang.String):int {
        // registers=5, insnsUnits=39, instructions=21, tries=1
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Character.isDigit(char):boolean
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
    }
    public static getMajorJavaVersion():int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.gson.internal.JavaVersion->majorJavaVersion:int
    }
    static getMajorJavaVersion(java.lang.String):int {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // invoke: com.google.gson.internal.JavaVersion.parseDotted(java.lang.String):int
        // invoke: com.google.gson.internal.JavaVersion.extractBeginningInt(java.lang.String):int
    }
    public static isJava9OrLater():boolean {
        // registers=2, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.google.gson.internal.JavaVersion->majorJavaVersion:int
    }
    private static parseDotted(java.lang.String):int {
        // registers=4, insnsUnits=29, instructions=18, tries=1
        // const-string: "[._]"
        // invoke: java.lang.String.split(java.lang.String):java.lang.String[]
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
    }
}
