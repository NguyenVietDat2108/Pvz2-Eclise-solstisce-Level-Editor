package androidx.appcompat.widget;
// SourceFile: ActivityChooserModel.java from classes.dex
class ActivityChooserModel extends android.database.DataSetObservable {
    static final java.lang.String ATTRIBUTE_ACTIVITY;
    static final java.lang.String ATTRIBUTE_TIME;
    static final java.lang.String ATTRIBUTE_WEIGHT;
    static final boolean DEBUG;
    private static final int DEFAULT_ACTIVITY_INFLATION;
    private static final float DEFAULT_HISTORICAL_RECORD_WEIGHT;
    public static final java.lang.String DEFAULT_HISTORY_FILE_NAME;
    public static final int DEFAULT_HISTORY_MAX_LENGTH;
    private static final java.lang.String HISTORY_FILE_EXTENSION;
    private static final int INVALID_INDEX;
    static final java.lang.String LOG_TAG;
    static final java.lang.String TAG_HISTORICAL_RECORD;
    static final java.lang.String TAG_HISTORICAL_RECORDS;
    private static final java.util.Map sDataModelRegistry;
    private static final java.lang.Object sRegistryLock;
    private final java.util.List mActivities;
    private androidx.appcompat.widget.ActivityChooserModel$OnChooseActivityListener mActivityChoserModelPolicy;
    private androidx.appcompat.widget.ActivityChooserModel$ActivitySorter mActivitySorter;
    boolean mCanReadHistoricalData;
    final android.content.Context mContext;
    private final java.util.List mHistoricalRecords;
    private boolean mHistoricalRecordsChanged;
    final java.lang.String mHistoryFileName;
    private int mHistoryMaxSize;
    private final java.lang.Object mInstanceLock;
    private android.content.Intent mIntent;
    private boolean mReadShareHistoryCalled;
    private boolean mReloadActivities;

