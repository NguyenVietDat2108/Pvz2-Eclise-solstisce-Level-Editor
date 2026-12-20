package androidx.core.content.pm;
// SourceFile: ShortcutInfoCompat.java from classes.dex
public class ShortcutInfoCompat$Builder {
    private java.util.Map mCapabilityBindingParams;
    private java.util.Set mCapabilityBindings;
    private final androidx.core.content.pm.ShortcutInfoCompat mInfo;
    private boolean mIsConversation;
    private android.net.Uri mSliceUri;

    public <init>(android.content.Context, android.content.pm.ShortcutInfo):void {
        // registers=6, insnsUnits=180, instructions=92, tries=0
        // type-ref: androidx.core.content.pm.ShortcutInfoCompat
        // type-ref: android.content.Intent[]
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mInfo:androidx.core.content.pm.ShortcutInfoCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mContext:android.content.Context
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mId:java.lang.String
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mPackageName:java.lang.String
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIntents:android.content.Intent[]
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mActivity:android.content.ComponentName
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mLabel:java.lang.CharSequence
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mLongLabel:java.lang.CharSequence
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mDisabledMessage:java.lang.CharSequence
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mDisabledReason:int
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mDisabledReason:int
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mCategories:java.util.Set
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mPersons:androidx.core.app.Person[]
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mUser:android.os.UserHandle
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mLastChangedTimestamp:long
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIsCached:boolean
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIsDynamic:boolean
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIsPinned:boolean
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIsDeclaredInManifest:boolean
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIsImmutable:boolean
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIsEnabled:boolean
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mHasKeyFieldsOnly:boolean
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mLocusId:androidx.core.content.LocusIdCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mRank:int
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mExtras:android.os.PersistableBundle
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.content.pm.ShortcutInfoCompat.<init>():void
        // invoke: android.content.pm.ShortcutInfo.getId():java.lang.String
        // invoke: android.content.pm.ShortcutInfo.getPackage():java.lang.String
        // invoke: android.content.pm.ShortcutInfo.getIntents():android.content.Intent[]
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
        // invoke: android.content.pm.ShortcutInfo.getActivity():android.content.ComponentName
        // invoke: android.content.pm.ShortcutInfo.getShortLabel():java.lang.CharSequence
        // invoke: android.content.pm.ShortcutInfo.getLongLabel():java.lang.CharSequence
        // invoke: android.content.pm.ShortcutInfo.getDisabledMessage():java.lang.CharSequence
        // invoke: android.content.pm.ShortcutInfo.getDisabledReason():int
        // invoke: android.content.pm.ShortcutInfo.isEnabled():boolean
        // invoke: android.content.pm.ShortcutInfo.getCategories():java.util.Set
        // invoke: android.content.pm.ShortcutInfo.getExtras():android.os.PersistableBundle
        // invoke: androidx.core.content.pm.ShortcutInfoCompat.getPersonsFromExtra(android.os.PersistableBundle):androidx.core.app.Person[]
        // invoke: android.content.pm.ShortcutInfo.getUserHandle():android.os.UserHandle
        // invoke: android.content.pm.ShortcutInfo.getLastChangedTimestamp():long
        // invoke: android.content.pm.ShortcutInfo.isCached():boolean
        // invoke: android.content.pm.ShortcutInfo.isDynamic():boolean
        // invoke: android.content.pm.ShortcutInfo.isPinned():boolean
        // invoke: android.content.pm.ShortcutInfo.isDeclaredInManifest():boolean
        // invoke: android.content.pm.ShortcutInfo.isImmutable():boolean
        // invoke: android.content.pm.ShortcutInfo.isEnabled():boolean
        // invoke: android.content.pm.ShortcutInfo.hasKeyFieldsOnly():boolean
        // invoke: androidx.core.content.pm.ShortcutInfoCompat.getLocusId(android.content.pm.ShortcutInfo):androidx.core.content.LocusIdCompat
        // invoke: android.content.pm.ShortcutInfo.getRank():int
        // invoke: android.content.pm.ShortcutInfo.getExtras():android.os.PersistableBundle
    }
    public <init>(android.content.Context, java.lang.String):void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // type-ref: androidx.core.content.pm.ShortcutInfoCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mInfo:androidx.core.content.pm.ShortcutInfoCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mContext:android.content.Context
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mId:java.lang.String
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.content.pm.ShortcutInfoCompat.<init>():void
    }
    public <init>(androidx.core.content.pm.ShortcutInfoCompat):void {
        // registers=5, insnsUnits=150, instructions=75, tries=0
        // type-ref: androidx.core.content.pm.ShortcutInfoCompat
        // type-ref: android.content.Intent[]
        // type-ref: androidx.core.app.Person[]
        // type-ref: java.util.HashSet
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mInfo:androidx.core.content.pm.ShortcutInfoCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mContext:android.content.Context
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mContext:android.content.Context
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mId:java.lang.String
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mId:java.lang.String
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mPackageName:java.lang.String
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mPackageName:java.lang.String
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIntents:android.content.Intent[]
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIntents:android.content.Intent[]
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIntents:android.content.Intent[]
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mActivity:android.content.ComponentName
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mActivity:android.content.ComponentName
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mLabel:java.lang.CharSequence
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mLabel:java.lang.CharSequence
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mLongLabel:java.lang.CharSequence
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mLongLabel:java.lang.CharSequence
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mDisabledMessage:java.lang.CharSequence
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mDisabledMessage:java.lang.CharSequence
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mDisabledReason:int
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mDisabledReason:int
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIcon:androidx.core.graphics.drawable.IconCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIcon:androidx.core.graphics.drawable.IconCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIsAlwaysBadged:boolean
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIsAlwaysBadged:boolean
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mUser:android.os.UserHandle
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mUser:android.os.UserHandle
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mLastChangedTimestamp:long
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mLastChangedTimestamp:long
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIsCached:boolean
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIsCached:boolean
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIsDynamic:boolean
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIsDynamic:boolean
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIsPinned:boolean
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIsPinned:boolean
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIsDeclaredInManifest:boolean
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIsDeclaredInManifest:boolean
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIsImmutable:boolean
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIsImmutable:boolean
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIsEnabled:boolean
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIsEnabled:boolean
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mLocusId:androidx.core.content.LocusIdCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mLocusId:androidx.core.content.LocusIdCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIsLongLived:boolean
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIsLongLived:boolean
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mHasKeyFieldsOnly:boolean
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mHasKeyFieldsOnly:boolean
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mRank:int
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mRank:int
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mPersons:androidx.core.app.Person[]
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mPersons:androidx.core.app.Person[]
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mPersons:androidx.core.app.Person[]
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mPersons:androidx.core.app.Person[]
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mCategories:java.util.Set
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mCategories:java.util.Set
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mCategories:java.util.Set
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mExtras:android.os.PersistableBundle
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mExtras:android.os.PersistableBundle
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mExtras:android.os.PersistableBundle
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.core.content.pm.ShortcutInfoCompat.<init>():void
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
        // invoke: java.util.Arrays.copyOf(java.lang.Object[], int):java.lang.Object[]
        // invoke: java.util.HashSet.<init>(java.util.Collection):void
    }
    public addCapabilityBinding(java.lang.String):androidx.core.content.pm.ShortcutInfoCompat$Builder {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // type-ref: java.util.HashSet
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mCapabilityBindings:java.util.Set
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mCapabilityBindings:java.util.Set
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mCapabilityBindings:java.util.Set
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    public addCapabilityBinding(java.lang.String, java.lang.String, java.util.List):androidx.core.content.pm.ShortcutInfoCompat$Builder {
        // registers=6, insnsUnits=50, instructions=23, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.Map
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mCapabilityBindingParams:java.util.Map
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mCapabilityBindingParams:java.util.Map
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mCapabilityBindingParams:java.util.Map
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mCapabilityBindingParams:java.util.Map
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mCapabilityBindingParams:java.util.Map
        // invoke: androidx.core.content.pm.ShortcutInfoCompat$Builder.addCapabilityBinding(java.lang.String):androidx.core.content.pm.ShortcutInfoCompat$Builder
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public build():androidx.core.content.pm.ShortcutInfoCompat {
        // registers=11, insnsUnits=274, instructions=135, tries=0
        // const-string: "/"
        // const-string: "extraSliceUri"
        // const-string: "Shortcut must have an intent"
        // const-string: "Shortcut must have a non-empty label"
        // type-ref: androidx.core.content.LocusIdCompat
        // type-ref: java.util.HashSet
        // type-ref: android.os.PersistableBundle
        // type-ref: java.lang.String
        // type-ref: java.util.Map
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String
        // type-ref: java.util.List
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: java.lang.String[]
        // type-ref: android.os.PersistableBundle
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mInfo:androidx.core.content.pm.ShortcutInfoCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mLabel:java.lang.CharSequence
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mInfo:androidx.core.content.pm.ShortcutInfoCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIntents:android.content.Intent[]
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mInfo:androidx.core.content.pm.ShortcutInfoCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIntents:android.content.Intent[]
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mIsConversation:boolean
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mInfo:androidx.core.content.pm.ShortcutInfoCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mLocusId:androidx.core.content.LocusIdCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mInfo:androidx.core.content.pm.ShortcutInfoCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mId:java.lang.String
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mLocusId:androidx.core.content.LocusIdCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mInfo:androidx.core.content.pm.ShortcutInfoCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIsLongLived:boolean
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mCapabilityBindings:java.util.Set
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mInfo:androidx.core.content.pm.ShortcutInfoCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mCategories:java.util.Set
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mInfo:androidx.core.content.pm.ShortcutInfoCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mCategories:java.util.Set
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mInfo:androidx.core.content.pm.ShortcutInfoCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mCategories:java.util.Set
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mCapabilityBindings:java.util.Set
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mCapabilityBindingParams:java.util.Map
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mInfo:androidx.core.content.pm.ShortcutInfoCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mExtras:android.os.PersistableBundle
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mInfo:androidx.core.content.pm.ShortcutInfoCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mExtras:android.os.PersistableBundle
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mCapabilityBindingParams:java.util.Map
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mCapabilityBindingParams:java.util.Map
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mInfo:androidx.core.content.pm.ShortcutInfoCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mExtras:android.os.PersistableBundle
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mInfo:androidx.core.content.pm.ShortcutInfoCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mExtras:android.os.PersistableBundle
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mSliceUri:android.net.Uri
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mInfo:androidx.core.content.pm.ShortcutInfoCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mExtras:android.os.PersistableBundle
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mInfo:androidx.core.content.pm.ShortcutInfoCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mExtras:android.os.PersistableBundle
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mInfo:androidx.core.content.pm.ShortcutInfoCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mExtras:android.os.PersistableBundle
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mSliceUri:android.net.Uri
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mInfo:androidx.core.content.pm.ShortcutInfoCompat
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.core.content.LocusIdCompat.<init>(java.lang.String):void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.Set.addAll(java.util.Collection):boolean
        // invoke: android.os.PersistableBundle.<init>():void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: android.os.PersistableBundle.putStringArray(java.lang.String, java.lang.String[]):void
        // invoke: java.util.Map.keySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.List.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: android.os.PersistableBundle.putStringArray(java.lang.String, java.lang.String[]):void
        // invoke: android.os.PersistableBundle.<init>():void
        // invoke: androidx.core.net.UriCompat.toSafeString(android.net.Uri):java.lang.String
        // invoke: android.os.PersistableBundle.putString(java.lang.String, java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public setActivity(android.content.ComponentName):androidx.core.content.pm.ShortcutInfoCompat$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mInfo:androidx.core.content.pm.ShortcutInfoCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mActivity:android.content.ComponentName
    }
    public setAlwaysBadged():androidx.core.content.pm.ShortcutInfoCompat$Builder {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mInfo:androidx.core.content.pm.ShortcutInfoCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIsAlwaysBadged:boolean
    }
    public setCategories(java.util.Set):androidx.core.content.pm.ShortcutInfoCompat$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mInfo:androidx.core.content.pm.ShortcutInfoCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mCategories:java.util.Set
    }
    public setDisabledMessage(java.lang.CharSequence):androidx.core.content.pm.ShortcutInfoCompat$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mInfo:androidx.core.content.pm.ShortcutInfoCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mDisabledMessage:java.lang.CharSequence
    }
    public setExtras(android.os.PersistableBundle):androidx.core.content.pm.ShortcutInfoCompat$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mInfo:androidx.core.content.pm.ShortcutInfoCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mExtras:android.os.PersistableBundle
    }
    public setIcon(androidx.core.graphics.drawable.IconCompat):androidx.core.content.pm.ShortcutInfoCompat$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mInfo:androidx.core.content.pm.ShortcutInfoCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIcon:androidx.core.graphics.drawable.IconCompat
    }
    public setIntent(android.content.Intent):androidx.core.content.pm.ShortcutInfoCompat$Builder {
        // registers=4, insnsUnits=11, instructions=7, tries=0
        // type-ref: android.content.Intent[]
        // invoke: androidx.core.content.pm.ShortcutInfoCompat$Builder.setIntents(android.content.Intent[]):androidx.core.content.pm.ShortcutInfoCompat$Builder
    }
    public setIntents(android.content.Intent[]):androidx.core.content.pm.ShortcutInfoCompat$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mInfo:androidx.core.content.pm.ShortcutInfoCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIntents:android.content.Intent[]
    }
    public setIsConversation():androidx.core.content.pm.ShortcutInfoCompat$Builder {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mIsConversation:boolean
    }
    public setLocusId(androidx.core.content.LocusIdCompat):androidx.core.content.pm.ShortcutInfoCompat$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mInfo:androidx.core.content.pm.ShortcutInfoCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mLocusId:androidx.core.content.LocusIdCompat
    }
    public setLongLabel(java.lang.CharSequence):androidx.core.content.pm.ShortcutInfoCompat$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mInfo:androidx.core.content.pm.ShortcutInfoCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mLongLabel:java.lang.CharSequence
    }
    public setLongLived():androidx.core.content.pm.ShortcutInfoCompat$Builder {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mInfo:androidx.core.content.pm.ShortcutInfoCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIsLongLived:boolean
    }
    public setLongLived(boolean):androidx.core.content.pm.ShortcutInfoCompat$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mInfo:androidx.core.content.pm.ShortcutInfoCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mIsLongLived:boolean
    }
    public setPerson(androidx.core.app.Person):androidx.core.content.pm.ShortcutInfoCompat$Builder {
        // registers=4, insnsUnits=11, instructions=7, tries=0
        // type-ref: androidx.core.app.Person[]
        // invoke: androidx.core.content.pm.ShortcutInfoCompat$Builder.setPersons(androidx.core.app.Person[]):androidx.core.content.pm.ShortcutInfoCompat$Builder
    }
    public setPersons(androidx.core.app.Person[]):androidx.core.content.pm.ShortcutInfoCompat$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mInfo:androidx.core.content.pm.ShortcutInfoCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mPersons:androidx.core.app.Person[]
    }
    public setRank(int):androidx.core.content.pm.ShortcutInfoCompat$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mInfo:androidx.core.content.pm.ShortcutInfoCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mRank:int
    }
    public setShortLabel(java.lang.CharSequence):androidx.core.content.pm.ShortcutInfoCompat$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mInfo:androidx.core.content.pm.ShortcutInfoCompat
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat->mLabel:java.lang.CharSequence
    }
    public setSliceUri(android.net.Uri):androidx.core.content.pm.ShortcutInfoCompat$Builder {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.content.pm.ShortcutInfoCompat$Builder->mSliceUri:android.net.Uri
    }
}
