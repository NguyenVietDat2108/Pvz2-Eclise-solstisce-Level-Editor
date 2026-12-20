package com.popcap.PvZ2;
// SourceFile: PvZ2GameActivity.java from classes2.dex
public class PvZ2GameActivity extends com.popcap.SexyAppFramework.SexyAppFrameworkActivity implements com.google.android.vending.expansion.downloader.IDownloaderClient {
    private static final java.lang.String TAG;
    private static final int k_WriteExternalStorageRequestCodeFetch;
    private static final int k_WriteExternalStorageRequestCodeNoFetch;
    private android.widget.TextView mAverageSpeed;
    private android.view.View mCellMessage;
    private android.view.View mDashboard;
    private com.google.android.vending.expansion.downloader.IStub mDownloaderClientStub;
    private android.widget.ProgressBar mPB;
    private android.widget.Button mPauseButton;
    private android.widget.TextView mProgressFraction;
    private android.widget.TextView mProgressPercent;
    private com.google.android.vending.expansion.downloader.IDownloaderService mRemoteService;
    private int mState;
    private boolean mStatePaused;
    private android.widget.TextView mStatusText;
    private android.widget.TextView mTimeRemaining;
    private android.widget.Button mWiFiSettingsButton;

    static <clinit>():void {
        // registers=4, insnsUnits=105, instructions=42, tries=0
        // const-string: "c++_shared"
        // const-string: "Nimble"
        // const-string: "PVZ2"
        // const-string: "Snowie"
        // invoke: java.lang.System.loadLibrary(java.lang.String):void
        // invoke: java.lang.System.loadLibrary(java.lang.String):void
        // invoke: java.lang.System.loadLibrary(java.lang.String):void
        // invoke: java.lang.System.loadLibrary(java.lang.String):void
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.AddSplashScreenImage(int, int, int):void
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.AddSplashScreenImage(int, int, int):void
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.AddSplashScreenImage(int, int, int):void
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.AddSplashScreenImage(int, int, int):void
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.AddSplashScreenImage(int, int, int):void
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.AddSplashScreenImage(int, int, int):void
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.AddSplashScreenImage(int, int, int):void
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.AddSplashScreenImage(int, int, int):void
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.AddSplashScreenImage(int, int, int):void
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.<init>():void
    }
    private CalcDesiredOrientationPolicy():int {
        // registers=4, insnsUnits=25, instructions=15, tries=0
        // const-string: "accelerometer_rotation"
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.Settings$System.getInt(android.content.ContentResolver, java.lang.String, int):int
    }
    static access$000(com.popcap.PvZ2.PvZ2GameActivity):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.startIntentToDisplayCurrentAppSettings():void
    }
    static access$100(com.popcap.PvZ2.PvZ2GameActivity):com.google.android.vending.expansion.downloader.IDownloaderService {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mRemoteService:com.google.android.vending.expansion.downloader.IDownloaderService
    }
    static access$200(com.popcap.PvZ2.PvZ2GameActivity):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mStatePaused:boolean
    }
    static access$300(com.popcap.PvZ2.PvZ2GameActivity, boolean):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.setButtonPausedState(boolean):void
    }
    static access$400(com.popcap.PvZ2.PvZ2GameActivity):android.view.View {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mCellMessage:android.view.View
    }
    private askForExternalStoragePermission(int):void {
        // registers=5, insnsUnits=32, instructions=15, tries=0
        // const-string: "android.permission.WRITE_EXTERNAL_STORAGE"
        // const-string: "PvZ2GameActivity"
        // const-string: "Showing EXTERNAL STORAGE permissions window to explain why we need the permissions."
        // const-string: "Directly asking for EXTERNAL STORAGE permissions."
        // type-ref: java.lang.String[]
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.shouldShowRequestPermissionRationale(java.lang.String):boolean
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.showPermissionRequestWithRationale(java.lang.String, int):void
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.requestPermissions(java.lang.String[], int):void
    }
    private createRelaunchIntent():android.content.Intent {
        // registers=4, insnsUnits=56, instructions=27, tries=0
        // type-ref: android.content.Intent
        // type-ref: java.lang.String
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.getIntent():android.content.Intent
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: android.content.Intent.<init>(android.content.Context, java.lang.Class):void
        // invoke: android.content.Intent.setFlags(int):android.content.Intent
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.getCategories():java.util.Set
        // invoke: android.content.Intent.getCategories():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.content.Intent.addCategory(java.lang.String):android.content.Intent
    }
    private deleteOldExpansionFiles():void {
        // registers=9, insnsUnits=93, instructions=43, tries=0
        // const-string: "Current OBB: "
        // const-string: "PvZ2GameActivity"
        // const-string: "Deleting old file: "
        // type-ref: java.io.File
        // type-ref: java.io.File
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // invoke: com.google.android.vending.expansion.downloader.Helpers.getSaveFilePath(android.content.Context):java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.FrameworkInfo_SysGetMainExpansionFilePath():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.io.File.listFiles():java.io.File[]
        // invoke: java.io.File.compareTo(java.io.File):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.File.getAbsolutePath():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.io.File.delete():boolean
    }
    private fetchExpansionFile():boolean {
        // registers=7, insnsUnits=75, instructions=39, tries=1
        // const-string: "PvZ2GameActivity"
        // const-string: "No expansion (obb) file present, but nothing to download. (result = %d)"
        // const-string: "Started download for expansion file (result = %d: %s"
        // const-string: "Failed to download expansion (obb) file!"
        // type-ref: com.popcap.PvZ2.PvZ2DownloaderService
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.createRelaunchIntent():android.content.Intent
        // invoke: android.app.PendingIntent.getActivity(android.content.Context, int, android.content.Intent, int):android.app.PendingIntent
        // invoke: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller.startDownloadServiceIfRequired(android.content.Context, android.app.PendingIntent, java.lang.Class):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.FrameworkInfo_SysGetMainExpansionFilePath():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.content.pm.PackageManager$NameNotFoundException.printStackTrace():void
    }
    private getExpansionFile():void {
        // registers=3, insnsUnits=22, instructions=10, tries=0
        // const-string: "PvZ2GameActivity"
        // const-string: "Expansion File failed to fetch, ask for permissions"
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.fetchExpansionFile():boolean
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.askForExternalStoragePermission(int):void
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.initializeDownloadUI():void
    }
    private handleWriteExternalStorageRequest(int, boolean):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.fetchExpansionFile():boolean
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.launchGame():void
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.showRequiredPermissionDialogToKillApp():void
    }
    private initializeDownloadUI():void {
        // registers=3, insnsUnits=158, instructions=70, tries=0
        // type-ref: com.popcap.PvZ2.PvZ2DownloaderService
        // type-ref: android.widget.ProgressBar
        // type-ref: android.widget.TextView
        // type-ref: android.widget.TextView
        // type-ref: android.widget.TextView
        // type-ref: android.widget.TextView
        // type-ref: android.widget.TextView
        // type-ref: android.widget.Button
        // type-ref: android.widget.Button
        // type-ref: com.popcap.PvZ2.PvZ2GameActivity$3
        // type-ref: com.popcap.PvZ2.PvZ2GameActivity$4
        // type-ref: android.widget.Button
        // type-ref: com.popcap.PvZ2.PvZ2GameActivity$5
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mDownloaderClientStub:com.google.android.vending.expansion.downloader.IStub
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mPB:android.widget.ProgressBar
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mStatusText:android.widget.TextView
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mProgressFraction:android.widget.TextView
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mProgressPercent:android.widget.TextView
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mAverageSpeed:android.widget.TextView
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mTimeRemaining:android.widget.TextView
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mDashboard:android.view.View
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mCellMessage:android.view.View
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mPauseButton:android.widget.Button
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mWiFiSettingsButton:android.widget.Button
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mPauseButton:android.widget.Button
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mWiFiSettingsButton:android.widget.Button
        // invoke: com.google.android.vending.expansion.downloader.DownloaderClientMarshaller.CreateStub(com.google.android.vending.expansion.downloader.IDownloaderClient, java.lang.Class):com.google.android.vending.expansion.downloader.IStub
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.setContentView(int):void
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.findViewById(int):android.view.View
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.findViewById(int):android.view.View
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.findViewById(int):android.view.View
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.findViewById(int):android.view.View
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.findViewById(int):android.view.View
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.findViewById(int):android.view.View
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.findViewById(int):android.view.View
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.findViewById(int):android.view.View
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.findViewById(int):android.view.View
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.findViewById(int):android.view.View
        // invoke: com.popcap.PvZ2.PvZ2GameActivity$3.<init>(com.popcap.PvZ2.PvZ2GameActivity):void
        // invoke: android.widget.Button.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: com.popcap.PvZ2.PvZ2GameActivity$4.<init>(com.popcap.PvZ2.PvZ2GameActivity):void
        // invoke: android.widget.Button.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.findViewById(int):android.view.View
        // invoke: com.popcap.PvZ2.PvZ2GameActivity$5.<init>(com.popcap.PvZ2.PvZ2GameActivity):void
        // invoke: android.widget.Button.setOnClickListener(android.view.View$OnClickListener):void
    }
    private needToDownloadExpansionFile():boolean {
        // registers=2, insnsUnits=22, instructions=13, tries=0
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.isGooglePlayExpansionEnabled():boolean
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.needsToUpdateDB():boolean
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.expansionFileDelivered():boolean
    }
    private setButtonPausedState(boolean):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mStatePaused:boolean
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mPauseButton:android.widget.Button
        // invoke: android.widget.Button.setText(int):void
    }
    private setState(int):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mState:int
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mState:int
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mStatusText:android.widget.TextView
        // invoke: com.google.android.vending.expansion.downloader.Helpers.getDownloaderStringResourceIDFromState(int):int
        // invoke: android.widget.TextView.setText(int):void
    }
    private showPermissionRequestWithRationale(java.lang.String, int):void {
        // registers=5, insnsUnits=28, instructions=12, tries=0
        // const-string: "PvZ2 needs to download plants and zombies!"
        // const-string: "Grant Permission"
        // type-ref: android.app.AlertDialog$Builder
        // type-ref: com.popcap.PvZ2.PvZ2GameActivity$1
        // invoke: android.app.AlertDialog$Builder.<init>(android.content.Context, int):void
        // invoke: android.app.AlertDialog$Builder.setMessage(java.lang.CharSequence):android.app.AlertDialog$Builder
        // invoke: com.popcap.PvZ2.PvZ2GameActivity$1.<init>(com.popcap.PvZ2.PvZ2GameActivity, java.lang.String, android.app.Activity, int):void
        // invoke: android.app.AlertDialog$Builder.setPositiveButton(java.lang.CharSequence, android.content.DialogInterface$OnClickListener):android.app.AlertDialog$Builder
        // invoke: android.app.AlertDialog$Builder.show():android.app.AlertDialog
    }
    private showRequiredPermissionDialogToKillApp():void {
        // registers=4, insnsUnits=28, instructions=12, tries=0
        // const-string: "PvZ2 requires storage permissions to download and update content. Please go into the application manager and enable storage permissions for PvZ2."
        // const-string: "Exit"
        // type-ref: android.app.AlertDialog$Builder
        // type-ref: com.popcap.PvZ2.PvZ2GameActivity$2
        // invoke: android.app.AlertDialog$Builder.<init>(android.content.Context, int):void
        // invoke: android.app.AlertDialog$Builder.setMessage(java.lang.CharSequence):android.app.AlertDialog$Builder
        // invoke: com.popcap.PvZ2.PvZ2GameActivity$2.<init>(com.popcap.PvZ2.PvZ2GameActivity):void
        // invoke: android.app.AlertDialog$Builder.setPositiveButton(java.lang.CharSequence, android.content.DialogInterface$OnClickListener):android.app.AlertDialog$Builder
        // invoke: android.app.AlertDialog$Builder.show():android.app.AlertDialog
    }
    private startIntentToDisplayCurrentAppSettings():void {
        // registers=4, insnsUnits=67, instructions=28, tries=0
        // const-string: "android.settings.APPLICATION_DETAILS_SETTINGS"
        // const-string: "android.intent.category.DEFAULT"
        // const-string: "package:"
        // type-ref: android.content.Intent
        // type-ref: java.lang.StringBuilder
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: android.content.Intent.addCategory(java.lang.String):android.content.Intent
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.getPackageName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.content.Intent.setData(android.net.Uri):android.content.Intent
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.startActivity(android.content.Intent):void
    }
    expansionFileDelivered():boolean {
        // registers=3, insnsUnits=28, instructions=16, tries=0
        // type-ref: java.io.File
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.FrameworkInfo_SysGetMainExpansionFilePath():java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.io.File.exists():boolean
    }
    public getDisplaySize():android.graphics.Point {
        // registers=5, insnsUnits=54, instructions=27, tries=0
        // const-string: "window"
        // type-ref: android.view.WindowManager
        // type-ref: android.graphics.Point
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.graphics.Point->x:int
        // field-ref: android.graphics.Point->y:int
        // field-ref: android.graphics.Point->x:int
        // field-ref: android.graphics.Point->y:int
        // field-ref: android.graphics.Point->y:int
        // field-ref: android.graphics.Point->x:int
        // field-ref: android.graphics.Point->y:int
        // field-ref: android.graphics.Point->x:int
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.view.WindowManager.getDefaultDisplay():android.view.Display
        // invoke: android.graphics.Point.<init>():void
        // invoke: android.view.Display.getRealSize(android.graphics.Point):void
        // invoke: android.view.Display.getWidth():int
        // invoke: android.view.Display.getHeight():int
    }
    public isGooglePlayExpansionEnabled():boolean {
        // registers=4, insnsUnits=32, instructions=18, tries=1
        // const-string: "GooglePlayExpansionEnabled"
        // field-ref: android.content.pm.ApplicationInfo->metaData:android.os.Bundle
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getApplicationInfo(java.lang.String, int):android.content.pm.ApplicationInfo
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
    }
    needsToUpdateDB():boolean {
        // registers=9, insnsUnits=89, instructions=45, tries=1
        // const-string: "PvZ2GameActivity"
        // const-string: "DB version is %d; package version is %d"
        // const-string: "Failed to verify version in download DB for: "
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // field-ref: android.content.pm.PackageInfo->versionCode:int
        // field-ref: android.content.pm.PackageInfo->versionCode:int
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.getDB(android.content.Context):com.google.android.vending.expansion.downloader.impl.DownloadsDB
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.getPackageManager():android.content.pm.PackageManager
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getPackageInfo(java.lang.String, int):android.content.pm.PackageInfo
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.getLastCheckedVersionCode():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.android.vending.expansion.downloader.impl.DownloadsDB.getLastCheckedVersionCode():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.getPackageName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.content.pm.PackageManager$NameNotFoundException.printStackTrace():void
    }
    public onBackPressed():void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mState:int
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.onBackPressed():void
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.KillApplication():void
    }
    public onCreate(android.os.Bundle):void {
        // registers=7, insnsUnits=119, instructions=58, tries=0
        // const-string: "PVZ2GameActivity::onCreate : Orientation new %d old %d"
        // const-string: "PvZ2GameActivity"
        // const-string: "PVZ2GameActivity::onCreate : Device ID [%s]  Model [%s]"
        // const-string: "PVZ2GameActivity::onCreate : Need to download"
        // const-string: "PVZ2GameActivity::onCreate : Does not have write permissions"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.CalcDesiredOrientationPolicy():int
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.getRequestedOrientation():int
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.setRequestedOrientation(int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.popcap.SexyAppFramework.AndroidUtil.getDeviceId():java.lang.String
        // invoke: com.popcap.SexyAppFramework.AndroidUtil.getDeviceName():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.onCreate(android.os.Bundle):void
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.needToDownloadExpansionFile():boolean
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.getExpansionFile():void
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.getApplicationContext():android.content.Context
        // invoke: com.google.android.vending.expansion.downloader.Helpers.canWriteOBBFile(android.content.Context):boolean
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.askForExternalStoragePermission(int):void
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.launchGame():void
    }
    public onDownloadProgress(com.google.android.vending.expansion.downloader.DownloadProgressInfo):void {
        // registers=8, insnsUnits=119, instructions=58, tries=0
        // const-string: "%"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.StringBuilder
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mAverageSpeed:android.widget.TextView
        // field-ref: com.google.android.vending.expansion.downloader.DownloadProgressInfo->mCurrentSpeed:float
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mTimeRemaining:android.widget.TextView
        // field-ref: com.google.android.vending.expansion.downloader.DownloadProgressInfo->mTimeRemaining:long
        // field-ref: com.google.android.vending.expansion.downloader.DownloadProgressInfo->mOverallTotal:long
        // field-ref: com.google.android.vending.expansion.downloader.DownloadProgressInfo->mOverallTotal:long
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mPB:android.widget.ProgressBar
        // field-ref: com.google.android.vending.expansion.downloader.DownloadProgressInfo->mOverallTotal:long
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mPB:android.widget.ProgressBar
        // field-ref: com.google.android.vending.expansion.downloader.DownloadProgressInfo->mOverallProgress:long
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mProgressPercent:android.widget.TextView
        // field-ref: com.google.android.vending.expansion.downloader.DownloadProgressInfo->mOverallProgress:long
        // field-ref: com.google.android.vending.expansion.downloader.DownloadProgressInfo->mOverallTotal:long
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mProgressFraction:android.widget.TextView
        // field-ref: com.google.android.vending.expansion.downloader.DownloadProgressInfo->mOverallProgress:long
        // field-ref: com.google.android.vending.expansion.downloader.DownloadProgressInfo->mOverallTotal:long
        // invoke: com.google.android.vending.expansion.downloader.Helpers.getSpeedString(float):java.lang.String
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.getString(int, java.lang.Object[]):java.lang.String
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: com.google.android.vending.expansion.downloader.Helpers.getTimeRemaining(long):java.lang.String
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.getString(int, java.lang.Object[]):java.lang.String
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: android.widget.ProgressBar.setMax(int):void
        // invoke: android.widget.ProgressBar.setProgress(int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.Long.toString(long):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: com.google.android.vending.expansion.downloader.Helpers.getDownloadProgressString(long, long):java.lang.String
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
    }
    public onDownloadStateChanged(int):void {
        // registers=8, insnsUnits=156, instructions=63, tries=0
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mDownloaderClientStub:com.google.android.vending.expansion.downloader.IStub
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mDashboard:android.view.View
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mDashboard:android.view.View
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mCellMessage:android.view.View
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mCellMessage:android.view.View
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mPB:android.widget.ProgressBar
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.setState(int):void
        // invoke: com.google.android.vending.expansion.downloader.IStub.disconnect(android.content.Context):void
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.deleteOldExpansionFiles():void
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.recreate():void
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.getIntent():android.content.Intent
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.finish():void
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.overridePendingTransition(int, int):void
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.startActivity(android.content.Intent):void
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.overridePendingTransition(int, int):void
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.setVisibility(int):void
        // invoke: android.view.View.getVisibility():int
        // invoke: android.view.View.setVisibility(int):void
        // invoke: android.widget.ProgressBar.setIndeterminate(boolean):void
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.setButtonPausedState(boolean):void
    }
    public onPause():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.onPause():void
    }
    public onRequestPermissionsResult(int, java.lang.String[], int[]):void {
        // registers=5, insnsUnits=30, instructions=18, tries=0
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.handleWriteExternalStorageRequest(int, boolean):void
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.handleWriteExternalStorageRequest(int, boolean):void
    }
    public onResume():void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.CalcDesiredOrientationPolicy():int
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.getRequestedOrientation():int
        // invoke: com.popcap.PvZ2.PvZ2GameActivity.setRequestedOrientation(int):void
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.onResume():void
    }
    public onServiceConnected(android.os.Messenger):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mRemoteService:com.google.android.vending.expansion.downloader.IDownloaderService
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mDownloaderClientStub:com.google.android.vending.expansion.downloader.IStub
        // invoke: com.google.android.vending.expansion.downloader.DownloaderServiceMarshaller.CreateProxy(android.os.Messenger):com.google.android.vending.expansion.downloader.IDownloaderService
        // invoke: com.google.android.vending.expansion.downloader.IStub.getMessenger():android.os.Messenger
        // invoke: com.google.android.vending.expansion.downloader.IDownloaderService.onClientUpdated(android.os.Messenger):void
    }
    public onStart():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mDownloaderClientStub:com.google.android.vending.expansion.downloader.IStub
        // invoke: com.google.android.vending.expansion.downloader.IStub.connect(android.content.Context):void
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.onStart():void
    }
    public onStop():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.popcap.PvZ2.PvZ2GameActivity->mDownloaderClientStub:com.google.android.vending.expansion.downloader.IStub
        // invoke: com.google.android.vending.expansion.downloader.IStub.disconnect(android.content.Context):void
        // invoke: com.popcap.SexyAppFramework.SexyAppFrameworkActivity.onStop():void
    }
}