    static <clinit>():void {
        // registers=1, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.lang.Object
        // type-ref: java.util.HashMap
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->sRegistryLock:java.lang.Object
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->sDataModelRegistry:java.util.Map
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
    }
    private <init>(android.content.Context, java.lang.String):void {
        // registers=5, insnsUnits=86, instructions=41, tries=0
        // const-string: ".xml"
        // type-ref: java.lang.Object
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: androidx.appcompat.widget.ActivityChooserModel$DefaultSorter
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mInstanceLock:java.lang.Object
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mActivities:java.util.List
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mHistoricalRecords:java.util.List
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mActivitySorter:androidx.appcompat.widget.ActivityChooserModel$ActivitySorter
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mHistoryMaxSize:int
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mCanReadHistoricalData:boolean
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mReadShareHistoryCalled:boolean
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mHistoricalRecordsChanged:boolean
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mReloadActivities:boolean
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mContext:android.content.Context
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mHistoryFileName:java.lang.String
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mHistoryFileName:java.lang.String
        // invoke: android.database.DataSetObservable.<init>():void
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.appcompat.widget.ActivityChooserModel$DefaultSorter.<init>():void
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.String.endsWith(java.lang.String):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    private addHistoricalRecord(androidx.appcompat.widget.ActivityChooserModel$HistoricalRecord):boolean {
        // registers=3, insnsUnits=24, instructions=11, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mHistoricalRecords:java.util.List
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mHistoricalRecordsChanged:boolean
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: androidx.appcompat.widget.ActivityChooserModel.pruneExcessiveHistoricalRecordsIfNeeded():void
        // invoke: androidx.appcompat.widget.ActivityChooserModel.persistHistoricalDataIfNeeded():void
        // invoke: androidx.appcompat.widget.ActivityChooserModel.sortActivitiesIfNeeded():boolean
        // invoke: androidx.appcompat.widget.ActivityChooserModel.notifyChanged():void
    }
    private ensureConsistentState():void {
        // registers=3, insnsUnits=21, instructions=10, tries=0
        // invoke: androidx.appcompat.widget.ActivityChooserModel.loadActivitiesIfNeeded():boolean
        // invoke: androidx.appcompat.widget.ActivityChooserModel.readHistoricalDataIfNeeded():boolean
        // invoke: androidx.appcompat.widget.ActivityChooserModel.pruneExcessiveHistoricalRecordsIfNeeded():void
        // invoke: androidx.appcompat.widget.ActivityChooserModel.sortActivitiesIfNeeded():boolean
        // invoke: androidx.appcompat.widget.ActivityChooserModel.notifyChanged():void
    }
    public static get(android.content.Context, java.lang.String):androidx.appcompat.widget.ActivityChooserModel {
        // registers=5, insnsUnits=26, instructions=15, tries=1
        // type-ref: androidx.appcompat.widget.ActivityChooserModel
        // type-ref: androidx.appcompat.widget.ActivityChooserModel
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->sRegistryLock:java.lang.Object
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->sDataModelRegistry:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: androidx.appcompat.widget.ActivityChooserModel.<init>(android.content.Context, java.lang.String):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private loadActivitiesIfNeeded():boolean {
        // registers=7, insnsUnits=56, instructions=29, tries=0
        // type-ref: android.content.pm.ResolveInfo
        // type-ref: androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mReloadActivities:boolean
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mIntent:android.content.Intent
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mReloadActivities:boolean
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mActivities:java.util.List
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mContext:android.content.Context
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mIntent:android.content.Intent
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mActivities:java.util.List
        // invoke: java.util.List.clear():void
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.queryIntentActivities(android.content.Intent, int):java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo.<init>(android.content.pm.ResolveInfo):void
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    private persistHistoricalDataIfNeeded():void {
        // registers=7, insnsUnits=56, instructions=29, tries=0
        // const-string: "No preceding call to #readHistoricalData"
        // type-ref: androidx.appcompat.widget.ActivityChooserModel$PersistHistoryAsyncTask
        // type-ref: java.lang.Object[]
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mReadShareHistoryCalled:boolean
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mHistoricalRecordsChanged:boolean
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mHistoricalRecordsChanged:boolean
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mHistoryFileName:java.lang.String
        // field-ref: android.os.AsyncTask->THREAD_POOL_EXECUTOR:java.util.concurrent.Executor
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mHistoricalRecords:java.util.List
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mHistoryFileName:java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.appcompat.widget.ActivityChooserModel$PersistHistoryAsyncTask.<init>(androidx.appcompat.widget.ActivityChooserModel):void
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: androidx.appcompat.widget.ActivityChooserModel$PersistHistoryAsyncTask.executeOnExecutor(java.util.concurrent.Executor, java.lang.Object[]):android.os.AsyncTask
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private pruneExcessiveHistoricalRecordsIfNeeded():void {
        // registers=5, insnsUnits=31, instructions=19, tries=0
        // type-ref: androidx.appcompat.widget.ActivityChooserModel$HistoricalRecord
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mHistoricalRecords:java.util.List
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mHistoryMaxSize:int
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mHistoricalRecordsChanged:boolean
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mHistoricalRecords:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.remove(int):java.lang.Object
    }
    private readHistoricalDataIfNeeded():boolean {
        // registers=3, insnsUnits=27, instructions=15, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mCanReadHistoricalData:boolean
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mHistoricalRecordsChanged:boolean
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mHistoryFileName:java.lang.String
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mCanReadHistoricalData:boolean
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mReadShareHistoryCalled:boolean
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.appcompat.widget.ActivityChooserModel.readHistoricalDataImpl():void
    }
    private readHistoricalDataImpl():void {
        // registers=11, insnsUnits=195, instructions=99, tries=6
        // const-string: "Error reading historical recrod file: "
        // const-string: "UTF-8"
        // const-string: "historical-records"
        // const-string: "historical-record"
        // const-string: "activity"
        // const-string: "time"
        // const-string: "weight"
        // const-string: "Share records file not well-formed."
        // const-string: "Share records file does not start with historical-records tag."
        // type-ref: androidx.appcompat.widget.ActivityChooserModel$HistoricalRecord
        // type-ref: org.xmlpull.v1.XmlPullParserException
        // type-ref: org.xmlpull.v1.XmlPullParserException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mContext:android.content.Context
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mHistoryFileName:java.lang.String
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mHistoricalRecords:java.util.List
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->LOG_TAG:java.lang.String
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mHistoryFileName:java.lang.String
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->LOG_TAG:java.lang.String
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mHistoryFileName:java.lang.String
        // invoke: android.content.Context.openFileInput(java.lang.String):java.io.FileInputStream
        // invoke: android.util.Xml.newPullParser():org.xmlpull.v1.XmlPullParser
        // invoke: org.xmlpull.v1.XmlPullParser.setInput(java.io.InputStream, java.lang.String):void
        // invoke: org.xmlpull.v1.XmlPullParser.next():int
        // invoke: org.xmlpull.v1.XmlPullParser.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.List.clear():void
        // invoke: org.xmlpull.v1.XmlPullParser.next():int
        // invoke: java.io.FileInputStream.close():void
        // invoke: org.xmlpull.v1.XmlPullParser.getName():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: org.xmlpull.v1.XmlPullParser.getAttributeValue(java.lang.String, java.lang.String):java.lang.String
        // invoke: org.xmlpull.v1.XmlPullParser.getAttributeValue(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.Long.parseLong(java.lang.String):long
        // invoke: org.xmlpull.v1.XmlPullParser.getAttributeValue(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.Float.parseFloat(java.lang.String):float
        // invoke: androidx.appcompat.widget.ActivityChooserModel$HistoricalRecord.<init>(java.lang.String, long, float):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: org.xmlpull.v1.XmlPullParserException.<init>(java.lang.String):void
        // invoke: org.xmlpull.v1.XmlPullParserException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.io.FileInputStream.close():void
    }
    private sortActivitiesIfNeeded():boolean {
        // registers=5, insnsUnits=43, instructions=23, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mActivitySorter:androidx.appcompat.widget.ActivityChooserModel$ActivitySorter
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mIntent:android.content.Intent
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mActivities:java.util.List
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mHistoricalRecords:java.util.List
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mActivitySorter:androidx.appcompat.widget.ActivityChooserModel$ActivitySorter
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mIntent:android.content.Intent
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mActivities:java.util.List
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mHistoricalRecords:java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
        // invoke: androidx.appcompat.widget.ActivityChooserModel$ActivitySorter.sort(android.content.Intent, java.util.List, java.util.List):void
    }
    public chooseActivity(int):android.content.Intent {
        // registers=8, insnsUnits=86, instructions=45, tries=1
        // type-ref: androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo
        // type-ref: android.content.ComponentName
        // type-ref: android.content.Intent
        // type-ref: android.content.Intent
        // type-ref: androidx.appcompat.widget.ActivityChooserModel$HistoricalRecord
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mInstanceLock:java.lang.Object
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mIntent:android.content.Intent
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mActivities:java.util.List
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo->resolveInfo:android.content.pm.ResolveInfo
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->packageName:java.lang.String
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo->resolveInfo:android.content.pm.ResolveInfo
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->name:java.lang.String
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mIntent:android.content.Intent
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mActivityChoserModelPolicy:androidx.appcompat.widget.ActivityChooserModel$OnChooseActivityListener
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mActivityChoserModelPolicy:androidx.appcompat.widget.ActivityChooserModel$OnChooseActivityListener
        // invoke: androidx.appcompat.widget.ActivityChooserModel.ensureConsistentState():void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.content.ComponentName.<init>(java.lang.String, java.lang.String):void
        // invoke: android.content.Intent.<init>(android.content.Intent):void
        // invoke: android.content.Intent.setComponent(android.content.ComponentName):android.content.Intent
        // invoke: android.content.Intent.<init>(android.content.Intent):void
        // invoke: androidx.appcompat.widget.ActivityChooserModel$OnChooseActivityListener.onChooseActivity(androidx.appcompat.widget.ActivityChooserModel, android.content.Intent):boolean
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: androidx.appcompat.widget.ActivityChooserModel$HistoricalRecord.<init>(android.content.ComponentName, long, float):void
        // invoke: androidx.appcompat.widget.ActivityChooserModel.addHistoricalRecord(androidx.appcompat.widget.ActivityChooserModel$HistoricalRecord):boolean
    }
    public getActivity(int):android.content.pm.ResolveInfo {
        // registers=4, insnsUnits=21, instructions=13, tries=1
        // type-ref: androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mInstanceLock:java.lang.Object
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mActivities:java.util.List
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo->resolveInfo:android.content.pm.ResolveInfo
        // invoke: androidx.appcompat.widget.ActivityChooserModel.ensureConsistentState():void
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public getActivityCount():int {
        // registers=3, insnsUnits=17, instructions=11, tries=1
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mInstanceLock:java.lang.Object
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mActivities:java.util.List
        // invoke: androidx.appcompat.widget.ActivityChooserModel.ensureConsistentState():void
        // invoke: java.util.List.size():int
    }
    public getActivityIndex(android.content.pm.ResolveInfo):int {
        // registers=7, insnsUnits=38, instructions=25, tries=1
        // type-ref: androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mInstanceLock:java.lang.Object
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mActivities:java.util.List
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo->resolveInfo:android.content.pm.ResolveInfo
        // invoke: androidx.appcompat.widget.ActivityChooserModel.ensureConsistentState():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public getDefaultActivity():android.content.pm.ResolveInfo {
        // registers=4, insnsUnits=33, instructions=21, tries=1
        // type-ref: androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mInstanceLock:java.lang.Object
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mActivities:java.util.List
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mActivities:java.util.List
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo->resolveInfo:android.content.pm.ResolveInfo
        // invoke: androidx.appcompat.widget.ActivityChooserModel.ensureConsistentState():void
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public getHistoryMaxSize():int {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mInstanceLock:java.lang.Object
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mHistoryMaxSize:int
    }
    public getHistorySize():int {
        // registers=3, insnsUnits=17, instructions=11, tries=1
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mInstanceLock:java.lang.Object
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mHistoricalRecords:java.util.List
        // invoke: androidx.appcompat.widget.ActivityChooserModel.ensureConsistentState():void
        // invoke: java.util.List.size():int
    }
    public getIntent():android.content.Intent {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mInstanceLock:java.lang.Object
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mIntent:android.content.Intent
    }
    public setActivitySorter(androidx.appcompat.widget.ActivityChooserModel$ActivitySorter):void {
        // registers=4, insnsUnits=25, instructions=16, tries=1
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mInstanceLock:java.lang.Object
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mActivitySorter:androidx.appcompat.widget.ActivityChooserModel$ActivitySorter
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mActivitySorter:androidx.appcompat.widget.ActivityChooserModel$ActivitySorter
        // invoke: androidx.appcompat.widget.ActivityChooserModel.sortActivitiesIfNeeded():boolean
        // invoke: androidx.appcompat.widget.ActivityChooserModel.notifyChanged():void
    }
    public setDefaultActivity(int):void {
        // registers=7, insnsUnits=70, instructions=38, tries=1
        // type-ref: androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo
        // type-ref: androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo
        // type-ref: android.content.ComponentName
        // type-ref: androidx.appcompat.widget.ActivityChooserModel$HistoricalRecord
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mInstanceLock:java.lang.Object
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mActivities:java.util.List
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mActivities:java.util.List
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo->weight:float
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo->weight:float
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo->resolveInfo:android.content.pm.ResolveInfo
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->packageName:java.lang.String
        // field-ref: androidx.appcompat.widget.ActivityChooserModel$ActivityResolveInfo->resolveInfo:android.content.pm.ResolveInfo
        // field-ref: android.content.pm.ResolveInfo->activityInfo:android.content.pm.ActivityInfo
        // field-ref: android.content.pm.ActivityInfo->name:java.lang.String
        // invoke: androidx.appcompat.widget.ActivityChooserModel.ensureConsistentState():void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.content.ComponentName.<init>(java.lang.String, java.lang.String):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: androidx.appcompat.widget.ActivityChooserModel$HistoricalRecord.<init>(android.content.ComponentName, long, float):void
        // invoke: androidx.appcompat.widget.ActivityChooserModel.addHistoricalRecord(androidx.appcompat.widget.ActivityChooserModel$HistoricalRecord):boolean
    }
    public setHistoryMaxSize(int):void {
        // registers=4, insnsUnits=28, instructions=17, tries=1
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mInstanceLock:java.lang.Object
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mHistoryMaxSize:int
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mHistoryMaxSize:int
        // invoke: androidx.appcompat.widget.ActivityChooserModel.pruneExcessiveHistoricalRecordsIfNeeded():void
        // invoke: androidx.appcompat.widget.ActivityChooserModel.sortActivitiesIfNeeded():boolean
        // invoke: androidx.appcompat.widget.ActivityChooserModel.notifyChanged():void
    }
    public setIntent(android.content.Intent):void {
        // registers=4, insnsUnits=22, instructions=15, tries=1
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mInstanceLock:java.lang.Object
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mIntent:android.content.Intent
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mIntent:android.content.Intent
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mReloadActivities:boolean
        // invoke: androidx.appcompat.widget.ActivityChooserModel.ensureConsistentState():void
    }
    public setOnChooseActivityListener(androidx.appcompat.widget.ActivityChooserModel$OnChooseActivityListener):void {
        // registers=3, insnsUnits=10, instructions=8, tries=1
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mInstanceLock:java.lang.Object
        // field-ref: androidx.appcompat.widget.ActivityChooserModel->mActivityChoserModelPolicy:androidx.appcompat.widget.ActivityChooserModel$OnChooseActivityListener
    }
}
