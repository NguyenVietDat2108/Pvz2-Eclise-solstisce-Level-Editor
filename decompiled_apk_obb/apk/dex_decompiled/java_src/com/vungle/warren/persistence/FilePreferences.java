package com.vungle.warren.persistence;
// SourceFile: FilePreferences.java from classes2.dex
public class FilePreferences {
    static final java.lang.String FILENAME;
    static final java.lang.String OLD_SHARED_PREFS;
    private final java.io.File file;
    private final java.util.concurrent.Executor ioExecutor;
    private final android.content.SharedPreferences preferences;
    private final java.util.HashSet sharedPrefValues;
    private final java.util.concurrent.ConcurrentHashMap values;

    public <init>(android.content.Context, java.util.concurrent.Executor):void {
        // registers=7, insnsUnits=86, instructions=40, tries=0
        // const-string: "vungle_settings"
        // const-string: "FilePreferences"
        // const-string: "Can't move old FilePreferences"
        // const-string: "com.vungle.sdk"
        // type-ref: java.util.concurrent.ConcurrentHashMap
        // type-ref: java.util.HashSet
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // field-ref: com.vungle.warren.persistence.FilePreferences->values:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.vungle.warren.persistence.FilePreferences->sharedPrefValues:java.util.HashSet
        // field-ref: com.vungle.warren.persistence.FilePreferences->ioExecutor:java.util.concurrent.Executor
        // field-ref: com.vungle.warren.persistence.FilePreferences->file:java.io.File
        // field-ref: com.vungle.warren.persistence.FilePreferences->preferences:android.content.SharedPreferences
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.ConcurrentHashMap.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: android.content.Context.getNoBackupFilesDir():java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: android.content.Context.getFilesDir():java.io.File
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.exists():boolean
        // invoke: java.io.File.renameTo(java.io.File):boolean
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.utility.FileUtility.readSerializable(java.io.File):java.lang.Object
        // invoke: java.util.concurrent.ConcurrentHashMap.putAll(java.util.Map):void
        // invoke: android.content.Context.getSharedPreferences(java.lang.String, int):android.content.SharedPreferences
        // invoke: com.vungle.warren.persistence.FilePreferences.migrateFromSharedPrefs():void
    }
    static access$000(com.vungle.warren.persistence.FilePreferences):java.io.File {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.vungle.warren.persistence.FilePreferences->file:java.io.File
    }
    private migrateFromSharedPrefs():void {
        // registers=5, insnsUnits=119, instructions=59, tries=0
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.String
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Integer
        // type-ref: java.lang.String
        // type-ref: java.lang.Integer
        // type-ref: java.util.HashSet
        // type-ref: java.lang.String
        // type-ref: java.util.HashSet
        // field-ref: com.vungle.warren.persistence.FilePreferences->preferences:android.content.SharedPreferences
        // field-ref: com.vungle.warren.persistence.FilePreferences->preferences:android.content.SharedPreferences
        // invoke: android.content.SharedPreferences.getAll():java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.vungle.warren.persistence.FilePreferences.put(java.lang.String, boolean):com.vungle.warren.persistence.FilePreferences
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.vungle.warren.persistence.FilePreferences.put(java.lang.String, java.lang.String):com.vungle.warren.persistence.FilePreferences
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.vungle.warren.persistence.FilePreferences.put(java.lang.String, int):com.vungle.warren.persistence.FilePreferences
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: com.vungle.warren.persistence.FilePreferences.put(java.lang.String, java.util.HashSet):com.vungle.warren.persistence.FilePreferences
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.clear():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
        // invoke: com.vungle.warren.persistence.FilePreferences.apply():void
    }
    public addSharedPrefsKey(java.lang.String[]):com.vungle.warren.persistence.FilePreferences {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.vungle.warren.persistence.FilePreferences->sharedPrefValues:java.util.HashSet
        // invoke: java.util.Arrays.asList(java.lang.Object[]):java.util.List
        // invoke: java.util.HashSet.addAll(java.util.Collection):boolean
    }
    public apply():void {
        // registers=4, insnsUnits=18, instructions=8, tries=0
        // type-ref: java.util.HashMap
        // type-ref: com.vungle.warren.persistence.FilePreferences$1
        // field-ref: com.vungle.warren.persistence.FilePreferences->values:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.vungle.warren.persistence.FilePreferences->ioExecutor:java.util.concurrent.Executor
        // invoke: java.util.HashMap.<init>(java.util.Map):void
        // invoke: com.vungle.warren.persistence.FilePreferences$1.<init>(com.vungle.warren.persistence.FilePreferences, java.io.Serializable):void
        // invoke: java.util.concurrent.Executor.execute(java.lang.Runnable):void
    }
    public getBoolean(java.lang.String, boolean):boolean {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // field-ref: com.vungle.warren.persistence.FilePreferences->values:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public getInt(java.lang.String, int):int {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // field-ref: com.vungle.warren.persistence.FilePreferences->values:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
    }
    public getString(java.lang.String, java.lang.String):java.lang.String {
        // registers=4, insnsUnits=14, instructions=8, tries=0
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: com.vungle.warren.persistence.FilePreferences->values:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
    }
    public getStringSet(java.lang.String, java.util.HashSet):java.util.HashSet {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // type-ref: java.util.HashSet
        // type-ref: java.util.HashSet
        // field-ref: com.vungle.warren.persistence.FilePreferences->values:java.util.concurrent.ConcurrentHashMap
        // invoke: java.util.concurrent.ConcurrentHashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.vungle.warren.utility.CollectionsConcurrencyUtil.getNewHashSet(java.util.HashSet):java.util.HashSet
    }
    public put(java.lang.String, int):com.vungle.warren.persistence.FilePreferences {
        // registers=5, insnsUnits=31, instructions=15, tries=0
        // field-ref: com.vungle.warren.persistence.FilePreferences->values:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.vungle.warren.persistence.FilePreferences->sharedPrefValues:java.util.HashSet
        // field-ref: com.vungle.warren.persistence.FilePreferences->preferences:android.content.SharedPreferences
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashSet.contains(java.lang.Object):boolean
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putInt(java.lang.String, int):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    public put(java.lang.String, java.lang.String):com.vungle.warren.persistence.FilePreferences {
        // registers=4, insnsUnits=27, instructions=13, tries=0
        // field-ref: com.vungle.warren.persistence.FilePreferences->values:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.vungle.warren.persistence.FilePreferences->sharedPrefValues:java.util.HashSet
        // field-ref: com.vungle.warren.persistence.FilePreferences->preferences:android.content.SharedPreferences
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashSet.contains(java.lang.Object):boolean
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putString(java.lang.String, java.lang.String):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    public put(java.lang.String, java.util.HashSet):com.vungle.warren.persistence.FilePreferences {
        // registers=5, insnsUnits=35, instructions=17, tries=0
        // field-ref: com.vungle.warren.persistence.FilePreferences->values:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.vungle.warren.persistence.FilePreferences->sharedPrefValues:java.util.HashSet
        // field-ref: com.vungle.warren.persistence.FilePreferences->preferences:android.content.SharedPreferences
        // invoke: com.vungle.warren.utility.CollectionsConcurrencyUtil.getNewHashSet(java.util.HashSet):java.util.HashSet
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashSet.contains(java.lang.Object):boolean
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: com.vungle.warren.utility.CollectionsConcurrencyUtil.getNewHashSet(java.util.HashSet):java.util.HashSet
        // invoke: android.content.SharedPreferences$Editor.putStringSet(java.lang.String, java.util.Set):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
    public put(java.lang.String, boolean):com.vungle.warren.persistence.FilePreferences {
        // registers=5, insnsUnits=31, instructions=15, tries=0
        // field-ref: com.vungle.warren.persistence.FilePreferences->values:java.util.concurrent.ConcurrentHashMap
        // field-ref: com.vungle.warren.persistence.FilePreferences->sharedPrefValues:java.util.HashSet
        // field-ref: com.vungle.warren.persistence.FilePreferences->preferences:android.content.SharedPreferences
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.concurrent.ConcurrentHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.HashSet.contains(java.lang.Object):boolean
        // invoke: android.content.SharedPreferences.edit():android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.putBoolean(java.lang.String, boolean):android.content.SharedPreferences$Editor
        // invoke: android.content.SharedPreferences$Editor.apply():void
    }
}
