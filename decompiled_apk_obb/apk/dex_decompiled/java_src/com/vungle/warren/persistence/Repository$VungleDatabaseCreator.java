package com.vungle.warren.persistence;
// SourceFile: Repository.java from classes2.dex
class Repository$VungleDatabaseCreator implements com.vungle.warren.persistence.DatabaseHelper$DatabaseFactory {
    private final android.content.Context context;

    public <init>(android.content.Context):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.persistence.Repository$VungleDatabaseCreator->context:android.content.Context
        // invoke: java.lang.Object.<init>():void
    }
    private deleteDatabase(java.lang.String):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.vungle.warren.persistence.Repository$VungleDatabaseCreator->context:android.content.Context
        // invoke: android.content.Context.deleteDatabase(java.lang.String):boolean
    }
    private dropOldFilesData():void {
        // registers=6, insnsUnits=133, instructions=65, tries=3
        // const-string: "vungle"
        // const-string: "mounted"
        // const-string: "IOException "
        // const-string: ".vungle"
        // const-string: "downloads_vungle"
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // field-ref: com.vungle.warren.persistence.Repository$VungleDatabaseCreator->context:android.content.Context
        // field-ref: com.vungle.warren.persistence.Repository$VungleDatabaseCreator->context:android.content.Context
        // field-ref: com.vungle.warren.persistence.Repository$VungleDatabaseCreator->context:android.content.Context
        // field-ref: java.io.File->separator:java.lang.String
        // invoke: com.vungle.warren.persistence.Repository$VungleDatabaseCreator.deleteDatabase(java.lang.String):void
        // invoke: android.content.Context.getExternalFilesDir(java.lang.String):java.io.File
        // invoke: android.os.Environment.getExternalStorageState():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: com.vungle.warren.utility.FileUtility.delete(java.io.File):void
        // invoke: com.vungle.warren.persistence.Repository.access$1300():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.content.Context.getFilesDir():java.io.File
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: com.vungle.warren.utility.FileUtility.delete(java.io.File):void
        // invoke: com.vungle.warren.persistence.Repository.access$1300():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: android.content.Context.getCacheDir():java.io.File
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.vungle.warren.utility.FileUtility.delete(java.io.File):void
        // invoke: com.vungle.warren.persistence.Repository.access$1300():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public create(android.database.sqlite.SQLiteDatabase):void {
        // registers=3, insnsUnits=44, instructions=18, tries=0
        // const-string: "CREATE TABLE IF NOT EXISTS advertisement(_id INTEGER PRIMARY KEY AUTOINCREMENT,  item_id TEXT UNIQUE, ad_config TEXT,ad_type INT, expire_time NUMERIC, delay NUMERIC, show_close_delay INT, show_close_incentivized INT, countdown INT, video_height INT, video_width INT, cta_overlay_enabled SHORT, cta_click_area NUMERIC, retry_count INT, requires_non_market_install SHORT, app_id TEXT, campaign TEXT, video_url TEXT, md5 TEXT, postroll_bundle_url TEXT, cta_destination_url TEXT, cta_url TEXT, ad_token TEXT, video_identifier TEXT, template_url TEXT, TEMPLATE_ID TEXT, TEMPLATE_TYPE TEXT, ad_market_id TEXT,bid_token TEXT,  checkpoints TEXT, template_settings TEXT, mraid_files TEXT, cacheable_assets TEXT, state INT, placement_id TEXT, tt_download NUMERIC,asset_download_timestamp NUMERIC,asset_download_duration NUMERIC,ad_request_start_time NUMERIC,column_enable_om_sdk SHORT,column_om_sdk_extra_vast TEXT,column_request_timestamp NUMERIC, dynamic_events_and_urls TEXT, column_assets_fully_downloaded SHORT)"
        // const-string: "CREATE TABLE IF NOT EXISTS placement(_id INTEGER PRIMARY KEY AUTOINCREMENT, item_id TEXT UNIQUE, incentivized SHORT, auto_cached SHORT, is_valid SHORT, wakeup_time NUMERIC, header_bidding SHORT, refresh_duration NUMERIC, supported_template_types NUMERIC, ad_size TEXT, autocache_priority NUMERIC, max_hb_cache NUMERIC, recommended_ad_size TEXT)"
        // const-string: "CREATE TABLE IF NOT EXISTS cookie(_id INTEGER PRIMARY KEY AUTOINCREMENT, item_id TEXT UNIQUE, bools TEXT, ints TEXT, longs TEXT, strings TEXT )"
        // const-string: "CREATE TABLE IF NOT EXISTS report(_id INTEGER PRIMARY KEY AUTOINCREMENT, item_id TEXT UNIQUE,appId TEXT, placementId TEXT, adToken TEXT, incentivized SHORT, header_bidding SHORT, adStartTime NUMERIC, url TEXT, ad_duration NUMERIC, tt_download NUMERIC, campaign TEXT, videoViewed NUMERIC, ad_type TEXT, template_id TEXT, was_CTAC_licked SHORT, clicked_through TEXT, errors TEXT, user_actions TEXT, user_id TEXT, ordinal INT, videoLength NUMERIC, status INT, ad_size TEXT, init_timestamp NUMERIC, asset_download_duration NUMERIC,play_remote_url SHORT )"
        // const-string: "CREATE TABLE IF NOT EXISTS adAsset ( _id INTEGER PRIMARY KEY AUTOINCREMENT, item_id TEXT UNIQUE, paren_id TEXT , ad_identifier TEXT NOT NULL, server_path TEXT, local_path TEXT NOT NULL, file_status SHORT, file_type SHORT, file_size INT, retry_count SHORT, retry_error SHORT, unique ( local_path, ad_identifier ));"
        // const-string: "CREATE TABLE IF NOT EXISTS vision_data(_id INTEGER PRIMARY KEY AUTOINCREMENT, timestamp NUMERIC, creative TEXT, campaign TEXT, advertiser TEXT )"
        // const-string: "CREATE TABLE IF NOT EXISTS analytic_url(_id INTEGER PRIMARY KEY AUTOINCREMENT,  item_id TEXT UNIQUE)"
        // const-string: "CREATE TABLE IF NOT EXISTS cache_bust(_id INTEGER PRIMARY KEY AUTOINCREMENT, item_id TEXT UNIQUE, id TEXT, time_window_end INTEGER, id_type INTEGER, event_ids TEXT, timestamp_processed INTEGER )"
        // invoke: com.vungle.warren.persistence.Repository$VungleDatabaseCreator.dropOldFilesData():void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
    }
    public deleteData(android.database.sqlite.SQLiteDatabase):void {
        // registers=3, insnsUnits=41, instructions=17, tries=0
        // const-string: "DROP TABLE IF EXISTS advertisement"
        // const-string: "DROP TABLE IF EXISTS cookie"
        // const-string: "DROP TABLE IF EXISTS placement"
        // const-string: "DROP TABLE IF EXISTS report"
        // const-string: "DROP TABLE IF EXISTS adAsset"
        // const-string: "DROP TABLE IF EXISTS vision_data"
        // const-string: "DROP TABLE IF EXISTS analytic_url"
        // const-string: "DROP TABLE IF EXISTS cache_bust"
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
    }
    public onDowngrade(android.database.sqlite.SQLiteDatabase, int, int):void {
        // registers=6, insnsUnits=91, instructions=44, tries=0
        // const-string: "SELECT * FROM sqlite_master WHERE type='table'"
        // const-string: "android_metadata"
        // const-string: "sqlite_"
        // const-string: "DROP TABLE IF EXISTS "
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.database.sqlite.SQLiteDatabase.rawQuery(java.lang.String, java.lang.String[]):android.database.Cursor
        // invoke: android.database.Cursor.moveToNext():boolean
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.database.Cursor.close():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: com.vungle.warren.persistence.Repository$VungleDatabaseCreator.create(android.database.sqlite.SQLiteDatabase):void
    }
    public onUpgrade(android.database.sqlite.SQLiteDatabase, int, int):void {
        // registers=4, insnsUnits=147, instructions=65, tries=0
        // const-string: "ALTER TABLE report ADD COLUMN status INTEGER DEFAULT 1"
        // const-string: "CREATE TABLE IF NOT EXISTS vision_data(_id INTEGER PRIMARY KEY AUTOINCREMENT, timestamp NUMERIC, creative TEXT, campaign TEXT, advertiser TEXT )"
        // const-string: "ALTER TABLE report ADD COLUMN ad_size TEXT "
        // const-string: "ALTER TABLE advertisement ADD COLUMN tt_download NUMERIC DEFAULT -1"
        // const-string: "ALTER TABLE placement ADD COLUMN ad_size TEXT "
        // const-string: "ALTER TABLE placement ADD COLUMN refresh_duration NUMERIC DEFAULT 0"
        // const-string: "ALTER TABLE placement ADD COLUMN supported_template_types NUMERIC DEFAULT 0"
        // const-string: "ALTER TABLE placement ADD COLUMN header_bidding SHORT "
        // const-string: "ALTER TABLE report ADD COLUMN header_bidding SHORT "
        // const-string: "ALTER TABLE placement ADD COLUMN autocache_priority NUMERIC DEFAULT 2147483647"
        // const-string: "ALTER TABLE advertisement ADD COLUMN asset_download_timestamp NUMERIC DEFAULT 0"
        // const-string: "ALTER TABLE advertisement ADD COLUMN asset_download_duration NUMERIC DEFAULT 0"
        // const-string: "ALTER TABLE advertisement ADD COLUMN ad_request_start_time NUMERIC DEFAULT 0"
        // const-string: "ALTER TABLE report ADD COLUMN init_timestamp NUMERIC DEFAULT 0"
        // const-string: "ALTER TABLE report ADD COLUMN asset_download_duration NUMERIC DEFAULT 0"
        // const-string: "ALTER TABLE advertisement ADD COLUMN column_enable_om_sdk NUMERIC DEFAULT 0"
        // const-string: "ALTER TABLE advertisement ADD COLUMN column_om_sdk_extra_vast TEXT "
        // const-string: "CREATE TABLE IF NOT EXISTS analytic_url(_id INTEGER PRIMARY KEY AUTOINCREMENT,  item_id TEXT UNIQUE)"
        // const-string: "CREATE TABLE IF NOT EXISTS cache_bust(_id INTEGER PRIMARY KEY AUTOINCREMENT, item_id TEXT UNIQUE, id TEXT, time_window_end INTEGER, id_type INTEGER, event_ids TEXT, timestamp_processed INTEGER )"
        // const-string: "ALTER TABLE advertisement ADD COLUMN column_request_timestamp NUMERIC DEFAULT 0"
        // const-string: "ALTER TABLE placement ADD COLUMN max_hb_cache NUMERIC DEFAULT 0"
        // const-string: "ALTER TABLE placement ADD COLUMN recommended_ad_size TEXT "
        // const-string: "ALTER TABLE report ADD COLUMN play_remote_url SHORT DEFAULT 0"
        // const-string: "ALTER TABLE advertisement ADD COLUMN column_assets_fully_downloaded SHORT DEFAULT 0"
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
        // invoke: android.database.sqlite.SQLiteDatabase.execSQL(java.lang.String):void
    }
}
