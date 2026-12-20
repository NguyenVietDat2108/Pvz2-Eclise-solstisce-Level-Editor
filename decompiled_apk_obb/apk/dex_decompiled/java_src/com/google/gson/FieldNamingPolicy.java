package com.google.gson;
// SourceFile: FieldNamingPolicy.java from classes2.dex
public abstract enum FieldNamingPolicy extends java.lang.Enum implements com.google.gson.FieldNamingStrategy {
    private static final com.google.gson.FieldNamingPolicy[] $VALUES;
    public static final enum com.google.gson.FieldNamingPolicy IDENTITY;
    public static final enum com.google.gson.FieldNamingPolicy LOWER_CASE_WITH_DASHES;
    public static final enum com.google.gson.FieldNamingPolicy LOWER_CASE_WITH_DOTS;
    public static final enum com.google.gson.FieldNamingPolicy LOWER_CASE_WITH_UNDERSCORES;
    public static final enum com.google.gson.FieldNamingPolicy UPPER_CAMEL_CASE;
    public static final enum com.google.gson.FieldNamingPolicy UPPER_CAMEL_CASE_WITH_SPACES;

    static <clinit>():void {
        // registers=13, insnsUnits=78, instructions=40, tries=0
        // const-string: "IDENTITY"
        // const-string: "UPPER_CAMEL_CASE"
        // const-string: "UPPER_CAMEL_CASE_WITH_SPACES"
        // const-string: "LOWER_CASE_WITH_UNDERSCORES"
        // const-string: "LOWER_CASE_WITH_DASHES"
        // const-string: "LOWER_CASE_WITH_DOTS"
        // type-ref: com.google.gson.FieldNamingPolicy$1
        // type-ref: com.google.gson.FieldNamingPolicy$2
        // type-ref: com.google.gson.FieldNamingPolicy$3
        // type-ref: com.google.gson.FieldNamingPolicy$4
        // type-ref: com.google.gson.FieldNamingPolicy$5
        // type-ref: com.google.gson.FieldNamingPolicy$6
        // type-ref: com.google.gson.FieldNamingPolicy[]
        // field-ref: com.google.gson.FieldNamingPolicy->IDENTITY:com.google.gson.FieldNamingPolicy
        // field-ref: com.google.gson.FieldNamingPolicy->UPPER_CAMEL_CASE:com.google.gson.FieldNamingPolicy
        // field-ref: com.google.gson.FieldNamingPolicy->UPPER_CAMEL_CASE_WITH_SPACES:com.google.gson.FieldNamingPolicy
        // field-ref: com.google.gson.FieldNamingPolicy->LOWER_CASE_WITH_UNDERSCORES:com.google.gson.FieldNamingPolicy
        // field-ref: com.google.gson.FieldNamingPolicy->LOWER_CASE_WITH_DASHES:com.google.gson.FieldNamingPolicy
        // field-ref: com.google.gson.FieldNamingPolicy->LOWER_CASE_WITH_DOTS:com.google.gson.FieldNamingPolicy
        // field-ref: com.google.gson.FieldNamingPolicy->$VALUES:com.google.gson.FieldNamingPolicy[]
        // invoke: com.google.gson.FieldNamingPolicy$1.<init>(java.lang.String, int):void
        // invoke: com.google.gson.FieldNamingPolicy$2.<init>(java.lang.String, int):void
        // invoke: com.google.gson.FieldNamingPolicy$3.<init>(java.lang.String, int):void
        // invoke: com.google.gson.FieldNamingPolicy$4.<init>(java.lang.String, int):void
        // invoke: com.google.gson.FieldNamingPolicy$5.<init>(java.lang.String, int):void
        // invoke: com.google.gson.FieldNamingPolicy$6.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    <init>(java.lang.String, int, com.google.gson.FieldNamingPolicy$1):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.gson.FieldNamingPolicy.<init>(java.lang.String, int):void
    }
    static separateCamelCase(java.lang.String, java.lang.String):java.lang.String {
        // registers=7, insnsUnits=42, instructions=21, tries=0
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Character.isUpperCase(char):boolean
        // invoke: java.lang.StringBuilder.length():int
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    static upperCaseFirstLetter(java.lang.String):java.lang.String {
        // registers=6, insnsUnits=88, instructions=45, tries=0
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Character.isLetter(char):boolean
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.Character.isUpperCase(char):boolean
        // invoke: java.lang.Character.toUpperCase(char):char
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public static valueOf(java.lang.String):com.google.gson.FieldNamingPolicy {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.gson.FieldNamingPolicy
        // type-ref: com.google.gson.FieldNamingPolicy
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.google.gson.FieldNamingPolicy[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.gson.FieldNamingPolicy[]
        // field-ref: com.google.gson.FieldNamingPolicy->$VALUES:com.google.gson.FieldNamingPolicy[]
        // invoke: com.google.gson.FieldNamingPolicy[].clone():java.lang.Object
    }
}
