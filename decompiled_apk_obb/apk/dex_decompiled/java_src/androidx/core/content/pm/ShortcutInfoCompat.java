package androidx.core.content.pm;
// SourceFile: ShortcutInfoCompat.java from classes.dex
public class ShortcutInfoCompat {
    private static final java.lang.String EXTRA_LOCUS_ID;
    private static final java.lang.String EXTRA_LONG_LIVED;
    private static final java.lang.String EXTRA_PERSON_;
    private static final java.lang.String EXTRA_PERSON_COUNT;
    private static final java.lang.String EXTRA_SLICE_URI;
    android.content.ComponentName mActivity;
    java.util.Set mCategories;
    android.content.Context mContext;
    java.lang.CharSequence mDisabledMessage;
    int mDisabledReason;
    android.os.PersistableBundle mExtras;
    boolean mHasKeyFieldsOnly;
    androidx.core.graphics.drawable.IconCompat mIcon;
    java.lang.String mId;
    android.content.Intent[] mIntents;
    boolean mIsAlwaysBadged;
    boolean mIsCached;
    boolean mIsDeclaredInManifest;
    boolean mIsDynamic;
    boolean mIsEnabled;
    boolean mIsImmutable;
    boolean mIsLongLived;
    boolean mIsPinned;
    java.lang.CharSequence mLabel;
    long mLastChangedTimestamp;
    androidx.core.content.LocusIdCompat mLocusId;
    java.lang.CharSequence mLongLabel;
    java.lang.String mPackageName;
    androidx.core.app.Person[] mPersons;
    int mRank;
    android.os.UserHandle mUser;

