package androidx.appcompat.widget;
// SourceFile: SuggestionsAdapter.java from classes.dex
class SuggestionsAdapter extends androidx.cursoradapter.widget.ResourceCursorAdapter implements android.view.View$OnClickListener {
    private static final boolean DBG;
    static final int INVALID_INDEX;
    private static final java.lang.String LOG_TAG;
    private static final int QUERY_LIMIT;
    static final int REFINE_ALL;
    static final int REFINE_BY_ENTRY;
    static final int REFINE_NONE;
    private boolean mClosed;
    private final int mCommitIconResId;
    private int mFlagsCol;
    private int mIconName1Col;
    private int mIconName2Col;
    private final java.util.WeakHashMap mOutsideDrawablesCache;
    private final android.content.Context mProviderContext;
    private int mQueryRefinement;
    private final androidx.appcompat.widget.SearchView mSearchView;
    private final android.app.SearchableInfo mSearchable;
    private int mText1Col;
    private int mText2Col;
    private int mText2UrlCol;
    private android.content.res.ColorStateList mUrlColor;

    public <init>(android.content.Context, androidx.appcompat.widget.SearchView, android.app.SearchableInfo, java.util.WeakHashMap):void {
        // registers=8, insnsUnits=42, instructions=23, tries=0
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mClosed:boolean
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mQueryRefinement:int
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mText1Col:int
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mText2Col:int
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mText2UrlCol:int
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mIconName1Col:int
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mIconName2Col:int
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mFlagsCol:int
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mSearchView:androidx.appcompat.widget.SearchView
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mSearchable:android.app.SearchableInfo
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mCommitIconResId:int
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mProviderContext:android.content.Context
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mOutsideDrawablesCache:java.util.WeakHashMap
        // invoke: androidx.appcompat.widget.SearchView.getSuggestionRowLayout():int
        // invoke: androidx.cursoradapter.widget.ResourceCursorAdapter.<init>(android.content.Context, int, android.database.Cursor, boolean):void
        // invoke: androidx.appcompat.widget.SearchView.getSuggestionCommitIconResId():int
    }
    private checkIconCache(java.lang.String):android.graphics.drawable.Drawable {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // type-ref: android.graphics.drawable.Drawable$ConstantState
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mOutsideDrawablesCache:java.util.WeakHashMap
        // invoke: java.util.WeakHashMap.get(java.lang.Object):java.lang.Object
        // invoke: android.graphics.drawable.Drawable$ConstantState.newDrawable():android.graphics.drawable.Drawable
    }
    private formatUrl(java.lang.CharSequence):java.lang.CharSequence {
        // registers=10, insnsUnits=63, instructions=33, tries=0
        // type-ref: android.util.TypedValue
        // type-ref: android.text.SpannableString
        // type-ref: android.text.style.TextAppearanceSpan
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mUrlColor:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mContext:android.content.Context
        // field-ref: androidx.appcompat.R$attr->textColorSearchUrl:int
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mContext:android.content.Context
        // field-ref: android.util.TypedValue->resourceId:int
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mUrlColor:android.content.res.ColorStateList
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mUrlColor:android.content.res.ColorStateList
        // invoke: android.util.TypedValue.<init>():void
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: android.content.res.Resources$Theme.resolveAttribute(int, android.util.TypedValue, boolean):boolean
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getColorStateList(int):android.content.res.ColorStateList
        // invoke: android.text.SpannableString.<init>(java.lang.CharSequence):void
        // invoke: android.text.style.TextAppearanceSpan.<init>(java.lang.String, int, int, android.content.res.ColorStateList, android.content.res.ColorStateList):void
        // invoke: java.lang.CharSequence.length():int
        // invoke: android.text.SpannableString.setSpan(java.lang.Object, int, int, int):void
    }
    private getActivityIcon(android.content.ComponentName):android.graphics.drawable.Drawable {
        // registers=8, insnsUnits=77, instructions=38, tries=1
        // const-string: "SuggestionsAdapter"
        // const-string: "Invalid icon resource "
        // const-string: " for "
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mContext:android.content.Context
        // field-ref: android.content.pm.ActivityInfo->applicationInfo:android.content.pm.ApplicationInfo
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getActivityInfo(android.content.ComponentName, int):android.content.pm.ActivityInfo
        // invoke: android.content.pm.ActivityInfo.getIconResource():int
        // invoke: android.content.ComponentName.getPackageName():java.lang.String
        // invoke: android.content.pm.PackageManager.getDrawable(java.lang.String, int, android.content.pm.ApplicationInfo):android.graphics.drawable.Drawable
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.content.ComponentName.flattenToShortString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.content.pm.PackageManager$NameNotFoundException.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    private getActivityIconWithCache(android.content.ComponentName):android.graphics.drawable.Drawable {
        // registers=5, insnsUnits=52, instructions=28, tries=0
        // type-ref: android.graphics.drawable.Drawable$ConstantState
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mOutsideDrawablesCache:java.util.WeakHashMap
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mOutsideDrawablesCache:java.util.WeakHashMap
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mProviderContext:android.content.Context
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mOutsideDrawablesCache:java.util.WeakHashMap
        // invoke: android.content.ComponentName.flattenToShortString():java.lang.String
        // invoke: java.util.WeakHashMap.containsKey(java.lang.Object):boolean
        // invoke: java.util.WeakHashMap.get(java.lang.Object):java.lang.Object
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.graphics.drawable.Drawable$ConstantState.newDrawable(android.content.res.Resources):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.getActivityIcon(android.content.ComponentName):android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getConstantState():android.graphics.drawable.Drawable$ConstantState
        // invoke: java.util.WeakHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static getColumnString(android.database.Cursor, java.lang.String):java.lang.String {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.getStringOrNull(android.database.Cursor, int):java.lang.String
    }
    private getDefaultIcon1():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=24, instructions=13, tries=0
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mSearchable:android.app.SearchableInfo
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mContext:android.content.Context
        // invoke: android.app.SearchableInfo.getSearchActivity():android.content.ComponentName
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.getActivityIconWithCache(android.content.ComponentName):android.graphics.drawable.Drawable
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getDefaultActivityIcon():android.graphics.drawable.Drawable
    }
    private getDrawable(android.net.Uri):android.graphics.drawable.Drawable {
        // registers=8, insnsUnits=167, instructions=78, tries=8
        // const-string: "Error closing icon stream for "
        // const-string: "SuggestionsAdapter"
        // const-string: "android.resource"
        // const-string: "Resource does not exist: "
        // const-string: "Failed to open "
        // const-string: "Icon not found: "
        // const-string: ", "
        // type-ref: java.io.FileNotFoundException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.FileNotFoundException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mProviderContext:android.content.Context
        // invoke: android.net.Uri.getScheme():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.getDrawableFromResourceUri(android.net.Uri):android.graphics.drawable.Drawable
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.FileNotFoundException.<init>(java.lang.String):void
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.content.ContentResolver.openInputStream(android.net.Uri):java.io.InputStream
        // invoke: android.graphics.drawable.Drawable.createFromStream(java.io.InputStream, java.lang.String):android.graphics.drawable.Drawable
        // invoke: java.io.InputStream.close():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.io.InputStream.close():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.FileNotFoundException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.io.FileNotFoundException.getMessage():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    private getDrawableFromResourceValue(java.lang.String):android.graphics.drawable.Drawable {
        // registers=6, insnsUnits=113, instructions=55, tries=1
        // const-string: "0"
        // const-string: "android.resource://"
        // const-string: "/"
        // const-string: "Icon resource not found: "
        // const-string: "SuggestionsAdapter"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mProviderContext:android.content.Context
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mProviderContext:android.content.Context
        // invoke: java.lang.String.isEmpty():boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.checkIconCache(java.lang.String):android.graphics.drawable.Drawable
        // invoke: androidx.core.content.ContextCompat.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.storeInIconCache(java.lang.String, android.graphics.drawable.Drawable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.checkIconCache(java.lang.String):android.graphics.drawable.Drawable
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.getDrawable(android.net.Uri):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.storeInIconCache(java.lang.String, android.graphics.drawable.Drawable):void
    }
    private getIcon1(android.database.Cursor):android.graphics.drawable.Drawable {
        // registers=4, insnsUnits=23, instructions=14, tries=0
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mIconName1Col:int
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.getDrawableFromResourceValue(java.lang.String):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.getDefaultIcon1():android.graphics.drawable.Drawable
    }
    private getIcon2(android.database.Cursor):android.graphics.drawable.Drawable {
        // registers=4, insnsUnits=16, instructions=10, tries=0
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mIconName2Col:int
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.getDrawableFromResourceValue(java.lang.String):android.graphics.drawable.Drawable
    }
    private static getStringOrNull(android.database.Cursor, int):java.lang.String {
        // registers=4, insnsUnits=19, instructions=12, tries=1
        // const-string: "SuggestionsAdapter"
        // const-string: "unexpected error retrieving valid column from cursor, did the remote process die?"
        // invoke: android.database.Cursor.getString(int):java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private setViewDrawable(android.widget.ImageView, android.graphics.drawable.Drawable, int):void {
        // registers=4, insnsUnits=21, instructions=10, tries=0
        // invoke: android.widget.ImageView.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: android.widget.ImageView.setVisibility(int):void
        // invoke: android.widget.ImageView.setVisibility(int):void
        // invoke: android.graphics.drawable.Drawable.setVisible(boolean, boolean):boolean
        // invoke: android.graphics.drawable.Drawable.setVisible(boolean, boolean):boolean
    }
    private setViewText(android.widget.TextView, java.lang.CharSequence):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.widget.TextView.setVisibility(int):void
        // invoke: android.widget.TextView.setVisibility(int):void
    }
    private storeInIconCache(java.lang.String, android.graphics.drawable.Drawable):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mOutsideDrawablesCache:java.util.WeakHashMap
        // invoke: android.graphics.drawable.Drawable.getConstantState():android.graphics.drawable.Drawable$ConstantState
        // invoke: java.util.WeakHashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    private updateSpinnerState(android.database.Cursor):void {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // const-string: "in_progress"
        // invoke: android.database.Cursor.getExtras():android.os.Bundle
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
    }
    public bindView(android.view.View, android.content.Context, android.database.Cursor):void {
        // registers=10, insnsUnits=165, instructions=83, tries=0
        // type-ref: androidx.appcompat.widget.SuggestionsAdapter$ChildViewCache
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mFlagsCol:int
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter$ChildViewCache->mText1:android.widget.TextView
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mText1Col:int
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter$ChildViewCache->mText1:android.widget.TextView
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter$ChildViewCache->mText2:android.widget.TextView
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mText2UrlCol:int
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mText2Col:int
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter$ChildViewCache->mText1:android.widget.TextView
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter$ChildViewCache->mText1:android.widget.TextView
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter$ChildViewCache->mText1:android.widget.TextView
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter$ChildViewCache->mText1:android.widget.TextView
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter$ChildViewCache->mText1:android.widget.TextView
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter$ChildViewCache->mText1:android.widget.TextView
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter$ChildViewCache->mText2:android.widget.TextView
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter$ChildViewCache->mIcon1:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter$ChildViewCache->mIcon1:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter$ChildViewCache->mIcon2:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter$ChildViewCache->mIcon2:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mQueryRefinement:int
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter$ChildViewCache->mIconRefine:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter$ChildViewCache->mIconRefine:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter$ChildViewCache->mIconRefine:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter$ChildViewCache->mText1:android.widget.TextView
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter$ChildViewCache->mIconRefine:android.widget.ImageView
        // invoke: android.view.View.getTag():java.lang.Object
        // invoke: android.database.Cursor.getInt(int):int
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.getStringOrNull(android.database.Cursor, int):java.lang.String
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.setViewText(android.widget.TextView, java.lang.CharSequence):void
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.getStringOrNull(android.database.Cursor, int):java.lang.String
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.formatUrl(java.lang.CharSequence):java.lang.CharSequence
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.getStringOrNull(android.database.Cursor, int):java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.widget.TextView.setSingleLine(boolean):void
        // invoke: android.widget.TextView.setMaxLines(int):void
        // invoke: android.widget.TextView.setSingleLine(boolean):void
        // invoke: android.widget.TextView.setMaxLines(int):void
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.setViewText(android.widget.TextView, java.lang.CharSequence):void
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.getIcon1(android.database.Cursor):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.setViewDrawable(android.widget.ImageView, android.graphics.drawable.Drawable, int):void
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.getIcon2(android.database.Cursor):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.setViewDrawable(android.widget.ImageView, android.graphics.drawable.Drawable, int):void
        // invoke: android.widget.ImageView.setVisibility(int):void
        // invoke: android.widget.ImageView.setVisibility(int):void
        // invoke: android.widget.TextView.getText():java.lang.CharSequence
        // invoke: android.widget.ImageView.setTag(java.lang.Object):void
        // invoke: android.widget.ImageView.setOnClickListener(android.view.View$OnClickListener):void
    }
    public changeCursor(android.database.Cursor):void {
        // registers=4, insnsUnits=78, instructions=39, tries=1
        // const-string: "SuggestionsAdapter"
        // const-string: "Tried to change cursor after adapter was closed."
        // const-string: "suggest_text_1"
        // const-string: "suggest_text_2"
        // const-string: "suggest_text_2_url"
        // const-string: "suggest_icon_1"
        // const-string: "suggest_icon_2"
        // const-string: "suggest_flags"
        // const-string: "error changing cursor and caching columns"
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mClosed:boolean
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mText1Col:int
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mText2Col:int
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mText2UrlCol:int
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mIconName1Col:int
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mIconName2Col:int
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mFlagsCol:int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.database.Cursor.close():void
        // invoke: androidx.cursoradapter.widget.ResourceCursorAdapter.changeCursor(android.database.Cursor):void
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.database.Cursor.getColumnIndex(java.lang.String):int
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public close():void {
        // registers=2, insnsUnits=8, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mClosed:boolean
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.changeCursor(android.database.Cursor):void
    }
    public convertToString(android.database.Cursor):java.lang.CharSequence {
        // registers=4, insnsUnits=48, instructions=27, tries=0
        // const-string: "suggest_intent_query"
        // const-string: "suggest_intent_data"
        // const-string: "suggest_text_1"
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mSearchable:android.app.SearchableInfo
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mSearchable:android.app.SearchableInfo
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.getColumnString(android.database.Cursor, java.lang.String):java.lang.String
        // invoke: android.app.SearchableInfo.shouldRewriteQueryFromData():boolean
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.getColumnString(android.database.Cursor, java.lang.String):java.lang.String
        // invoke: android.app.SearchableInfo.shouldRewriteQueryFromText():boolean
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.getColumnString(android.database.Cursor, java.lang.String):java.lang.String
    }
    getDrawableFromResourceUri(android.net.Uri):android.graphics.drawable.Drawable {
        // registers=9, insnsUnits=209, instructions=98, tries=2
        // const-string: "Single path segment is not a resource ID: "
        // const-string: "No resource found for: "
        // const-string: "More than two path segments: "
        // const-string: "No path: "
        // const-string: "No package found for authority: "
        // const-string: "No authority: "
        // type-ref: java.lang.String
        // type-ref: java.io.FileNotFoundException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.io.FileNotFoundException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.FileNotFoundException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.FileNotFoundException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.FileNotFoundException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.FileNotFoundException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mContext:android.content.Context
        // invoke: android.net.Uri.getAuthority():java.lang.String
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getResourcesForApplication(java.lang.String):android.content.res.Resources
        // invoke: android.net.Uri.getPathSegments():java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.FileNotFoundException.<init>(java.lang.String):void
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: android.content.res.Resources.getIdentifier(java.lang.String, java.lang.String, java.lang.String):int
        // invoke: android.content.res.Resources.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.FileNotFoundException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.FileNotFoundException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.FileNotFoundException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.FileNotFoundException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.FileNotFoundException.<init>(java.lang.String):void
    }
    public getDropDownView(int, android.view.View, android.view.ViewGroup):android.view.View {
        // registers=5, insnsUnits=39, instructions=20, tries=1
        // const-string: "SuggestionsAdapter"
        // const-string: "Search suggestions cursor threw exception."
        // type-ref: androidx.appcompat.widget.SuggestionsAdapter$ChildViewCache
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mContext:android.content.Context
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mCursor:android.database.Cursor
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter$ChildViewCache->mText1:android.widget.TextView
        // invoke: androidx.cursoradapter.widget.ResourceCursorAdapter.getDropDownView(int, android.view.View, android.view.ViewGroup):android.view.View
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.newDropDownView(android.content.Context, android.database.Cursor, android.view.ViewGroup):android.view.View
        // invoke: android.view.View.getTag():java.lang.Object
        // invoke: java.lang.RuntimeException.toString():java.lang.String
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
    }
    public getQueryRefinement():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mQueryRefinement:int
    }
    getSearchManagerSuggestions(android.app.SearchableInfo, java.lang.String, int):android.database.Cursor {
        // registers=13, insnsUnits=95, instructions=50, tries=0
        // const-string: "content"
        // const-string: ""
        // const-string: "search_suggest_query"
        // const-string: "limit"
        // type-ref: android.net.Uri$Builder
        // type-ref: java.lang.String[]
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mContext:android.content.Context
        // invoke: android.app.SearchableInfo.getSuggestAuthority():java.lang.String
        // invoke: android.net.Uri$Builder.<init>():void
        // invoke: android.net.Uri$Builder.scheme(java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.authority(java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.query(java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.fragment(java.lang.String):android.net.Uri$Builder
        // invoke: android.app.SearchableInfo.getSuggestPath():java.lang.String
        // invoke: android.net.Uri$Builder.appendEncodedPath(java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.appendPath(java.lang.String):android.net.Uri$Builder
        // invoke: android.app.SearchableInfo.getSuggestSelection():java.lang.String
        // invoke: android.net.Uri$Builder.appendPath(java.lang.String):android.net.Uri$Builder
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: android.net.Uri$Builder.appendQueryParameter(java.lang.String, java.lang.String):android.net.Uri$Builder
        // invoke: android.net.Uri$Builder.build():android.net.Uri
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.content.ContentResolver.query(android.net.Uri, java.lang.String[], java.lang.String, java.lang.String[], java.lang.String):android.database.Cursor
    }
    public getView(int, android.view.View, android.view.ViewGroup):android.view.View {
        // registers=5, insnsUnits=39, instructions=20, tries=1
        // const-string: "SuggestionsAdapter"
        // const-string: "Search suggestions cursor threw exception."
        // type-ref: androidx.appcompat.widget.SuggestionsAdapter$ChildViewCache
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mContext:android.content.Context
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mCursor:android.database.Cursor
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter$ChildViewCache->mText1:android.widget.TextView
        // invoke: androidx.cursoradapter.widget.ResourceCursorAdapter.getView(int, android.view.View, android.view.ViewGroup):android.view.View
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.newView(android.content.Context, android.database.Cursor, android.view.ViewGroup):android.view.View
        // invoke: android.view.View.getTag():java.lang.Object
        // invoke: java.lang.RuntimeException.toString():java.lang.String
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
    }
    public hasStableIds():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public newView(android.content.Context, android.database.Cursor, android.view.ViewGroup):android.view.View {
        // registers=4, insnsUnits=26, instructions=12, tries=0
        // type-ref: androidx.appcompat.widget.SuggestionsAdapter$ChildViewCache
        // type-ref: android.widget.ImageView
        // field-ref: androidx.appcompat.R$id->edit_query:int
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mCommitIconResId:int
        // invoke: androidx.cursoradapter.widget.ResourceCursorAdapter.newView(android.content.Context, android.database.Cursor, android.view.ViewGroup):android.view.View
        // invoke: androidx.appcompat.widget.SuggestionsAdapter$ChildViewCache.<init>(android.view.View):void
        // invoke: android.view.View.setTag(java.lang.Object):void
        // invoke: android.view.View.findViewById(int):android.view.View
        // invoke: android.widget.ImageView.setImageResource(int):void
    }
    public notifyDataSetChanged():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // invoke: androidx.cursoradapter.widget.ResourceCursorAdapter.notifyDataSetChanged():void
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.getCursor():android.database.Cursor
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.updateSpinnerState(android.database.Cursor):void
    }
    public notifyDataSetInvalidated():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // invoke: androidx.cursoradapter.widget.ResourceCursorAdapter.notifyDataSetInvalidated():void
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.getCursor():android.database.Cursor
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.updateSpinnerState(android.database.Cursor):void
    }
    public onClick(android.view.View):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mSearchView:androidx.appcompat.widget.SearchView
        // invoke: android.view.View.getTag():java.lang.Object
        // invoke: androidx.appcompat.widget.SearchView.onQueryRefine(java.lang.CharSequence):void
    }
    public runQueryOnBackgroundThread(java.lang.CharSequence):android.database.Cursor {
        // registers=5, insnsUnits=50, instructions=27, tries=1
        // const-string: ""
        // const-string: "SuggestionsAdapter"
        // const-string: "Search suggestions query threw an exception."
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mSearchView:androidx.appcompat.widget.SearchView
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mSearchView:androidx.appcompat.widget.SearchView
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mSearchable:android.app.SearchableInfo
        // invoke: java.lang.CharSequence.toString():java.lang.String
        // invoke: androidx.appcompat.widget.SearchView.getVisibility():int
        // invoke: androidx.appcompat.widget.SearchView.getWindowVisibility():int
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.getSearchManagerSuggestions(android.app.SearchableInfo, java.lang.String, int):android.database.Cursor
        // invoke: android.database.Cursor.getCount():int
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    public setQueryRefinement(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.SuggestionsAdapter->mQueryRefinement:int
    }
}
