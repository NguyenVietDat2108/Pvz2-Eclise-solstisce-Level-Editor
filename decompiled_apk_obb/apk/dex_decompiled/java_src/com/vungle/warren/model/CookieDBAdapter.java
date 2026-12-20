package com.vungle.warren.model;
// SourceFile: CookieDBAdapter.java from classes2.dex
public class CookieDBAdapter implements com.vungle.warren.persistence.DBAdapter {
    public static final java.lang.String CREATE_COOKIE_TABLE_QUERY;
    java.lang.reflect.Type boolType;
    private com.google.gson.Gson gson;
    java.lang.reflect.Type intType;
    java.lang.reflect.Type longType;
    java.lang.reflect.Type stringType;

    public <init>():void {
        // registers=2, insnsUnits=59, instructions=27, tries=0
        // type-ref: com.google.gson.GsonBuilder
        // type-ref: com.vungle.warren.model.CookieDBAdapter$1
        // type-ref: com.vungle.warren.model.CookieDBAdapter$2
        // type-ref: com.vungle.warren.model.CookieDBAdapter$3
        // type-ref: com.vungle.warren.model.CookieDBAdapter$4
        // field-ref: com.vungle.warren.model.CookieDBAdapter->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.model.CookieDBAdapter->boolType:java.lang.reflect.Type
        // field-ref: com.vungle.warren.model.CookieDBAdapter->intType:java.lang.reflect.Type
        // field-ref: com.vungle.warren.model.CookieDBAdapter->longType:java.lang.reflect.Type
        // field-ref: com.vungle.warren.model.CookieDBAdapter->stringType:java.lang.reflect.Type
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.gson.GsonBuilder.<init>():void
        // invoke: com.google.gson.GsonBuilder.create():com.google.gson.Gson
        // invoke: com.vungle.warren.model.CookieDBAdapter$1.<init>(com.vungle.warren.model.CookieDBAdapter):void
        // invoke: com.vungle.warren.model.CookieDBAdapter$1.getType():java.lang.reflect.Type
        // invoke: com.vungle.warren.model.CookieDBAdapter$2.<init>(com.vungle.warren.model.CookieDBAdapter):void
        // invoke: com.vungle.warren.model.CookieDBAdapter$2.getType():java.lang.reflect.Type
        // invoke: com.vungle.warren.model.CookieDBAdapter$3.<init>(com.vungle.warren.model.CookieDBAdapter):void
        // invoke: com.vungle.warren.model.CookieDBAdapter$3.getType():java.lang.reflect.Type
        // invoke: com.vungle.warren.model.CookieDBAdapter$4.<init>(com.vungle.warren.model.CookieDBAdapter):void
        // invoke: com.vungle.warren.model.CookieDBAdapter$4.getType():java.lang.reflect.Type
    }
    public fromContentValues(android.content.ContentValues):com.vungle.warren.model.Cookie {
        // registers=6, insnsUnits=84, instructions=42, tries=0
        // const-string: "item_id"
        // const-string: "bools"
        // const-string: "longs"
        // const-string: "ints"
        // const-string: "strings"
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: java.util.Map
        // type-ref: java.util.Map
        // type-ref: java.util.Map
        // type-ref: java.util.Map
        // field-ref: com.vungle.warren.model.CookieDBAdapter->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.model.CookieDBAdapter->boolType:java.lang.reflect.Type
        // field-ref: com.vungle.warren.model.Cookie->booleans:java.util.Map
        // field-ref: com.vungle.warren.model.CookieDBAdapter->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.model.CookieDBAdapter->longType:java.lang.reflect.Type
        // field-ref: com.vungle.warren.model.Cookie->longs:java.util.Map
        // field-ref: com.vungle.warren.model.CookieDBAdapter->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.model.CookieDBAdapter->intType:java.lang.reflect.Type
        // field-ref: com.vungle.warren.model.Cookie->integers:java.util.Map
        // field-ref: com.vungle.warren.model.CookieDBAdapter->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.model.CookieDBAdapter->stringType:java.lang.reflect.Type
        // field-ref: com.vungle.warren.model.Cookie->strings:java.util.Map
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: com.vungle.warren.model.Cookie.<init>(java.lang.String):void
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: com.google.gson.Gson.fromJson(java.lang.String, java.lang.reflect.Type):java.lang.Object
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: com.google.gson.Gson.fromJson(java.lang.String, java.lang.reflect.Type):java.lang.Object
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: com.google.gson.Gson.fromJson(java.lang.String, java.lang.reflect.Type):java.lang.Object
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: com.google.gson.Gson.fromJson(java.lang.String, java.lang.reflect.Type):java.lang.Object
    }
    public fromContentValues(android.content.ContentValues):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.model.CookieDBAdapter.fromContentValues(android.content.ContentValues):com.vungle.warren.model.Cookie
    }
    public tableName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "cookie"
    }
    public toContentValues(com.vungle.warren.model.Cookie):android.content.ContentValues {
        // registers=6, insnsUnits=73, instructions=34, tries=0
        // const-string: "item_id"
        // const-string: "bools"
        // const-string: "ints"
        // const-string: "longs"
        // const-string: "strings"
        // type-ref: android.content.ContentValues
        // field-ref: com.vungle.warren.model.Cookie->identifier:java.lang.String
        // field-ref: com.vungle.warren.model.CookieDBAdapter->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.model.Cookie->booleans:java.util.Map
        // field-ref: com.vungle.warren.model.CookieDBAdapter->boolType:java.lang.reflect.Type
        // field-ref: com.vungle.warren.model.CookieDBAdapter->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.model.Cookie->integers:java.util.Map
        // field-ref: com.vungle.warren.model.CookieDBAdapter->intType:java.lang.reflect.Type
        // field-ref: com.vungle.warren.model.CookieDBAdapter->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.model.Cookie->longs:java.util.Map
        // field-ref: com.vungle.warren.model.CookieDBAdapter->longType:java.lang.reflect.Type
        // field-ref: com.vungle.warren.model.CookieDBAdapter->gson:com.google.gson.Gson
        // field-ref: com.vungle.warren.model.Cookie->strings:java.util.Map
        // field-ref: com.vungle.warren.model.CookieDBAdapter->stringType:java.lang.reflect.Type
        // invoke: android.content.ContentValues.<init>():void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: com.google.gson.Gson.toJson(java.lang.Object, java.lang.reflect.Type):java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: com.google.gson.Gson.toJson(java.lang.Object, java.lang.reflect.Type):java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: com.google.gson.Gson.toJson(java.lang.Object, java.lang.reflect.Type):java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
        // invoke: com.google.gson.Gson.toJson(java.lang.Object, java.lang.reflect.Type):java.lang.String
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
    }
    public toContentValues(java.lang.Object):android.content.ContentValues {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.vungle.warren.model.Cookie
        // invoke: com.vungle.warren.model.CookieDBAdapter.toContentValues(com.vungle.warren.model.Cookie):android.content.ContentValues
    }
}
