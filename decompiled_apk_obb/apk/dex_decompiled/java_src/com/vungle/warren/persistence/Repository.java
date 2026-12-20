package com.vungle.warren.persistence;
// SourceFile: Repository.java from classes2.dex
public class Repository {
    private static final java.lang.String TAG;
    protected static final int VERSION;
    private java.util.Map adapters;
    private final android.content.Context appCtx;
    protected com.vungle.warren.persistence.DatabaseHelper dbHelper;
    private final com.vungle.warren.persistence.Designer designer;
    private final java.util.concurrent.ExecutorService ioExecutor;
    private final java.util.concurrent.ExecutorService uiExecutor;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    public <init>(android.content.Context, com.vungle.warren.persistence.Designer, java.util.concurrent.ExecutorService, java.util.concurrent.ExecutorService):void {
        // registers=11, insnsUnits=11, instructions=8, tries=0
        // invoke: com.vungle.warren.persistence.Repository.<init>(android.content.Context, com.vungle.warren.persistence.Designer, java.util.concurrent.ExecutorService, java.util.concurrent.ExecutorService, int):void
    }
    public <init>(android.content.Context, com.vungle.warren.persistence.Designer, java.util.concurrent.ExecutorService, java.util.concurrent.ExecutorService, int):void {
        // registers=7, insnsUnits=131, instructions=56, tries=0
        // type-ref: java.util.HashMap
        // type-ref: com.vungle.warren.persistence.DatabaseHelper
        // type-ref: com.vungle.warren.persistence.Repository$VungleDatabaseCreator
        // type-ref: com.vungle.warren.model.Placement
        // type-ref: com.vungle.warren.model.PlacementDBAdapter
        // type-ref: com.vungle.warren.model.Cookie
        // type-ref: com.vungle.warren.model.CookieDBAdapter
        // type-ref: com.vungle.warren.model.Report
        // type-ref: com.vungle.warren.model.ReportDBAdapter
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: com.vungle.warren.model.AdvertisementDBAdapter
        // type-ref: com.vungle.warren.model.AdAsset
        // type-ref: com.vungle.warren.model.AdAssetDBAdapter
        // type-ref: com.vungle.warren.model.VisionData
        // type-ref: com.vungle.warren.model.VisionDataDBAdapter
        // type-ref: com.vungle.warren.model.AnalyticUrl
        // type-ref: com.vungle.warren.model.AnalyticUrlDBAdapter
        // type-ref: com.vungle.warren.model.CacheBust
        // type-ref: com.vungle.warren.model.CacheBustDBAdapter
        // field-ref: com.vungle.warren.persistence.Repository->adapters:java.util.Map
        // field-ref: com.vungle.warren.persistence.Repository->appCtx:android.content.Context
        // field-ref: com.vungle.warren.persistence.Repository->ioExecutor:java.util.concurrent.ExecutorService
        // field-ref: com.vungle.warren.persistence.Repository->uiExecutor:java.util.concurrent.ExecutorService
        // field-ref: com.vungle.warren.persistence.Repository->dbHelper:com.vungle.warren.persistence.DatabaseHelper
        // field-ref: com.vungle.warren.persistence.Repository->designer:com.vungle.warren.persistence.Designer
        // field-ref: com.vungle.warren.persistence.Repository->adapters:java.util.Map
        // field-ref: com.vungle.warren.persistence.Repository->adapters:java.util.Map
        // field-ref: com.vungle.warren.persistence.Repository->adapters:java.util.Map
        // field-ref: com.vungle.warren.persistence.Repository->adapters:java.util.Map
        // field-ref: com.vungle.warren.persistence.Repository->adapters:java.util.Map
        // field-ref: com.vungle.warren.persistence.Repository->adapters:java.util.Map
        // field-ref: com.vungle.warren.persistence.Repository->adapters:java.util.Map
        // field-ref: com.vungle.warren.persistence.Repository->adapters:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: com.vungle.warren.persistence.Repository$VungleDatabaseCreator.<init>(android.content.Context):void
        // invoke: com.vungle.warren.persistence.DatabaseHelper.<init>(android.content.Context, int, com.vungle.warren.persistence.DatabaseHelper$DatabaseFactory):void
        // invoke: com.vungle.warren.model.PlacementDBAdapter.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.model.CookieDBAdapter.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.model.ReportDBAdapter.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.model.AdvertisementDBAdapter.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.model.AdAssetDBAdapter.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.model.VisionDataDBAdapter.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.model.AnalyticUrlDBAdapter.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.model.CacheBustDBAdapter.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    static access$000(com.vungle.warren.persistence.Repository, java.lang.String, java.lang.Class):java.lang.Object {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.persistence.Repository.loadModel(java.lang.String, java.lang.Class):java.lang.Object
    }
    static access$100(com.vungle.warren.persistence.Repository):java.util.concurrent.ExecutorService {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.persistence.Repository->uiExecutor:java.util.concurrent.ExecutorService
    }
    static access$1000(com.vungle.warren.persistence.Repository, java.lang.String):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.persistence.Repository.deleteAdInternal(java.lang.String):void
    }
    static access$1100(com.vungle.warren.persistence.Repository):com.vungle.warren.persistence.Designer {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.persistence.Repository->designer:com.vungle.warren.persistence.Designer
    }
    static access$1200(com.vungle.warren.persistence.Repository):java.util.List {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.persistence.Repository.loadValidPlacementIds():java.util.List
    }
    static access$1300():java.lang.String {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.persistence.Repository->TAG:java.lang.String
    }
    static access$1400(com.vungle.warren.persistence.Repository, java.lang.String):java.util.List {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.persistence.Repository.getAdsForPlacement(java.lang.String):java.util.List
    }
    static access$1500(com.vungle.warren.persistence.Repository, java.lang.Class, java.lang.String):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.persistence.Repository.deleteModel(java.lang.Class, java.lang.String):void
    }
    static access$200(com.vungle.warren.persistence.Repository, java.lang.Object):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.persistence.Repository.saveModel(java.lang.Object):void
    }
    static access$300(com.vungle.warren.persistence.Repository, java.lang.String, java.lang.String):com.vungle.warren.model.Advertisement {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.persistence.Repository.findValidAdvertisementForPlacementFromDB(java.lang.String, java.lang.String):com.vungle.warren.model.Advertisement
    }
    static access$400(com.vungle.warren.persistence.Repository):java.util.Map {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.persistence.Repository->adapters:java.util.Map
    }
    static access$500(com.vungle.warren.persistence.Repository, java.lang.String, java.lang.String):java.util.List {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.persistence.Repository.findValidAdvertisementsForPlacementFromDB(java.lang.String, java.lang.String):java.util.List
    }
    static access$600(com.vungle.warren.persistence.Repository, java.lang.Class):java.util.List {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.persistence.Repository.loadAllModels(java.lang.Class):java.util.List
    }
    static access$700(com.vungle.warren.persistence.Repository, java.lang.Class, android.database.Cursor):java.util.List {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.persistence.Repository.extractModels(java.lang.Class, android.database.Cursor):java.util.List
    }
    static access$800(com.vungle.warren.persistence.Repository, java.lang.String):java.util.List {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.persistence.Repository.loadAllAdAssetModels(java.lang.String):java.util.List
    }
    static access$900(com.vungle.warren.persistence.Repository, java.lang.Object):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.persistence.Repository.deleteModel(java.lang.Object):void
    }
    private deleteAdInternal(java.lang.String):void {
        // registers=4, insnsUnits=30, instructions=15, tries=1
        // const-string: "IOException "
        // type-ref: com.vungle.warren.model.Advertisement
        // field-ref: com.vungle.warren.persistence.Repository->designer:com.vungle.warren.persistence.Designer
        // field-ref: com.vungle.warren.persistence.Repository->TAG:java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: com.vungle.warren.persistence.Repository.deleteAssetForAdId(java.lang.String):void
        // invoke: com.vungle.warren.persistence.Repository.deleteModel(java.lang.Class, java.lang.String):void
        // invoke: com.vungle.warren.persistence.Designer.deleteAssets(java.lang.String):void
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private deleteAssetForAdId(java.lang.String):void {
        // registers=5, insnsUnits=37, instructions=19, tries=0
        // const-string: "ad_identifier=?"
        // type-ref: com.vungle.warren.model.AdAsset
        // type-ref: com.vungle.warren.persistence.DBAdapter
        // type-ref: com.vungle.warren.persistence.Query
        // type-ref: java.lang.String[]
        // field-ref: com.vungle.warren.persistence.Repository->adapters:java.util.Map
        // field-ref: com.vungle.warren.persistence.Query->selection:java.lang.String
        // field-ref: com.vungle.warren.persistence.Query->args:java.lang.String[]
        // field-ref: com.vungle.warren.persistence.Repository->dbHelper:com.vungle.warren.persistence.DatabaseHelper
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.persistence.DBAdapter.tableName():java.lang.String
        // invoke: com.vungle.warren.persistence.Query.<init>(java.lang.String):void
        // invoke: com.vungle.warren.persistence.DatabaseHelper.delete(com.vungle.warren.persistence.Query):void
    }
    private deleteModel(java.lang.Class, java.lang.String):void {
        // registers=5, insnsUnits=35, instructions=18, tries=0
        // const-string: "item_id=?"
        // type-ref: com.vungle.warren.persistence.DBAdapter
        // type-ref: com.vungle.warren.persistence.Query
        // type-ref: java.lang.String[]
        // field-ref: com.vungle.warren.persistence.Repository->adapters:java.util.Map
        // field-ref: com.vungle.warren.persistence.Query->selection:java.lang.String
        // field-ref: com.vungle.warren.persistence.Query->args:java.lang.String[]
        // field-ref: com.vungle.warren.persistence.Repository->dbHelper:com.vungle.warren.persistence.DatabaseHelper
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.persistence.DBAdapter.tableName():java.lang.String
        // invoke: com.vungle.warren.persistence.Query.<init>(java.lang.String):void
        // invoke: com.vungle.warren.persistence.DatabaseHelper.delete(com.vungle.warren.persistence.Query):void
    }
    private deleteModel(java.lang.Object):void {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // const-string: "item_id"
        // type-ref: com.vungle.warren.persistence.DBAdapter
        // field-ref: com.vungle.warren.persistence.Repository->adapters:java.util.Map
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.persistence.DBAdapter.toContentValues(java.lang.Object):android.content.ContentValues
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: android.content.ContentValues.getAsString(java.lang.String):java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.deleteModel(java.lang.Class, java.lang.String):void
    }
    private extractModels(java.lang.Class, android.database.Cursor):java.util.List {
        // registers=5, insnsUnits=58, instructions=29, tries=1
        // type-ref: java.util.ArrayList
        // type-ref: com.vungle.warren.persistence.DBAdapter
        // type-ref: android.content.ContentValues
        // field-ref: com.vungle.warren.persistence.Repository->adapters:java.util.Map
        // invoke: android.database.Cursor.isClosed():boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.content.ContentValues.<init>():void
        // invoke: android.database.DatabaseUtils.cursorRowToContentValues(android.database.Cursor, android.content.ContentValues):void
        // invoke: com.vungle.warren.persistence.DBAdapter.fromContentValues(android.content.ContentValues):java.lang.Object
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
        // invoke: java.util.Collections.emptyList():java.util.List
    }
    private findValidAdvertisementForPlacementFromDB(java.lang.String, java.lang.String):com.vungle.warren.model.Advertisement {
        // registers=13, insnsUnits=191, instructions=93, tries=0
        // const-string: " Searching for valid advertisement for placement with "
        // const-string: "event ID "
        // const-string: "advertisement"
        // const-string: "placement_id = ? AND "
        // const-string: "(state = ? OR "
        // const-string: "state = ?) AND "
        // const-string: "expire_time > ?"
        // const-string: " AND item_id = ?"
        // const-string: "1"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.persistence.Query
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: com.vungle.warren.model.AdvertisementDBAdapter
        // type-ref: android.content.ContentValues
        // field-ref: com.vungle.warren.persistence.Repository->TAG:java.lang.String
        // field-ref: com.vungle.warren.persistence.Query->selection:java.lang.String
        // field-ref: com.vungle.warren.persistence.Query->args:java.lang.String[]
        // field-ref: com.vungle.warren.persistence.Query->limit:java.lang.String
        // field-ref: com.vungle.warren.persistence.Repository->dbHelper:com.vungle.warren.persistence.DatabaseHelper
        // field-ref: com.vungle.warren.persistence.Repository->adapters:java.util.Map
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.persistence.Query.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.persistence.DatabaseHelper.query(com.vungle.warren.persistence.Query):android.database.Cursor
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.content.ContentValues.<init>():void
        // invoke: android.database.DatabaseUtils.cursorRowToContentValues(android.database.Cursor, android.content.ContentValues):void
        // invoke: com.vungle.warren.model.AdvertisementDBAdapter.fromContentValues(android.content.ContentValues):com.vungle.warren.model.Advertisement
        // invoke: android.database.Cursor.close():void
    }
    private findValidAdvertisementsForPlacementFromDB(java.lang.String, java.lang.String):java.util.List {
        // registers=13, insnsUnits=199, instructions=96, tries=0
        // const-string: " Searching for valid advertisement for placement with "
        // const-string: "event ID "
        // const-string: "advertisement"
        // const-string: "placement_id = ? AND "
        // const-string: "(state = ? OR "
        // const-string: "state = ?) AND "
        // const-string: "expire_time > ?"
        // const-string: " AND item_id = ?"
        // const-string: "state DESC"
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.persistence.Query
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: com.vungle.warren.model.AdvertisementDBAdapter
        // type-ref: java.util.ArrayList
        // type-ref: android.content.ContentValues
        // field-ref: com.vungle.warren.persistence.Repository->TAG:java.lang.String
        // field-ref: com.vungle.warren.persistence.Query->selection:java.lang.String
        // field-ref: com.vungle.warren.persistence.Query->args:java.lang.String[]
        // field-ref: com.vungle.warren.persistence.Query->orderBy:java.lang.String
        // field-ref: com.vungle.warren.persistence.Repository->dbHelper:com.vungle.warren.persistence.DatabaseHelper
        // field-ref: com.vungle.warren.persistence.Repository->adapters:java.util.Map
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.persistence.Query.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: java.lang.String.valueOf(long):java.lang.String
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.persistence.DatabaseHelper.query(com.vungle.warren.persistence.Query):android.database.Cursor
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.content.ContentValues.<init>():void
        // invoke: android.database.DatabaseUtils.cursorRowToContentValues(android.database.Cursor, android.content.ContentValues):void
        // invoke: com.vungle.warren.model.AdvertisementDBAdapter.fromContentValues(android.content.ContentValues):com.vungle.warren.model.Advertisement
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.close():void
    }
    private getAdsForPlacement(java.lang.String):java.util.List {
        // registers=6, insnsUnits=64, instructions=32, tries=0
        // const-string: "advertisement"
        // const-string: "item_id"
        // const-string: "placement_id=?"
        // type-ref: com.vungle.warren.persistence.Query
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.util.ArrayList
        // field-ref: com.vungle.warren.persistence.Query->columns:java.lang.String[]
        // field-ref: com.vungle.warren.persistence.Query->selection:java.lang.String
        // field-ref: com.vungle.warren.persistence.Query->args:java.lang.String[]
        // field-ref: com.vungle.warren.persistence.Repository->dbHelper:com.vungle.warren.persistence.DatabaseHelper
        // invoke: com.vungle.warren.persistence.Query.<init>(java.lang.String):void
        // invoke: com.vungle.warren.persistence.DatabaseHelper.query(com.vungle.warren.persistence.Query):android.database.Cursor
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.close():void
    }
    private loadAllAdAssetModels(java.lang.String):java.util.List {
        // registers=5, insnsUnits=32, instructions=17, tries=0
        // const-string: "adAsset"
        // const-string: "ad_identifier = ? "
        // type-ref: com.vungle.warren.persistence.Query
        // type-ref: java.lang.String[]
        // type-ref: com.vungle.warren.model.AdAsset
        // field-ref: com.vungle.warren.persistence.Query->selection:java.lang.String
        // field-ref: com.vungle.warren.persistence.Query->args:java.lang.String[]
        // field-ref: com.vungle.warren.persistence.Repository->dbHelper:com.vungle.warren.persistence.DatabaseHelper
        // invoke: com.vungle.warren.persistence.Query.<init>(java.lang.String):void
        // invoke: com.vungle.warren.persistence.DatabaseHelper.query(com.vungle.warren.persistence.Query):android.database.Cursor
        // invoke: com.vungle.warren.persistence.Repository.extractModels(java.lang.Class, android.database.Cursor):java.util.List
    }
    private loadAllModels(java.lang.Class):java.util.List {
        // registers=5, insnsUnits=33, instructions=17, tries=0
        // type-ref: com.vungle.warren.persistence.DBAdapter
        // type-ref: com.vungle.warren.persistence.Query
        // field-ref: com.vungle.warren.persistence.Repository->adapters:java.util.Map
        // field-ref: java.util.Collections->EMPTY_LIST:java.util.List
        // field-ref: com.vungle.warren.persistence.Repository->dbHelper:com.vungle.warren.persistence.DatabaseHelper
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.persistence.DBAdapter.tableName():java.lang.String
        // invoke: com.vungle.warren.persistence.Query.<init>(java.lang.String):void
        // invoke: com.vungle.warren.persistence.DatabaseHelper.query(com.vungle.warren.persistence.Query):android.database.Cursor
        // invoke: com.vungle.warren.persistence.Repository.extractModels(java.lang.Class, android.database.Cursor):java.util.List
    }
    private loadModel(java.lang.String, java.lang.Class):java.lang.Object {
        // registers=6, insnsUnits=70, instructions=36, tries=1
        // const-string: "item_id = ? "
        // type-ref: com.vungle.warren.persistence.DBAdapter
        // type-ref: com.vungle.warren.persistence.Query
        // type-ref: java.lang.String[]
        // type-ref: android.content.ContentValues
        // field-ref: com.vungle.warren.persistence.Repository->adapters:java.util.Map
        // field-ref: com.vungle.warren.persistence.Query->selection:java.lang.String
        // field-ref: com.vungle.warren.persistence.Query->args:java.lang.String[]
        // field-ref: com.vungle.warren.persistence.Repository->dbHelper:com.vungle.warren.persistence.DatabaseHelper
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.persistence.DBAdapter.tableName():java.lang.String
        // invoke: com.vungle.warren.persistence.Query.<init>(java.lang.String):void
        // invoke: com.vungle.warren.persistence.DatabaseHelper.query(com.vungle.warren.persistence.Query):android.database.Cursor
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.content.ContentValues.<init>():void
        // invoke: android.database.DatabaseUtils.cursorRowToContentValues(android.database.Cursor, android.content.ContentValues):void
        // invoke: com.vungle.warren.persistence.DBAdapter.fromContentValues(android.content.ContentValues):java.lang.Object
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
    private loadValidPlacementIds():java.util.List {
        // registers=5, insnsUnits=69, instructions=34, tries=1
        // const-string: "placement"
        // const-string: "is_valid = ?"
        // const-string: "1"
        // const-string: "item_id"
        // type-ref: com.vungle.warren.persistence.Query
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.util.ArrayList
        // field-ref: com.vungle.warren.persistence.Query->selection:java.lang.String
        // field-ref: com.vungle.warren.persistence.Query->args:java.lang.String[]
        // field-ref: com.vungle.warren.persistence.Query->columns:java.lang.String[]
        // field-ref: com.vungle.warren.persistence.Repository->dbHelper:com.vungle.warren.persistence.DatabaseHelper
        // invoke: com.vungle.warren.persistence.Query.<init>(java.lang.String):void
        // invoke: com.vungle.warren.persistence.DatabaseHelper.query(com.vungle.warren.persistence.Query):android.database.Cursor
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.close():void
        // invoke: android.database.Cursor.close():void
    }
    private runAndWait(java.util.concurrent.Callable):void {
        // registers=4, insnsUnits=50, instructions=26, tries=1
        // const-string: "InterruptedException "
        // const-string: "Exception during runAndWait"
        // type-ref: com.vungle.warren.persistence.DatabaseHelper$DBException
        // type-ref: com.vungle.warren.persistence.DatabaseHelper$DBException
        // field-ref: com.vungle.warren.persistence.Repository->ioExecutor:java.util.concurrent.ExecutorService
        // field-ref: com.vungle.warren.persistence.Repository->TAG:java.lang.String
        // field-ref: com.vungle.warren.persistence.Repository->TAG:java.lang.String
        // invoke: java.util.concurrent.ExecutorService.submit(java.util.concurrent.Callable):java.util.concurrent.Future
        // invoke: java.util.concurrent.Future.get():java.lang.Object
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
        // invoke: java.util.concurrent.ExecutionException.getCause():java.lang.Throwable
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.util.concurrent.ExecutionException.getCause():java.lang.Throwable
    }
    private saveModel(java.lang.Object):void {
        // registers=5, insnsUnits=27, instructions=14, tries=0
        // type-ref: com.vungle.warren.persistence.DBAdapter
        // field-ref: com.vungle.warren.persistence.Repository->adapters:java.util.Map
        // field-ref: com.vungle.warren.persistence.Repository->dbHelper:com.vungle.warren.persistence.DatabaseHelper
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.persistence.DBAdapter.toContentValues(java.lang.Object):android.content.ContentValues
        // invoke: com.vungle.warren.persistence.DBAdapter.tableName():java.lang.String
        // invoke: com.vungle.warren.persistence.DatabaseHelper.insertWithConflict(java.lang.String, android.content.ContentValues, int):long
    }
    public clearAllData():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.vungle.warren.persistence.Repository->dbHelper:com.vungle.warren.persistence.DatabaseHelper
        // field-ref: com.vungle.warren.persistence.Repository->designer:com.vungle.warren.persistence.Designer
        // invoke: com.vungle.warren.persistence.DatabaseHelper.dropDb():void
        // invoke: com.vungle.warren.persistence.Designer.clearCache():void
    }
    public close():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.persistence.Repository->dbHelper:com.vungle.warren.persistence.DatabaseHelper
        // invoke: com.vungle.warren.persistence.DatabaseHelper.close():void
    }
    public delete(java.lang.Object):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.vungle.warren.persistence.Repository$14
        // invoke: com.vungle.warren.persistence.Repository$14.<init>(com.vungle.warren.persistence.Repository, java.lang.Object):void
        // invoke: com.vungle.warren.persistence.Repository.runAndWait(java.util.concurrent.Callable):void
    }
    public deleteAdvertisement(java.lang.String):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.vungle.warren.persistence.Repository$15
        // invoke: com.vungle.warren.persistence.Repository$15.<init>(com.vungle.warren.persistence.Repository, java.lang.String):void
        // invoke: com.vungle.warren.persistence.Repository.runAndWait(java.util.concurrent.Callable):void
    }
    public findAdsForPlacement(java.lang.String):com.vungle.warren.persistence.FutureResult {
        // registers=5, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.vungle.warren.persistence.FutureResult
        // type-ref: com.vungle.warren.persistence.Repository$21
        // field-ref: com.vungle.warren.persistence.Repository->ioExecutor:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.persistence.Repository$21.<init>(com.vungle.warren.persistence.Repository, java.lang.String):void
        // invoke: java.util.concurrent.ExecutorService.submit(java.util.concurrent.Callable):java.util.concurrent.Future
        // invoke: com.vungle.warren.persistence.FutureResult.<init>(java.util.concurrent.Future):void
    }
    public findPotentiallyExpiredAd(java.lang.String, java.lang.String):com.vungle.warren.persistence.FutureResult {
        // registers=6, insnsUnits=47, instructions=20, tries=0
        // const-string: " Searching for valid advertisement for placement with "
        // const-string: "event ID "
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.persistence.FutureResult
        // type-ref: com.vungle.warren.persistence.Repository$7
        // field-ref: com.vungle.warren.persistence.Repository->TAG:java.lang.String
        // field-ref: com.vungle.warren.persistence.Repository->ioExecutor:java.util.concurrent.ExecutorService
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.persistence.Repository$7.<init>(com.vungle.warren.persistence.Repository, java.lang.String, java.lang.String):void
        // invoke: java.util.concurrent.ExecutorService.submit(java.util.concurrent.Callable):java.util.concurrent.Future
        // invoke: com.vungle.warren.persistence.FutureResult.<init>(java.util.concurrent.Future):void
    }
    public findValidAdvertisementForPlacement(java.lang.String, java.lang.String):com.vungle.warren.persistence.FutureResult {
        // registers=6, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.vungle.warren.persistence.FutureResult
        // type-ref: com.vungle.warren.persistence.Repository$6
        // field-ref: com.vungle.warren.persistence.Repository->ioExecutor:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.persistence.Repository$6.<init>(com.vungle.warren.persistence.Repository, java.lang.String, java.lang.String):void
        // invoke: java.util.concurrent.ExecutorService.submit(java.util.concurrent.Callable):java.util.concurrent.Future
        // invoke: com.vungle.warren.persistence.FutureResult.<init>(java.util.concurrent.Future):void
    }
    public findValidAdvertisementsForPlacement(java.lang.String, java.lang.String):com.vungle.warren.persistence.FutureResult {
        // registers=6, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.vungle.warren.persistence.FutureResult
        // type-ref: com.vungle.warren.persistence.Repository$8
        // field-ref: com.vungle.warren.persistence.Repository->ioExecutor:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.persistence.Repository$8.<init>(com.vungle.warren.persistence.Repository, java.lang.String, java.lang.String):void
        // invoke: java.util.concurrent.ExecutorService.submit(java.util.concurrent.Callable):java.util.concurrent.Future
        // invoke: com.vungle.warren.persistence.FutureResult.<init>(java.util.concurrent.Future):void
    }
    public getAdsByCampaign(java.lang.String):java.util.List {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: com.vungle.warren.persistence.Repository.getAdsByCampaign(java.util.Collection):java.util.List
    }
    public getAdsByCampaign(java.util.Collection):java.util.List {
        // registers=6, insnsUnits=52, instructions=25, tries=0
        // type-ref: java.util.HashSet
        // type-ref: java.util.HashSet
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: java.util.ArrayList
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
        // invoke: java.util.HashSet.<init>():void
        // invoke: com.vungle.warren.persistence.Repository.loadAllModels(java.lang.Class):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.model.Advertisement.getCampaignId():java.lang.String
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.util.Collection.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public getAdsByCreative(java.lang.String):java.util.List {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: java.util.Collections.singletonList(java.lang.Object):java.util.List
        // invoke: com.vungle.warren.persistence.Repository.getAdsByCreative(java.util.Collection):java.util.List
    }
    public getAdsByCreative(java.util.Collection):java.util.List {
        // registers=6, insnsUnits=52, instructions=25, tries=0
        // type-ref: java.util.HashSet
        // type-ref: java.util.HashSet
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: java.util.ArrayList
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
        // invoke: java.util.HashSet.<init>():void
        // invoke: com.vungle.warren.persistence.Repository.loadAllModels(java.lang.Class):java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.model.Advertisement.getCreativeId():java.lang.String
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: java.util.Collection.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
    }
    public getAdvertisementAssetDirectory(java.lang.String):com.vungle.warren.persistence.FutureResult {
        // registers=5, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.vungle.warren.persistence.FutureResult
        // type-ref: com.vungle.warren.persistence.Repository$17
        // field-ref: com.vungle.warren.persistence.Repository->ioExecutor:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.persistence.Repository$17.<init>(com.vungle.warren.persistence.Repository, java.lang.String):void
        // invoke: java.util.concurrent.ExecutorService.submit(java.util.concurrent.Callable):java.util.concurrent.Future
        // invoke: com.vungle.warren.persistence.FutureResult.<init>(java.util.concurrent.Future):void
    }
    public getAvailableBidTokens(int, int):com.vungle.warren.persistence.FutureResult {
        // registers=6, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.vungle.warren.persistence.FutureResult
        // type-ref: com.vungle.warren.persistence.Repository$19
        // field-ref: com.vungle.warren.persistence.Repository->ioExecutor:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.persistence.Repository$19.<init>(com.vungle.warren.persistence.Repository, int, int):void
        // invoke: java.util.concurrent.ExecutorService.submit(java.util.concurrent.Callable):java.util.concurrent.Future
        // invoke: com.vungle.warren.persistence.FutureResult.<init>(java.util.concurrent.Future):void
    }
    public getPlacementIdByAd(com.vungle.warren.model.Advertisement):java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.model.Advertisement.getPlacementId():java.lang.String
    }
    public getUnProcessedBusts():java.util.List {
        // registers=9, insnsUnits=42, instructions=21, tries=0
        // type-ref: com.vungle.warren.model.CacheBust
        // type-ref: java.util.ArrayList
        // type-ref: com.vungle.warren.model.CacheBust
        // invoke: com.vungle.warren.persistence.Repository.loadAllModels(java.lang.Class):java.util.List
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.vungle.warren.model.CacheBust.getTimestampProcessed():long
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public getValidPlacementIds():com.vungle.warren.persistence.FutureResult {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.vungle.warren.persistence.FutureResult
        // type-ref: com.vungle.warren.persistence.Repository$18
        // field-ref: com.vungle.warren.persistence.Repository->ioExecutor:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.persistence.Repository$18.<init>(com.vungle.warren.persistence.Repository):void
        // invoke: java.util.concurrent.ExecutorService.submit(java.util.concurrent.Callable):java.util.concurrent.Future
        // invoke: com.vungle.warren.persistence.FutureResult.<init>(java.util.concurrent.Future):void
    }
    public getVisionAggregationData(long, int, java.lang.String):com.vungle.warren.persistence.FutureResult {
        // registers=14, insnsUnits=22, instructions=13, tries=0
        // type-ref: com.vungle.warren.persistence.FutureResult
        // type-ref: com.vungle.warren.persistence.Repository$25
        // field-ref: com.vungle.warren.persistence.Repository->ioExecutor:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.persistence.Repository$25.<init>(com.vungle.warren.persistence.Repository, java.lang.String, int, long):void
        // invoke: java.util.concurrent.ExecutorService.submit(java.util.concurrent.Callable):java.util.concurrent.Future
        // invoke: com.vungle.warren.persistence.FutureResult.<init>(java.util.concurrent.Future):void
    }
    public getVisionAggregationInfo(long):com.vungle.warren.persistence.FutureResult {
        // registers=6, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.vungle.warren.persistence.FutureResult
        // type-ref: com.vungle.warren.persistence.Repository$24
        // field-ref: com.vungle.warren.persistence.Repository->ioExecutor:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.persistence.Repository$24.<init>(com.vungle.warren.persistence.Repository, long):void
        // invoke: java.util.concurrent.ExecutorService.submit(java.util.concurrent.Callable):java.util.concurrent.Future
        // invoke: com.vungle.warren.persistence.FutureResult.<init>(java.util.concurrent.Future):void
    }
    public init():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.vungle.warren.persistence.Repository$1
        // invoke: com.vungle.warren.persistence.Repository$1.<init>(com.vungle.warren.persistence.Repository):void
        // invoke: com.vungle.warren.persistence.Repository.runAndWait(java.util.concurrent.Callable):void
    }
    public load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult {
        // registers=6, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.vungle.warren.persistence.FutureResult
        // type-ref: com.vungle.warren.persistence.Repository$2
        // field-ref: com.vungle.warren.persistence.Repository->ioExecutor:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.persistence.Repository$2.<init>(com.vungle.warren.persistence.Repository, java.lang.String, java.lang.Class):void
        // invoke: java.util.concurrent.ExecutorService.submit(java.util.concurrent.Callable):java.util.concurrent.Future
        // invoke: com.vungle.warren.persistence.FutureResult.<init>(java.util.concurrent.Future):void
    }
    public load(java.lang.String, java.lang.Class, com.vungle.warren.persistence.Repository$LoadCallback):void {
        // registers=6, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.vungle.warren.persistence.Repository$3
        // field-ref: com.vungle.warren.persistence.Repository->ioExecutor:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.persistence.Repository$3.<init>(com.vungle.warren.persistence.Repository, java.lang.String, java.lang.Class, com.vungle.warren.persistence.Repository$LoadCallback):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    public loadAll(java.lang.Class):com.vungle.warren.persistence.FutureResult {
        // registers=5, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.vungle.warren.persistence.FutureResult
        // type-ref: com.vungle.warren.persistence.Repository$9
        // field-ref: com.vungle.warren.persistence.Repository->ioExecutor:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.persistence.Repository$9.<init>(com.vungle.warren.persistence.Repository, java.lang.Class):void
        // invoke: java.util.concurrent.ExecutorService.submit(java.util.concurrent.Callable):java.util.concurrent.Future
        // invoke: com.vungle.warren.persistence.FutureResult.<init>(java.util.concurrent.Future):void
    }
    public loadAllAdAssets(java.lang.String):com.vungle.warren.persistence.FutureResult {
        // registers=5, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.vungle.warren.persistence.FutureResult
        // type-ref: com.vungle.warren.persistence.Repository$13
        // field-ref: com.vungle.warren.persistence.Repository->ioExecutor:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.persistence.Repository$13.<init>(com.vungle.warren.persistence.Repository, java.lang.String):void
        // invoke: java.util.concurrent.ExecutorService.submit(java.util.concurrent.Callable):java.util.concurrent.Future
        // invoke: com.vungle.warren.persistence.FutureResult.<init>(java.util.concurrent.Future):void
    }
    public loadAllReportToSend():com.vungle.warren.persistence.FutureResult {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.vungle.warren.persistence.FutureResult
        // type-ref: com.vungle.warren.persistence.Repository$10
        // field-ref: com.vungle.warren.persistence.Repository->ioExecutor:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.persistence.Repository$10.<init>(com.vungle.warren.persistence.Repository):void
        // invoke: java.util.concurrent.ExecutorService.submit(java.util.concurrent.Callable):java.util.concurrent.Future
        // invoke: com.vungle.warren.persistence.FutureResult.<init>(java.util.concurrent.Future):void
    }
    public loadReadyOrFailedReportToSend():com.vungle.warren.persistence.FutureResult {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.vungle.warren.persistence.FutureResult
        // type-ref: com.vungle.warren.persistence.Repository$11
        // field-ref: com.vungle.warren.persistence.Repository->ioExecutor:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.persistence.Repository$11.<init>(com.vungle.warren.persistence.Repository):void
        // invoke: java.util.concurrent.ExecutorService.submit(java.util.concurrent.Callable):java.util.concurrent.Future
        // invoke: com.vungle.warren.persistence.FutureResult.<init>(java.util.concurrent.Future):void
    }
    public loadValidPlacements():com.vungle.warren.persistence.FutureResult {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // type-ref: com.vungle.warren.persistence.FutureResult
        // type-ref: com.vungle.warren.persistence.Repository$16
        // field-ref: com.vungle.warren.persistence.Repository->ioExecutor:java.util.concurrent.ExecutorService
        // invoke: com.vungle.warren.persistence.Repository$16.<init>(com.vungle.warren.persistence.Repository):void
        // invoke: java.util.concurrent.ExecutorService.submit(java.util.concurrent.Callable):java.util.concurrent.Future
        // invoke: com.vungle.warren.persistence.FutureResult.<init>(java.util.concurrent.Future):void
    }
    public save(java.lang.Object):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.vungle.warren.persistence.Repository$4
        // invoke: com.vungle.warren.persistence.Repository$4.<init>(com.vungle.warren.persistence.Repository, java.lang.Object):void
        // invoke: com.vungle.warren.persistence.Repository.runAndWait(java.util.concurrent.Callable):void
    }
    public save(java.lang.Object, com.vungle.warren.persistence.Repository$SaveCallback):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object, com.vungle.warren.persistence.Repository$SaveCallback, boolean):void
    }
    public save(java.lang.Object, com.vungle.warren.persistence.Repository$SaveCallback, boolean):void {
        // registers=6, insnsUnits=42, instructions=21, tries=1
        // const-string: "Error on execution during saving"
        // const-string: "InterruptedException "
        // type-ref: com.vungle.warren.persistence.Repository$5
        // field-ref: com.vungle.warren.persistence.Repository->ioExecutor:java.util.concurrent.ExecutorService
        // field-ref: com.vungle.warren.persistence.Repository->TAG:java.lang.String
        // field-ref: com.vungle.warren.persistence.Repository->TAG:java.lang.String
        // invoke: com.vungle.warren.persistence.Repository$5.<init>(com.vungle.warren.persistence.Repository, java.lang.Object, com.vungle.warren.persistence.Repository$SaveCallback):void
        // invoke: java.util.concurrent.ExecutorService.submit(java.lang.Runnable):java.util.concurrent.Future
        // invoke: java.util.concurrent.Future.get():java.lang.Object
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.Thread.currentThread():java.lang.Thread
        // invoke: java.lang.Thread.interrupt():void
    }
    public saveAndApplyState(com.vungle.warren.model.Advertisement, java.lang.String, int):void {
        // registers=5, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.vungle.warren.persistence.Repository$22
        // invoke: com.vungle.warren.persistence.Repository$22.<init>(com.vungle.warren.persistence.Repository, int, com.vungle.warren.model.Advertisement, java.lang.String):void
        // invoke: com.vungle.warren.persistence.Repository.runAndWait(java.util.concurrent.Callable):void
    }
    public setMockDBHelper(com.vungle.warren.persistence.DatabaseHelper):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.persistence.Repository->dbHelper:com.vungle.warren.persistence.DatabaseHelper
    }
    public setValidPlacements(java.util.List):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.vungle.warren.persistence.Repository$20
        // invoke: com.vungle.warren.persistence.Repository$20.<init>(com.vungle.warren.persistence.Repository, java.util.List):void
        // invoke: com.vungle.warren.persistence.Repository.runAndWait(java.util.concurrent.Callable):void
    }
    public trimVisionData(int):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.vungle.warren.persistence.Repository$23
        // invoke: com.vungle.warren.persistence.Repository$23.<init>(com.vungle.warren.persistence.Repository, int):void
        // invoke: com.vungle.warren.persistence.Repository.runAndWait(java.util.concurrent.Callable):void
    }
    public updateAndSaveReportState(java.lang.String, java.lang.String, int, int):void {
        // registers=12, insnsUnits=15, instructions=10, tries=0
        // type-ref: com.vungle.warren.persistence.Repository$12
        // invoke: com.vungle.warren.persistence.Repository$12.<init>(com.vungle.warren.persistence.Repository, int, java.lang.String, int, java.lang.String):void
        // invoke: com.vungle.warren.persistence.Repository.runAndWait(java.util.concurrent.Callable):void
    }
}