    <init>():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIsEnabled:boolean
        // invoke: java.lang.Object.<init>():void
    }
    private buildLegacyExtrasBundle():android.os.PersistableBundle {
        // registers=6, insnsUnits=93, instructions=46, tries=0
        // const-string: "extraPersonCount"
        // const-string: "extraPerson_"
        // const-string: "extraLocusId"
        // const-string: "extraLongLived"
        // type-ref: android.os.PersistableBundle
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mExtras:android.os.PersistableBundle
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mExtras:android.os.PersistableBundle
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mPersons:androidx.core.app.Person[]
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mExtras:android.os.PersistableBundle
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mPersons:androidx.core.app.Person[]
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mExtras:android.os.PersistableBundle
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mPersons:androidx.core.app.Person[]
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mLocusId:androidx.core.content.LocusIdCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mExtras:android.os.PersistableBundle
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mExtras:android.os.PersistableBundle
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIsLongLived:boolean
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mExtras:android.os.PersistableBundle
        // invoke: android.os.PersistableBundle.<init>():void
        // invoke: android.os.PersistableBundle.putInt(java.lang.String, int):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.core.app.Person.toPersistableBundle():android.os.PersistableBundle
        // invoke: android.os.PersistableBundle.putPersistableBundle(java.lang.String, android.os.PersistableBundle):void
        // invoke: androidx.core.content.LocusIdCompat.getId():java.lang.String
        // invoke: android.os.PersistableBundle.putString(java.lang.String, java.lang.String):void
        // invoke: android.os.PersistableBundle.putBoolean(java.lang.String, boolean):void
    }
    static fromShortcuts(android.content.Context, java.util.List):java.util.List {
        // registers=5, insnsUnits=39, instructions=19, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: android.content.pm.ShortcutInfo
        // type-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.content.pm.ShortcutInfoCompat$Builder.<init>(android.content.Context, android.content.pm.ShortcutInfo):void
        // invoke: androidx.core.content.pm.ShortcutInfoCompat$Builder.build():androidx.core.content.pm.ShortcutInfoCompat
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    static getLocusId(android.content.pm.ShortcutInfo):androidx.core.content.LocusIdCompat {
        // registers=3, insnsUnits=32, instructions=18, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.content.pm.ShortcutInfo.getLocusId():android.content.LocusId
        // invoke: android.content.pm.ShortcutInfo.getLocusId():android.content.LocusId
        // invoke: androidx.core.content.LocusIdCompat.toLocusIdCompat(android.content.LocusId):androidx.core.content.LocusIdCompat
        // invoke: android.content.pm.ShortcutInfo.getExtras():android.os.PersistableBundle
        // invoke: androidx.core.content.pm.ShortcutInfoCompat.getLocusIdFromExtra(android.os.PersistableBundle):androidx.core.content.LocusIdCompat
    }
    private static getLocusIdFromExtra(android.os.PersistableBundle):androidx.core.content.LocusIdCompat {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // const-string: "extraLocusId"
        // type-ref: androidx.core.content.LocusIdCompat
        // invoke: android.os.PersistableBundle.getString(java.lang.String):java.lang.String
        // invoke: androidx.core.content.LocusIdCompat.<init>(java.lang.String):void
    }
    static getLongLivedFromExtra(android.os.PersistableBundle):boolean {
        // registers=3, insnsUnits=18, instructions=11, tries=0
        // const-string: "extraLongLived"
        // invoke: android.os.PersistableBundle.containsKey(java.lang.String):boolean
        // invoke: android.os.PersistableBundle.getBoolean(java.lang.String):boolean
    }
    static getPersonsFromExtra(android.os.PersistableBundle):androidx.core.app.Person[] {
        // registers=6, insnsUnits=54, instructions=29, tries=0
        // const-string: "extraPersonCount"
        // const-string: "extraPerson_"
        // type-ref: androidx.core.app.Person[]
        // type-ref: java.lang.StringBuilder
        // invoke: android.os.PersistableBundle.containsKey(java.lang.String):boolean
        // invoke: android.os.PersistableBundle.getInt(java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.os.PersistableBundle.getPersistableBundle(java.lang.String):android.os.PersistableBundle
        // invoke: androidx.core.app.Person.fromPersistableBundle(android.os.PersistableBundle):androidx.core.app.Person
    }
    addToIntent(android.content.Intent):android.content.Intent {
        // registers=5, insnsUnits=69, instructions=36, tries=1
        // const-string: "android.intent.extra.shortcut.INTENT"
        // const-string: "android.intent.extra.shortcut.NAME"
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIntents:android.content.Intent[]
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mLabel:java.lang.CharSequence
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIcon:androidx.core.graphics.drawable.IconCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIsAlwaysBadged:boolean
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mContext:android.content.Context
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mActivity:android.content.ComponentName
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mContext:android.content.Context
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIcon:androidx.core.graphics.drawable.IconCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mContext:android.content.Context
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: java.lang.CharSequence.toString():java.lang.String
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getActivityIcon(android.content.ComponentName):android.graphics.drawable.Drawable
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
        // invoke: android.content.pm.ApplicationInfo.loadIcon(android.content.pm.PackageManager):android.graphics.drawable.Drawable
        // invoke: androidx.core.graphics.drawable.IconCompat.addToShortcutIntent(android.content.Intent, android.graphics.drawable.Drawable, android.content.Context):void
    }
    public getActivity():android.content.ComponentName {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mActivity:android.content.ComponentName
    }
    public getCategories():java.util.Set {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mCategories:java.util.Set
    }
    public getDisabledMessage():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mDisabledMessage:java.lang.CharSequence
    }
    public getDisabledReason():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mDisabledReason:int
    }
    public getExtras():android.os.PersistableBundle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mExtras:android.os.PersistableBundle
    }
    public getIcon():androidx.core.graphics.drawable.IconCompat {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIcon:androidx.core.graphics.drawable.IconCompat
    }
    public getId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mId:java.lang.String
    }
    public getIntent():android.content.Intent {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIntents:android.content.Intent[]
    }
    public getIntents():android.content.Intent[] {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // type-ref: android.content.Intent[]
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIntents:android.content.Intent[]
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
    }
    public getLastChangedTimestamp():long {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mLastChangedTimestamp:long
    }
    public getLocusId():androidx.core.content.LocusIdCompat {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mLocusId:androidx.core.content.LocusIdCompat
    }
    public getLongLabel():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mLongLabel:java.lang.CharSequence
    }
    public getPackage():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mPackageName:java.lang.String
    }
    public getRank():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mRank:int
    }
    public getShortLabel():java.lang.CharSequence {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mLabel:java.lang.CharSequence
    }
    public getUserHandle():android.os.UserHandle {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mUser:android.os.UserHandle
    }
    public hasKeyFieldsOnly():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mHasKeyFieldsOnly:boolean
    }
    public isCached():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIsCached:boolean
    }
    public isDeclaredInManifest():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIsDeclaredInManifest:boolean
    }
    public isDynamic():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIsDynamic:boolean
    }
    public isEnabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIsEnabled:boolean
    }
    public isImmutable():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIsImmutable:boolean
    }
    public isPinned():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIsPinned:boolean
    }
    public toShortcutInfo():android.content.pm.ShortcutInfo {
        // registers=6, insnsUnits=150, instructions=72, tries=0
        // type-ref: android.content.pm.ShortcutInfo$Builder
        // type-ref: android.app.Person[]
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mContext:android.content.Context
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mId:java.lang.String
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mLabel:java.lang.CharSequence
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIntents:android.content.Intent[]
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIcon:androidx.core.graphics.drawable.IconCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mContext:android.content.Context
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mLongLabel:java.lang.CharSequence
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mLongLabel:java.lang.CharSequence
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mDisabledMessage:java.lang.CharSequence
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mDisabledMessage:java.lang.CharSequence
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mActivity:android.content.ComponentName
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mCategories:java.util.Set
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mRank:int
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mExtras:android.os.PersistableBundle
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mPersons:androidx.core.app.Person[]
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mPersons:androidx.core.app.Person[]
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mLocusId:androidx.core.content.LocusIdCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIsLongLived:boolean
        // invoke: android.content.pm.ShortcutInfo$Builder.<init>(android.content.Context, java.lang.String):void
        // invoke: android.content.pm.ShortcutInfo$Builder.setShortLabel(java.lang.CharSequence):android.content.pm.ShortcutInfo$Builder
        // invoke: android.content.pm.ShortcutInfo$Builder.setIntents(android.content.Intent[]):android.content.pm.ShortcutInfo$Builder
        // invoke: androidx.core.graphics.drawable.IconCompat.toIcon(android.content.Context):android.graphics.drawable.Icon
        // invoke: android.content.pm.ShortcutInfo$Builder.setIcon(android.graphics.drawable.Icon):android.content.pm.ShortcutInfo$Builder
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.content.pm.ShortcutInfo$Builder.setLongLabel(java.lang.CharSequence):android.content.pm.ShortcutInfo$Builder
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.content.pm.ShortcutInfo$Builder.setDisabledMessage(java.lang.CharSequence):android.content.pm.ShortcutInfo$Builder
        // invoke: android.content.pm.ShortcutInfo$Builder.setActivity(android.content.ComponentName):android.content.pm.ShortcutInfo$Builder
        // invoke: android.content.pm.ShortcutInfo$Builder.setCategories(java.util.Set):android.content.pm.ShortcutInfo$Builder
        // invoke: android.content.pm.ShortcutInfo$Builder.setRank(int):android.content.pm.ShortcutInfo$Builder
        // invoke: android.content.pm.ShortcutInfo$Builder.setExtras(android.os.PersistableBundle):android.content.pm.ShortcutInfo$Builder
        // invoke: androidx.core.app.Person.toAndroidPerson():android.app.Person
        // invoke: android.content.pm.ShortcutInfo$Builder.setPersons(android.app.Person[]):android.content.pm.ShortcutInfo$Builder
        // invoke: androidx.core.content.LocusIdCompat.toLocusId():android.content.LocusId
        // invoke: android.content.pm.ShortcutInfo$Builder.setLocusId(android.content.LocusId):android.content.pm.ShortcutInfo$Builder
        // invoke: android.content.pm.ShortcutInfo$Builder.setLongLived(boolean):android.content.pm.ShortcutInfo$Builder
        // invoke: androidx.core.content.pm.ShortcutInfoCompat.buildLegacyExtrasBundle():android.os.PersistableBundle
        // invoke: android.content.pm.ShortcutInfo$Builder.setExtras(android.os.PersistableBundle):android.content.pm.ShortcutInfo$Builder
        // invoke: android.content.pm.ShortcutInfo$Builder.build():android.content.pm.ShortcutInfo
    }
}
