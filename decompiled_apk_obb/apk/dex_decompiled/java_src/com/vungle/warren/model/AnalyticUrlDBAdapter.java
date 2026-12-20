package com.vungle.warren.model;
// SourceFile: AnalyticUrlDBAdapter.java from classes2.dex
public class AnalyticUrlDBAdapter implements com.vungle.warren.persistence.DBAdapter {
    public static final java.lang.String CREATE_ANALYTICS_URL_TABLE_QUERY;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public fromContentValues(android.content.ContentValues):com.vungle.warren.model.AnalyticUrl {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "item_id"
        // type-ref: com.vungle.warren.model.AnalyticUrl
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: com.vungle.warren.model.AnalyticUrl.<init>(java.lang.String):void
    }
    public fromContentValues(android.content.ContentValues):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.model.AnalyticUrlDBAdapter.fromContentValues(android.content.ContentValues):com.vungle.warren.model.AnalyticUrl
    }
    public tableName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // const-string: "analytic_url"
    }
    public toContentValues(com.vungle.warren.model.AnalyticUrl):android.content.ContentValues {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "item_id"
        // type-ref: android.content.ContentValues
        // field-ref: com.vungle.warren.model.AnalyticUrl->url:java.lang.String
        // invoke: android.content.ContentValues.<init>():void
        // invoke: android.content.ContentValues.put(java.lang.String, java.lang.String):void
    }
    public toContentValues(java.lang.Object):android.content.ContentValues {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: com.vungle.warren.model.AnalyticUrl
        // invoke: com.vungle.warren.model.AnalyticUrlDBAdapter.toContentValues(com.vungle.warren.model.AnalyticUrl):android.content.ContentValues
    }
}
