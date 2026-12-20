package androidx.appcompat.widget;
// SourceFile: SearchView.java from classes.dex
public class SearchView extends androidx.appcompat.widget.LinearLayoutCompat implements androidx.appcompat.view.CollapsibleActionView {
    static final boolean DBG;
    private static final java.lang.String IME_OPTION_NO_MICROPHONE;
    static final java.lang.String LOG_TAG;
    static final androidx.appcompat.widget.SearchView$PreQAutoCompleteTextViewReflector PRE_API_29_HIDDEN_METHOD_INVOKER;
    private android.os.Bundle mAppSearchData;
    private boolean mClearingFocus;
    final android.widget.ImageView mCloseButton;
    private final android.widget.ImageView mCollapsedIcon;
    private int mCollapsedImeOptions;
    private final java.lang.CharSequence mDefaultQueryHint;
    private final android.view.View mDropDownAnchor;
    private boolean mExpandedInActionView;
    final android.widget.ImageView mGoButton;
    private boolean mIconified;
    private boolean mIconifiedByDefault;
    private int mMaxWidth;
    private java.lang.CharSequence mOldQueryText;
    private final android.view.View$OnClickListener mOnClickListener;
    private androidx.appcompat.widget.SearchView$OnCloseListener mOnCloseListener;
    private final android.widget.TextView$OnEditorActionListener mOnEditorActionListener;
    private final android.widget.AdapterView$OnItemClickListener mOnItemClickListener;
    private final android.widget.AdapterView$OnItemSelectedListener mOnItemSelectedListener;
    private androidx.appcompat.widget.SearchView$OnQueryTextListener mOnQueryChangeListener;
    android.view.View$OnFocusChangeListener mOnQueryTextFocusChangeListener;
    private android.view.View$OnClickListener mOnSearchClickListener;
    private androidx.appcompat.widget.SearchView$OnSuggestionListener mOnSuggestionListener;
    private final java.util.WeakHashMap mOutsideDrawablesCache;
    private java.lang.CharSequence mQueryHint;
    private boolean mQueryRefinement;
    private java.lang.Runnable mReleaseCursorRunnable;
    final android.widget.ImageView mSearchButton;
    private final android.view.View mSearchEditFrame;
    private final android.graphics.drawable.Drawable mSearchHintIcon;
    private final android.view.View mSearchPlate;
    final androidx.appcompat.widget.SearchView$SearchAutoComplete mSearchSrcTextView;
    private android.graphics.Rect mSearchSrcTextViewBounds;
    private android.graphics.Rect mSearchSrtTextViewBoundsExpanded;
    android.app.SearchableInfo mSearchable;
    private final android.view.View mSubmitArea;
    private boolean mSubmitButtonEnabled;
    private final int mSuggestionCommitIconResId;
    private final int mSuggestionRowLayout;
    androidx.cursoradapter.widget.CursorAdapter mSuggestionsAdapter;
    private int[] mTemp;
    private int[] mTemp2;
    android.view.View$OnKeyListener mTextKeyListener;
    private android.text.TextWatcher mTextWatcher;
    private androidx.appcompat.widget.SearchView$UpdatableTouchDelegate mTouchDelegate;
    private final java.lang.Runnable mUpdateDrawableStateRunnable;
    private java.lang.CharSequence mUserQuery;
    private final android.content.Intent mVoiceAppSearchIntent;
    final android.widget.ImageView mVoiceButton;
    private boolean mVoiceButtonEnabled;
    private final android.content.Intent mVoiceWebSearchIntent;

    static <clinit>():void {
        // registers=2, insnsUnits=16, instructions=9, tries=0
        // type-ref: androidx.appcompat.widget.SearchView$PreQAutoCompleteTextViewReflector
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.SearchView->PRE_API_29_HIDDEN_METHOD_INVOKER:androidx.appcompat.widget.SearchView$PreQAutoCompleteTextViewReflector
        // invoke: androidx.appcompat.widget.SearchView$PreQAutoCompleteTextViewReflector.<init>():void
    }
    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.SearchView.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.R$attr->searchViewStyle:int
        // invoke: androidx.appcompat.widget.SearchView.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=20, insnsUnits=486, instructions=222, tries=0
        // const-string: "android.speech.action.WEB_SEARCH"
        // const-string: "android.speech.extra.LANGUAGE_MODEL"
        // const-string: "web_search"
        // const-string: "android.speech.action.RECOGNIZE_SPEECH"
        // type-ref: android.graphics.Rect
        // type-ref: android.graphics.Rect
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: androidx.appcompat.widget.SearchView$1
        // type-ref: androidx.appcompat.widget.SearchView$2
        // type-ref: java.util.WeakHashMap
        // type-ref: androidx.appcompat.widget.SearchView$5
        // type-ref: androidx.appcompat.widget.SearchView$6
        // type-ref: androidx.appcompat.widget.SearchView$7
        // type-ref: androidx.appcompat.widget.SearchView$8
        // type-ref: androidx.appcompat.widget.SearchView$9
        // type-ref: androidx.appcompat.widget.SearchView$10
        // type-ref: androidx.appcompat.widget.SearchView$SearchAutoComplete
        // type-ref: android.widget.ImageView
        // type-ref: android.widget.ImageView
        // type-ref: android.widget.ImageView
        // type-ref: android.widget.ImageView
        // type-ref: android.widget.ImageView
        // type-ref: androidx.appcompat.widget.SearchView$3
        // type-ref: android.content.Intent
        // type-ref: android.content.Intent
        // type-ref: androidx.appcompat.widget.SearchView$4
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextViewBounds:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrtTextViewBoundsExpanded:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.SearchView->mTemp:int[]
        // field-ref: androidx.appcompat.widget.SearchView->mTemp2:int[]
        // field-ref: androidx.appcompat.widget.SearchView->mUpdateDrawableStateRunnable:java.lang.Runnable
        // field-ref: androidx.appcompat.widget.SearchView->mReleaseCursorRunnable:java.lang.Runnable
        // field-ref: androidx.appcompat.widget.SearchView->mOutsideDrawablesCache:java.util.WeakHashMap
        // field-ref: androidx.appcompat.widget.SearchView->mOnClickListener:android.view.View$OnClickListener
        // field-ref: androidx.appcompat.widget.SearchView->mTextKeyListener:android.view.View$OnKeyListener
        // field-ref: androidx.appcompat.widget.SearchView->mOnEditorActionListener:android.widget.TextView$OnEditorActionListener
        // field-ref: androidx.appcompat.widget.SearchView->mOnItemClickListener:android.widget.AdapterView$OnItemClickListener
        // field-ref: androidx.appcompat.widget.SearchView->mOnItemSelectedListener:android.widget.AdapterView$OnItemSelectedListener
        // field-ref: androidx.appcompat.widget.SearchView->mTextWatcher:android.text.TextWatcher
        // field-ref: androidx.appcompat.R$styleable->SearchView:int[]
        // field-ref: androidx.appcompat.R$styleable->SearchView_layout:int
        // field-ref: androidx.appcompat.R$layout->abc_search_view:int
        // field-ref: androidx.appcompat.R$id->search_src_text:int
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.R$id->search_edit_frame:int
        // field-ref: androidx.appcompat.widget.SearchView->mSearchEditFrame:android.view.View
        // field-ref: androidx.appcompat.R$id->search_plate:int
        // field-ref: androidx.appcompat.widget.SearchView->mSearchPlate:android.view.View
        // field-ref: androidx.appcompat.R$id->submit_area:int
        // field-ref: androidx.appcompat.widget.SearchView->mSubmitArea:android.view.View
        // field-ref: androidx.appcompat.R$id->search_button:int
        // field-ref: androidx.appcompat.widget.SearchView->mSearchButton:android.widget.ImageView
        // field-ref: androidx.appcompat.R$id->search_go_btn:int
        // field-ref: androidx.appcompat.widget.SearchView->mGoButton:android.widget.ImageView
        // field-ref: androidx.appcompat.R$id->search_close_btn:int
        // field-ref: androidx.appcompat.widget.SearchView->mCloseButton:android.widget.ImageView
        // field-ref: androidx.appcompat.R$id->search_voice_btn:int
        // field-ref: androidx.appcompat.widget.SearchView->mVoiceButton:android.widget.ImageView
        // field-ref: androidx.appcompat.R$id->search_mag_icon:int
        // field-ref: androidx.appcompat.widget.SearchView->mCollapsedIcon:android.widget.ImageView
        // field-ref: androidx.appcompat.R$styleable->SearchView_queryBackground:int
        // field-ref: androidx.appcompat.R$styleable->SearchView_submitBackground:int
        // field-ref: androidx.appcompat.R$styleable->SearchView_searchIcon:int
        // field-ref: androidx.appcompat.R$styleable->SearchView_goIcon:int
        // field-ref: androidx.appcompat.R$styleable->SearchView_closeIcon:int
        // field-ref: androidx.appcompat.R$styleable->SearchView_voiceIcon:int
        // field-ref: androidx.appcompat.R$styleable->SearchView_searchIcon:int
        // field-ref: androidx.appcompat.R$styleable->SearchView_searchHintIcon:int
        // field-ref: androidx.appcompat.widget.SearchView->mSearchHintIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.R$string->abc_searchview_description_search:int
        // field-ref: androidx.appcompat.R$styleable->SearchView_suggestionRowLayout:int
        // field-ref: androidx.appcompat.R$layout->abc_search_dropdown_item_icons_2line:int
        // field-ref: androidx.appcompat.widget.SearchView->mSuggestionRowLayout:int
        // field-ref: androidx.appcompat.R$styleable->SearchView_commitIcon:int
        // field-ref: androidx.appcompat.widget.SearchView->mSuggestionCommitIconResId:int
        // field-ref: androidx.appcompat.widget.SearchView->mTextWatcher:android.text.TextWatcher
        // field-ref: androidx.appcompat.widget.SearchView->mTextKeyListener:android.view.View$OnKeyListener
        // field-ref: androidx.appcompat.R$styleable->SearchView_iconifiedByDefault:int
        // field-ref: androidx.appcompat.R$styleable->SearchView_android_maxWidth:int
        // field-ref: androidx.appcompat.R$styleable->SearchView_defaultQueryHint:int
        // field-ref: androidx.appcompat.widget.SearchView->mDefaultQueryHint:java.lang.CharSequence
        // field-ref: androidx.appcompat.R$styleable->SearchView_queryHint:int
        // field-ref: androidx.appcompat.widget.SearchView->mQueryHint:java.lang.CharSequence
        // field-ref: androidx.appcompat.R$styleable->SearchView_android_imeOptions:int
        // field-ref: androidx.appcompat.R$styleable->SearchView_android_inputType:int
        // field-ref: androidx.appcompat.R$styleable->SearchView_android_focusable:int
        // field-ref: androidx.appcompat.widget.SearchView->mVoiceWebSearchIntent:android.content.Intent
        // field-ref: androidx.appcompat.widget.SearchView->mVoiceAppSearchIntent:android.content.Intent
        // field-ref: androidx.appcompat.widget.SearchView->mDropDownAnchor:android.view.View
        // field-ref: androidx.appcompat.widget.SearchView->mIconifiedByDefault:boolean
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: androidx.appcompat.widget.SearchView$1.<init>(androidx.appcompat.widget.SearchView):void
        // invoke: androidx.appcompat.widget.SearchView$2.<init>(androidx.appcompat.widget.SearchView):void
        // invoke: java.util.WeakHashMap.<init>():void
        // invoke: androidx.appcompat.widget.SearchView$5.<init>(androidx.appcompat.widget.SearchView):void
        // invoke: androidx.appcompat.widget.SearchView$6.<init>(androidx.appcompat.widget.SearchView):void
        // invoke: androidx.appcompat.widget.SearchView$7.<init>(androidx.appcompat.widget.SearchView):void
        // invoke: androidx.appcompat.widget.SearchView$8.<init>(androidx.appcompat.widget.SearchView):void
        // invoke: androidx.appcompat.widget.SearchView$9.<init>(androidx.appcompat.widget.SearchView):void
        // invoke: androidx.appcompat.widget.SearchView$10.<init>(androidx.appcompat.widget.SearchView):void
        // invoke: androidx.appcompat.widget.TintTypedArray.obtainStyledAttributes(android.content.Context, android.util.AttributeSet, int[], int, int):androidx.appcompat.widget.TintTypedArray
        // invoke: android.view.LayoutInflater.from(android.content.Context):android.view.LayoutInflater
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup, boolean):android.view.View
        // invoke: androidx.appcompat.widget.SearchView.findViewById(int):android.view.View
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.setSearchView(androidx.appcompat.widget.SearchView):void
        // invoke: androidx.appcompat.widget.SearchView.findViewById(int):android.view.View
        // invoke: androidx.appcompat.widget.SearchView.findViewById(int):android.view.View
        // invoke: androidx.appcompat.widget.SearchView.findViewById(int):android.view.View
        // invoke: androidx.appcompat.widget.SearchView.findViewById(int):android.view.View
        // invoke: androidx.appcompat.widget.SearchView.findViewById(int):android.view.View
        // invoke: androidx.appcompat.widget.SearchView.findViewById(int):android.view.View
        // invoke: androidx.appcompat.widget.SearchView.findViewById(int):android.view.View
        // invoke: androidx.appcompat.widget.SearchView.findViewById(int):android.view.View
        // invoke: androidx.appcompat.widget.TintTypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: androidx.core.view.ViewCompat.setBackground(android.view.View, android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: androidx.core.view.ViewCompat.setBackground(android.view.View, android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: android.widget.ImageView.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: android.widget.ImageView.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: android.widget.ImageView.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: android.widget.ImageView.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: android.widget.ImageView.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.SearchView.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: androidx.appcompat.widget.TooltipCompat.setTooltipText(android.view.View, java.lang.CharSequence):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: android.widget.ImageView.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: android.widget.ImageView.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: android.widget.ImageView.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: android.widget.ImageView.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.addTextChangedListener(android.text.TextWatcher):void
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.setOnEditorActionListener(android.widget.TextView$OnEditorActionListener):void
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.setOnItemClickListener(android.widget.AdapterView$OnItemClickListener):void
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.setOnItemSelectedListener(android.widget.AdapterView$OnItemSelectedListener):void
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.setOnKeyListener(android.view.View$OnKeyListener):void
        // invoke: androidx.appcompat.widget.SearchView$3.<init>(androidx.appcompat.widget.SearchView):void
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.setOnFocusChangeListener(android.view.View$OnFocusChangeListener):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getBoolean(int, boolean):boolean
        // invoke: androidx.appcompat.widget.SearchView.setIconifiedByDefault(boolean):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getDimensionPixelSize(int, int):int
        // invoke: androidx.appcompat.widget.SearchView.setMaxWidth(int):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getText(int):java.lang.CharSequence
        // invoke: androidx.appcompat.widget.TintTypedArray.getText(int):java.lang.CharSequence
        // invoke: androidx.appcompat.widget.TintTypedArray.getInt(int, int):int
        // invoke: androidx.appcompat.widget.SearchView.setImeOptions(int):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getInt(int, int):int
        // invoke: androidx.appcompat.widget.SearchView.setInputType(int):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getBoolean(int, boolean):boolean
        // invoke: androidx.appcompat.widget.SearchView.setFocusable(boolean):void
        // invoke: androidx.appcompat.widget.TintTypedArray.recycle():void
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.getDropDownAnchor():int
        // invoke: androidx.appcompat.widget.SearchView.findViewById(int):android.view.View
        // invoke: androidx.appcompat.widget.SearchView$4.<init>(androidx.appcompat.widget.SearchView):void
        // invoke: android.view.View.addOnLayoutChangeListener(android.view.View$OnLayoutChangeListener):void
        // invoke: androidx.appcompat.widget.SearchView.updateViewsVisibility(boolean):void
        // invoke: androidx.appcompat.widget.SearchView.updateQueryHint():void
    }
    private createIntent(java.lang.String, android.net.Uri, java.lang.String, java.lang.String, int, java.lang.String):android.content.Intent {
        // registers=8, insnsUnits=67, instructions=29, tries=0
        // const-string: "user_query"
        // const-string: "query"
        // const-string: "intent_extra_data_key"
        // const-string: "app_data"
        // const-string: "action_key"
        // const-string: "action_msg"
        // type-ref: android.content.Intent
        // field-ref: androidx.appcompat.widget.SearchView->mUserQuery:java.lang.CharSequence
        // field-ref: androidx.appcompat.widget.SearchView->mAppSearchData:android.os.Bundle
        // field-ref: androidx.appcompat.widget.SearchView->mSearchable:android.app.SearchableInfo
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
        // invoke: android.content.Intent.setData(android.net.Uri):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.CharSequence):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Bundle):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, int):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.app.SearchableInfo.getSearchActivity():android.content.ComponentName
        // invoke: android.content.Intent.setComponent(android.content.ComponentName):android.content.Intent
    }
    private createIntentFromSuggestion(android.database.Cursor, int, java.lang.String):android.content.Intent {
        // registers=12, insnsUnits=132, instructions=68, tries=2
        // const-string: "suggest_intent_action"
        // const-string: "android.intent.action.SEARCH"
        // const-string: "suggest_intent_data"
        // const-string: "suggest_intent_data_id"
        // const-string: "/"
        // const-string: "suggest_intent_query"
        // const-string: "suggest_intent_extra_data"
        // const-string: "Search suggestions cursor at row "
        // const-string: " returned exception."
        // const-string: "SearchView"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.appcompat.widget.SearchView->mSearchable:android.app.SearchableInfo
        // field-ref: androidx.appcompat.widget.SearchView->mSearchable:android.app.SearchableInfo
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.getColumnString(android.database.Cursor, java.lang.String):java.lang.String
        // invoke: android.app.SearchableInfo.getSuggestIntentAction():java.lang.String
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.getColumnString(android.database.Cursor, java.lang.String):java.lang.String
        // invoke: android.app.SearchableInfo.getSuggestIntentData():java.lang.String
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.getColumnString(android.database.Cursor, java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: android.net.Uri.encode(java.lang.String):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.getColumnString(android.database.Cursor, java.lang.String):java.lang.String
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.getColumnString(android.database.Cursor, java.lang.String):java.lang.String
        // invoke: androidx.appcompat.widget.SearchView.createIntent(java.lang.String, android.net.Uri, java.lang.String, java.lang.String, int, java.lang.String):android.content.Intent
        // invoke: android.database.Cursor.getPosition():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private createVoiceAppSearchIntent(android.content.Intent, android.app.SearchableInfo):android.content.Intent {
        // registers=12, insnsUnits=152, instructions=75, tries=0
        // const-string: "android.intent.action.SEARCH"
        // const-string: "app_data"
        // const-string: "free_form"
        // const-string: "android.speech.extra.LANGUAGE_MODEL"
        // const-string: "android.speech.extra.PROMPT"
        // const-string: "android.speech.extra.LANGUAGE"
        // const-string: "android.speech.extra.MAX_RESULTS"
        // const-string: "calling_package"
        // const-string: "android.speech.extra.RESULTS_PENDINGINTENT"
        // const-string: "android.speech.extra.RESULTS_PENDINGINTENT_BUNDLE"
        // type-ref: android.content.Intent
        // type-ref: android.os.Bundle
        // type-ref: android.content.Intent
        // field-ref: androidx.appcompat.widget.SearchView->mAppSearchData:android.os.Bundle
        // invoke: android.app.SearchableInfo.getSearchActivity():android.content.ComponentName
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.setComponent(android.content.ComponentName):android.content.Intent
        // invoke: androidx.appcompat.widget.SearchView.getContext():android.content.Context
        // invoke: android.app.PendingIntent.getActivity(android.content.Context, int, android.content.Intent, int):android.app.PendingIntent
        // invoke: android.os.Bundle.<init>():void
        // invoke: android.os.Bundle.putParcelable(java.lang.String, android.os.Parcelable):void
        // invoke: android.content.Intent.<init>(android.content.Intent):void
        // invoke: androidx.appcompat.widget.SearchView.getResources():android.content.res.Resources
        // invoke: android.app.SearchableInfo.getVoiceLanguageModeId():int
        // invoke: android.app.SearchableInfo.getVoiceLanguageModeId():int
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: android.app.SearchableInfo.getVoicePromptTextId():int
        // invoke: android.app.SearchableInfo.getVoicePromptTextId():int
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: android.app.SearchableInfo.getVoiceLanguageId():int
        // invoke: android.app.SearchableInfo.getVoiceLanguageId():int
        // invoke: android.content.res.Resources.getString(int):java.lang.String
        // invoke: android.app.SearchableInfo.getVoiceMaxResults():int
        // invoke: android.app.SearchableInfo.getVoiceMaxResults():int
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, int):android.content.Intent
        // invoke: android.content.ComponentName.flattenToShortString():java.lang.String
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Parcelable):android.content.Intent
        // invoke: android.content.Intent.putExtra(java.lang.String, android.os.Bundle):android.content.Intent
    }
    private createVoiceWebSearchIntent(android.content.Intent, android.app.SearchableInfo):android.content.Intent {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // const-string: "calling_package"
        // type-ref: android.content.Intent
        // invoke: android.content.Intent.<init>(android.content.Intent):void
        // invoke: android.app.SearchableInfo.getSearchActivity():android.content.ComponentName
        // invoke: android.content.ComponentName.flattenToShortString():java.lang.String
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
    }
    private dismissSuggestions():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.dismissDropDown():void
    }
    private getChildBoundsWithinSearchView(android.view.View, android.graphics.Rect):void {
        // registers=7, insnsUnits=40, instructions=22, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mTemp:int[]
        // field-ref: androidx.appcompat.widget.SearchView->mTemp2:int[]
        // field-ref: androidx.appcompat.widget.SearchView->mTemp:int[]
        // field-ref: androidx.appcompat.widget.SearchView->mTemp2:int[]
        // invoke: android.view.View.getLocationInWindow(int[]):void
        // invoke: androidx.appcompat.widget.SearchView.getLocationInWindow(int[]):void
        // invoke: android.view.View.getWidth():int
        // invoke: android.view.View.getHeight():int
        // invoke: android.graphics.Rect.set(int, int, int, int):void
    }
    private getDecoratedHint(java.lang.CharSequence):java.lang.CharSequence {
        // registers=7, insnsUnits=56, instructions=29, tries=0
        // const-string: "   "
        // type-ref: android.text.SpannableStringBuilder
        // type-ref: android.text.style.ImageSpan
        // field-ref: androidx.appcompat.widget.SearchView->mIconifiedByDefault:boolean
        // field-ref: androidx.appcompat.widget.SearchView->mSearchHintIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView->mSearchHintIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.SearchView->mSearchHintIcon:android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.getTextSize():float
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: android.graphics.drawable.Drawable.setBounds(int, int, int, int):void
        // invoke: android.text.SpannableStringBuilder.<init>(java.lang.CharSequence):void
        // invoke: android.text.style.ImageSpan.<init>(android.graphics.drawable.Drawable):void
        // invoke: android.text.SpannableStringBuilder.setSpan(java.lang.Object, int, int, int):void
        // invoke: android.text.SpannableStringBuilder.append(java.lang.CharSequence):android.text.SpannableStringBuilder
    }
    private getPreferredHeight():int {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.appcompat.R$dimen->abc_search_view_preferred_height:int
        // invoke: androidx.appcompat.widget.SearchView.getContext():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDimensionPixelSize(int):int
    }
    private getPreferredWidth():int {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.appcompat.R$dimen->abc_search_view_preferred_width:int
        // invoke: androidx.appcompat.widget.SearchView.getContext():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDimensionPixelSize(int):int
    }
    private hasVoiceSearch():boolean {
        // registers=5, insnsUnits=53, instructions=29, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mSearchable:android.app.SearchableInfo
        // field-ref: androidx.appcompat.widget.SearchView->mSearchable:android.app.SearchableInfo
        // field-ref: androidx.appcompat.widget.SearchView->mVoiceWebSearchIntent:android.content.Intent
        // field-ref: androidx.appcompat.widget.SearchView->mSearchable:android.app.SearchableInfo
        // field-ref: androidx.appcompat.widget.SearchView->mVoiceAppSearchIntent:android.content.Intent
        // invoke: android.app.SearchableInfo.getVoiceSearchEnabled():boolean
        // invoke: android.app.SearchableInfo.getVoiceSearchLaunchWebSearch():boolean
        // invoke: android.app.SearchableInfo.getVoiceSearchLaunchRecognizer():boolean
        // invoke: androidx.appcompat.widget.SearchView.getContext():android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.resolveActivity(android.content.Intent, int):android.content.pm.ResolveInfo
    }
    static isLandscapeMode(android.content.Context):boolean {
        // registers=2, insnsUnits=17, instructions=11, tries=0
        // field-ref: android.content.res.Configuration->orientation:int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
    }
    private isSubmitAreaEnabled():boolean {
        // registers=2, insnsUnits=18, instructions=11, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mSubmitButtonEnabled:boolean
        // field-ref: androidx.appcompat.widget.SearchView->mVoiceButtonEnabled:boolean
        // invoke: androidx.appcompat.widget.SearchView.isIconified():boolean
    }
    private launchIntent(android.content.Intent):void {
        // registers=5, insnsUnits=35, instructions=17, tries=1
        // const-string: "Failed launch activity: "
        // const-string: "SearchView"
        // type-ref: java.lang.StringBuilder
        // invoke: androidx.appcompat.widget.SearchView.getContext():android.content.Context
        // invoke: android.content.Context.startActivity(android.content.Intent):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
    }
    private launchSuggestion(int, int, java.lang.String):boolean {
        // registers=5, insnsUnits=25, instructions=14, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mSuggestionsAdapter:androidx.cursoradapter.widget.CursorAdapter
        // invoke: androidx.cursoradapter.widget.CursorAdapter.getCursor():android.database.Cursor
        // invoke: android.database.Cursor.moveToPosition(int):boolean
        // invoke: androidx.appcompat.widget.SearchView.createIntentFromSuggestion(android.database.Cursor, int, java.lang.String):android.content.Intent
        // invoke: androidx.appcompat.widget.SearchView.launchIntent(android.content.Intent):void
    }
    private postUpdateFocusedState():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mUpdateDrawableStateRunnable:java.lang.Runnable
        // invoke: androidx.appcompat.widget.SearchView.post(java.lang.Runnable):boolean
    }
    private rewriteQueryFromSuggestion(int):void {
        // registers=4, insnsUnits=41, instructions=21, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView->mSuggestionsAdapter:androidx.cursoradapter.widget.CursorAdapter
        // field-ref: androidx.appcompat.widget.SearchView->mSuggestionsAdapter:androidx.cursoradapter.widget.CursorAdapter
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.getText():android.text.Editable
        // invoke: androidx.cursoradapter.widget.CursorAdapter.getCursor():android.database.Cursor
        // invoke: android.database.Cursor.moveToPosition(int):boolean
        // invoke: androidx.cursoradapter.widget.CursorAdapter.convertToString(android.database.Cursor):java.lang.CharSequence
        // invoke: androidx.appcompat.widget.SearchView.setQuery(java.lang.CharSequence):void
        // invoke: androidx.appcompat.widget.SearchView.setQuery(java.lang.CharSequence):void
        // invoke: androidx.appcompat.widget.SearchView.setQuery(java.lang.CharSequence):void
    }
    private setQuery(java.lang.CharSequence):void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.setText(java.lang.CharSequence):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: java.lang.CharSequence.length():int
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.setSelection(int):void
    }
    private updateCloseButton():void {
        // registers=5, insnsUnits=54, instructions=30, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView->mIconifiedByDefault:boolean
        // field-ref: androidx.appcompat.widget.SearchView->mExpandedInActionView:boolean
        // field-ref: androidx.appcompat.widget.SearchView->mCloseButton:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.SearchView->mCloseButton:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.SearchView->ENABLED_STATE_SET:int[]
        // field-ref: androidx.appcompat.widget.SearchView->EMPTY_STATE_SET:int[]
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.getText():android.text.Editable
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.widget.ImageView.setVisibility(int):void
        // invoke: android.widget.ImageView.getDrawable():android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setState(int[]):boolean
    }
    private updateQueryHint():void {
        // registers=3, insnsUnits=18, instructions=9, tries=0
        // const-string: ""
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // invoke: androidx.appcompat.widget.SearchView.getQueryHint():java.lang.CharSequence
        // invoke: androidx.appcompat.widget.SearchView.getDecoratedHint(java.lang.CharSequence):java.lang.CharSequence
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.setHint(java.lang.CharSequence):void
    }
    private updateSearchAutoComplete():void {
        // registers=6, insnsUnits=105, instructions=52, tries=0
        // type-ref: androidx.appcompat.widget.SuggestionsAdapter
        // type-ref: androidx.appcompat.widget.SuggestionsAdapter
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView->mSearchable:android.app.SearchableInfo
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView->mSearchable:android.app.SearchableInfo
        // field-ref: androidx.appcompat.widget.SearchView->mSearchable:android.app.SearchableInfo
        // field-ref: androidx.appcompat.widget.SearchView->mSearchable:android.app.SearchableInfo
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView->mSuggestionsAdapter:androidx.cursoradapter.widget.CursorAdapter
        // field-ref: androidx.appcompat.widget.SearchView->mSearchable:android.app.SearchableInfo
        // field-ref: androidx.appcompat.widget.SearchView->mSearchable:android.app.SearchableInfo
        // field-ref: androidx.appcompat.widget.SearchView->mOutsideDrawablesCache:java.util.WeakHashMap
        // field-ref: androidx.appcompat.widget.SearchView->mSuggestionsAdapter:androidx.cursoradapter.widget.CursorAdapter
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView->mSuggestionsAdapter:androidx.cursoradapter.widget.CursorAdapter
        // field-ref: androidx.appcompat.widget.SearchView->mQueryRefinement:boolean
        // invoke: android.app.SearchableInfo.getSuggestThreshold():int
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.setThreshold(int):void
        // invoke: android.app.SearchableInfo.getImeOptions():int
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.setImeOptions(int):void
        // invoke: android.app.SearchableInfo.getInputType():int
        // invoke: android.app.SearchableInfo.getSuggestAuthority():java.lang.String
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.setInputType(int):void
        // invoke: androidx.cursoradapter.widget.CursorAdapter.changeCursor(android.database.Cursor):void
        // invoke: android.app.SearchableInfo.getSuggestAuthority():java.lang.String
        // invoke: androidx.appcompat.widget.SearchView.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.<init>(android.content.Context, androidx.appcompat.widget.SearchView, android.app.SearchableInfo, java.util.WeakHashMap):void
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.setAdapter(android.widget.ListAdapter):void
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.setQueryRefinement(int):void
    }
    private updateSubmitArea():void {
        // registers=3, insnsUnits=32, instructions=17, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mGoButton:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.SearchView->mVoiceButton:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.SearchView->mSubmitArea:android.view.View
        // invoke: androidx.appcompat.widget.SearchView.isSubmitAreaEnabled():boolean
        // invoke: android.widget.ImageView.getVisibility():int
        // invoke: android.widget.ImageView.getVisibility():int
        // invoke: android.view.View.setVisibility(int):void
    }
    private updateSubmitButton(boolean):void {
        // registers=3, insnsUnits=32, instructions=17, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mSubmitButtonEnabled:boolean
        // field-ref: androidx.appcompat.widget.SearchView->mVoiceButtonEnabled:boolean
        // field-ref: androidx.appcompat.widget.SearchView->mGoButton:android.widget.ImageView
        // invoke: androidx.appcompat.widget.SearchView.isSubmitAreaEnabled():boolean
        // invoke: androidx.appcompat.widget.SearchView.hasFocus():boolean
        // invoke: android.widget.ImageView.setVisibility(int):void
    }
    private updateViewsVisibility(boolean):void {
        // registers=7, insnsUnits=73, instructions=36, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mIconified:boolean
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView->mSearchButton:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.SearchView->mSearchEditFrame:android.view.View
        // field-ref: androidx.appcompat.widget.SearchView->mCollapsedIcon:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.SearchView->mIconifiedByDefault:boolean
        // field-ref: androidx.appcompat.widget.SearchView->mCollapsedIcon:android.widget.ImageView
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.getText():android.text.Editable
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.widget.ImageView.setVisibility(int):void
        // invoke: androidx.appcompat.widget.SearchView.updateSubmitButton(boolean):void
        // invoke: android.view.View.setVisibility(int):void
        // invoke: android.widget.ImageView.getDrawable():android.graphics.drawable.Drawable
        // invoke: android.widget.ImageView.setVisibility(int):void
        // invoke: androidx.appcompat.widget.SearchView.updateCloseButton():void
        // invoke: androidx.appcompat.widget.SearchView.updateVoiceButton(boolean):void
        // invoke: androidx.appcompat.widget.SearchView.updateSubmitArea():void
    }
    private updateVoiceButton(boolean):void {
        // registers=4, insnsUnits=27, instructions=14, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mVoiceButtonEnabled:boolean
        // field-ref: androidx.appcompat.widget.SearchView->mGoButton:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.SearchView->mVoiceButton:android.widget.ImageView
        // invoke: androidx.appcompat.widget.SearchView.isIconified():boolean
        // invoke: android.widget.ImageView.setVisibility(int):void
        // invoke: android.widget.ImageView.setVisibility(int):void
    }
    adjustDropDownSizeAndPosition():void {
        // registers=7, insnsUnits=96, instructions=52, tries=0
        // type-ref: android.graphics.Rect
        // field-ref: androidx.appcompat.widget.SearchView->mDropDownAnchor:android.view.View
        // field-ref: androidx.appcompat.widget.SearchView->mSearchPlate:android.view.View
        // field-ref: androidx.appcompat.widget.SearchView->mIconifiedByDefault:boolean
        // field-ref: androidx.appcompat.R$dimen->abc_dropdownitem_icon_width:int
        // field-ref: androidx.appcompat.R$dimen->abc_dropdownitem_text_padding_left:int
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->left:int
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView->mDropDownAnchor:android.view.View
        // field-ref: android.graphics.Rect->left:int
        // field-ref: android.graphics.Rect->right:int
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // invoke: android.view.View.getWidth():int
        // invoke: androidx.appcompat.widget.SearchView.getContext():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.view.View.getPaddingLeft():int
        // invoke: android.graphics.Rect.<init>():void
        // invoke: androidx.appcompat.widget.ViewUtils.isLayoutRtl(android.view.View):boolean
        // invoke: android.content.res.Resources.getDimensionPixelSize(int):int
        // invoke: android.content.res.Resources.getDimensionPixelSize(int):int
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.getDropDownBackground():android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getPadding(android.graphics.Rect):boolean
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.setDropDownHorizontalOffset(int):void
        // invoke: android.view.View.getWidth():int
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.setDropDownWidth(int):void
    }
    public clearFocus():void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mClearingFocus:boolean
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView->mClearingFocus:boolean
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.clearFocus():void
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.clearFocus():void
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.setImeVisibility(boolean):void
    }
    forceSuggestionQuery():void {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView->PRE_API_29_HIDDEN_METHOD_INVOKER:androidx.appcompat.widget.SearchView$PreQAutoCompleteTextViewReflector
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.refreshAutoCompleteResults():void
        // invoke: androidx.appcompat.widget.SearchView$PreQAutoCompleteTextViewReflector.doBeforeTextChanged(android.widget.AutoCompleteTextView):void
        // invoke: androidx.appcompat.widget.SearchView$PreQAutoCompleteTextViewReflector.doAfterTextChanged(android.widget.AutoCompleteTextView):void
    }
    public getImeOptions():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.getImeOptions():int
    }
    public getInputType():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.getInputType():int
    }
    public getMaxWidth():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mMaxWidth:int
    }
    public getQuery():java.lang.CharSequence {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.getText():android.text.Editable
    }
    public getQueryHint():java.lang.CharSequence {
        // registers=3, insnsUnits=33, instructions=18, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mQueryHint:java.lang.CharSequence
        // field-ref: androidx.appcompat.widget.SearchView->mSearchable:android.app.SearchableInfo
        // field-ref: androidx.appcompat.widget.SearchView->mSearchable:android.app.SearchableInfo
        // field-ref: androidx.appcompat.widget.SearchView->mDefaultQueryHint:java.lang.CharSequence
        // invoke: android.app.SearchableInfo.getHintId():int
        // invoke: androidx.appcompat.widget.SearchView.getContext():android.content.Context
        // invoke: android.app.SearchableInfo.getHintId():int
        // invoke: android.content.Context.getText(int):java.lang.CharSequence
    }
    getSuggestionCommitIconResId():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mSuggestionCommitIconResId:int
    }
    getSuggestionRowLayout():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mSuggestionRowLayout:int
    }
    public getSuggestionsAdapter():androidx.cursoradapter.widget.CursorAdapter {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mSuggestionsAdapter:androidx.cursoradapter.widget.CursorAdapter
    }
    public isIconfiedByDefault():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mIconifiedByDefault:boolean
    }
    public isIconified():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mIconified:boolean
    }
    public isQueryRefinementEnabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mQueryRefinement:boolean
    }
    public isSubmitButtonEnabled():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mSubmitButtonEnabled:boolean
    }
    launchQuerySearch(int, java.lang.String, java.lang.String):void {
        // registers=11, insnsUnits=20, instructions=13, tries=0
        // const-string: "android.intent.action.SEARCH"
        // invoke: androidx.appcompat.widget.SearchView.createIntent(java.lang.String, android.net.Uri, java.lang.String, java.lang.String, int, java.lang.String):android.content.Intent
        // invoke: androidx.appcompat.widget.SearchView.getContext():android.content.Context
        // invoke: android.content.Context.startActivity(android.content.Intent):void
    }
    public onActionViewCollapsed():void {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // const-string: ""
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView->mCollapsedImeOptions:int
        // field-ref: androidx.appcompat.widget.SearchView->mExpandedInActionView:boolean
        // invoke: androidx.appcompat.widget.SearchView.setQuery(java.lang.CharSequence, boolean):void
        // invoke: androidx.appcompat.widget.SearchView.clearFocus():void
        // invoke: androidx.appcompat.widget.SearchView.updateViewsVisibility(boolean):void
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.setImeOptions(int):void
    }
    public onActionViewExpanded():void {
        // registers=4, insnsUnits=36, instructions=19, tries=0
        // const-string: ""
        // field-ref: androidx.appcompat.widget.SearchView->mExpandedInActionView:boolean
        // field-ref: androidx.appcompat.widget.SearchView->mExpandedInActionView:boolean
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView->mCollapsedImeOptions:int
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.getImeOptions():int
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.setImeOptions(int):void
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.setText(java.lang.CharSequence):void
        // invoke: androidx.appcompat.widget.SearchView.setIconified(boolean):void
    }
    onCloseClicked():void {
        // registers=4, insnsUnits=52, instructions=25, tries=0
        // const-string: ""
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView->mIconifiedByDefault:boolean
        // field-ref: androidx.appcompat.widget.SearchView->mOnCloseListener:androidx.appcompat.widget.SearchView$OnCloseListener
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.getText():android.text.Editable
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.appcompat.widget.SearchView$OnCloseListener.onClose():boolean
        // invoke: androidx.appcompat.widget.SearchView.clearFocus():void
        // invoke: androidx.appcompat.widget.SearchView.updateViewsVisibility(boolean):void
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.setText(java.lang.CharSequence):void
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.requestFocus():boolean
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.setImeVisibility(boolean):void
    }
    protected onDetachedFromWindow():void {
        // registers=2, insnsUnits=14, instructions=6, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mUpdateDrawableStateRunnable:java.lang.Runnable
        // field-ref: androidx.appcompat.widget.SearchView->mReleaseCursorRunnable:java.lang.Runnable
        // invoke: androidx.appcompat.widget.SearchView.removeCallbacks(java.lang.Runnable):boolean
        // invoke: androidx.appcompat.widget.SearchView.post(java.lang.Runnable):boolean
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.onDetachedFromWindow():void
    }
    onItemClicked(int, int, java.lang.String):boolean {
        // registers=4, insnsUnits=27, instructions=15, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mOnSuggestionListener:androidx.appcompat.widget.SearchView$OnSuggestionListener
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // invoke: androidx.appcompat.widget.SearchView$OnSuggestionListener.onSuggestionClick(int):boolean
        // invoke: androidx.appcompat.widget.SearchView.launchSuggestion(int, int, java.lang.String):boolean
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.setImeVisibility(boolean):void
        // invoke: androidx.appcompat.widget.SearchView.dismissSuggestions():void
    }
    onItemSelected(int):boolean {
        // registers=3, insnsUnits=18, instructions=11, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mOnSuggestionListener:androidx.appcompat.widget.SearchView$OnSuggestionListener
        // invoke: androidx.appcompat.widget.SearchView$OnSuggestionListener.onSuggestionSelect(int):boolean
        // invoke: androidx.appcompat.widget.SearchView.rewriteQueryFromSuggestion(int):void
    }
    protected onLayout(boolean, int, int, int, int):void {
        // registers=7, insnsUnits=56, instructions=27, tries=0
        // type-ref: androidx.appcompat.widget.SearchView$UpdatableTouchDelegate
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextViewBounds:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrtTextViewBoundsExpanded:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextViewBounds:android.graphics.Rect
        // field-ref: android.graphics.Rect->left:int
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextViewBounds:android.graphics.Rect
        // field-ref: android.graphics.Rect->right:int
        // field-ref: androidx.appcompat.widget.SearchView->mTouchDelegate:androidx.appcompat.widget.SearchView$UpdatableTouchDelegate
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrtTextViewBoundsExpanded:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextViewBounds:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView->mTouchDelegate:androidx.appcompat.widget.SearchView$UpdatableTouchDelegate
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrtTextViewBoundsExpanded:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextViewBounds:android.graphics.Rect
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.onLayout(boolean, int, int, int, int):void
        // invoke: androidx.appcompat.widget.SearchView.getChildBoundsWithinSearchView(android.view.View, android.graphics.Rect):void
        // invoke: android.graphics.Rect.set(int, int, int, int):void
        // invoke: androidx.appcompat.widget.SearchView$UpdatableTouchDelegate.<init>(android.graphics.Rect, android.graphics.Rect, android.view.View):void
        // invoke: androidx.appcompat.widget.SearchView.setTouchDelegate(android.view.TouchDelegate):void
        // invoke: androidx.appcompat.widget.SearchView$UpdatableTouchDelegate.setBounds(android.graphics.Rect, android.graphics.Rect):void
    }
    protected onMeasure(int, int):void {
        // registers=6, insnsUnits=103, instructions=55, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mMaxWidth:int
        // field-ref: androidx.appcompat.widget.SearchView->mMaxWidth:int
        // field-ref: androidx.appcompat.widget.SearchView->mMaxWidth:int
        // invoke: androidx.appcompat.widget.SearchView.isIconified():boolean
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.onMeasure(int, int):void
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: androidx.appcompat.widget.SearchView.getPreferredWidth():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: androidx.appcompat.widget.SearchView.getPreferredWidth():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: androidx.appcompat.widget.SearchView.getPreferredHeight():int
        // invoke: androidx.appcompat.widget.SearchView.getPreferredHeight():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.onMeasure(int, int):void
    }
    onQueryRefine(java.lang.CharSequence):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.widget.SearchView.setQuery(java.lang.CharSequence):void
    }
    protected onRestoreInstanceState(android.os.Parcelable):void {
        // registers=3, insnsUnits=26, instructions=12, tries=0
        // type-ref: androidx.appcompat.widget.SearchView$SavedState
        // type-ref: androidx.appcompat.widget.SearchView$SavedState
        // field-ref: androidx.appcompat.widget.SearchView$SavedState->isIconified:boolean
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.onRestoreInstanceState(android.os.Parcelable):void
        // invoke: androidx.appcompat.widget.SearchView$SavedState.getSuperState():android.os.Parcelable
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.onRestoreInstanceState(android.os.Parcelable):void
        // invoke: androidx.appcompat.widget.SearchView.updateViewsVisibility(boolean):void
        // invoke: androidx.appcompat.widget.SearchView.requestLayout():void
    }
    protected onSaveInstanceState():android.os.Parcelable {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: androidx.appcompat.widget.SearchView$SavedState
        // field-ref: androidx.appcompat.widget.SearchView$SavedState->isIconified:boolean
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.onSaveInstanceState():android.os.Parcelable
        // invoke: androidx.appcompat.widget.SearchView$SavedState.<init>(android.os.Parcelable):void
        // invoke: androidx.appcompat.widget.SearchView.isIconified():boolean
    }
    onSearchClicked():void {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView->mOnSearchClickListener:android.view.View$OnClickListener
        // invoke: androidx.appcompat.widget.SearchView.updateViewsVisibility(boolean):void
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.requestFocus():boolean
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.setImeVisibility(boolean):void
        // invoke: android.view.View$OnClickListener.onClick(android.view.View):void
    }
    onSubmitQuery():void {
        // registers=4, insnsUnits=50, instructions=25, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView->mOnQueryChangeListener:androidx.appcompat.widget.SearchView$OnQueryTextListener
        // field-ref: androidx.appcompat.widget.SearchView->mSearchable:android.app.SearchableInfo
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.getText():android.text.Editable
        // invoke: android.text.TextUtils.getTrimmedLength(java.lang.CharSequence):int
        // invoke: java.lang.CharSequence.toString():java.lang.String
        // invoke: androidx.appcompat.widget.SearchView$OnQueryTextListener.onQueryTextSubmit(java.lang.String):boolean
        // invoke: java.lang.CharSequence.toString():java.lang.String
        // invoke: androidx.appcompat.widget.SearchView.launchQuerySearch(int, java.lang.String, java.lang.String):void
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.setImeVisibility(boolean):void
        // invoke: androidx.appcompat.widget.SearchView.dismissSuggestions():void
    }
    onSuggestionsKey(android.view.View, int, android.view.KeyEvent):boolean {
        // registers=5, insnsUnits=103, instructions=56, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mSearchable:android.app.SearchableInfo
        // field-ref: androidx.appcompat.widget.SearchView->mSuggestionsAdapter:androidx.cursoradapter.widget.CursorAdapter
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // invoke: android.view.KeyEvent.getAction():int
        // invoke: android.view.KeyEvent.hasNoModifiers():boolean
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.getListSelection():int
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.length():int
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.setSelection(int):void
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.setListSelection(int):void
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.clearListSelection():void
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.ensureImeVisible():void
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.getListSelection():int
        // invoke: androidx.appcompat.widget.SearchView.onItemClicked(int, int, java.lang.String):boolean
    }
    onTextChanged(java.lang.CharSequence):void {
        // registers=4, insnsUnits=56, instructions=26, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView->mUserQuery:java.lang.CharSequence
        // field-ref: androidx.appcompat.widget.SearchView->mOnQueryChangeListener:androidx.appcompat.widget.SearchView$OnQueryTextListener
        // field-ref: androidx.appcompat.widget.SearchView->mOldQueryText:java.lang.CharSequence
        // field-ref: androidx.appcompat.widget.SearchView->mOnQueryChangeListener:androidx.appcompat.widget.SearchView$OnQueryTextListener
        // field-ref: androidx.appcompat.widget.SearchView->mOldQueryText:java.lang.CharSequence
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.getText():android.text.Editable
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.appcompat.widget.SearchView.updateSubmitButton(boolean):void
        // invoke: androidx.appcompat.widget.SearchView.updateVoiceButton(boolean):void
        // invoke: androidx.appcompat.widget.SearchView.updateCloseButton():void
        // invoke: androidx.appcompat.widget.SearchView.updateSubmitArea():void
        // invoke: android.text.TextUtils.equals(java.lang.CharSequence, java.lang.CharSequence):boolean
        // invoke: java.lang.CharSequence.toString():java.lang.String
        // invoke: androidx.appcompat.widget.SearchView$OnQueryTextListener.onQueryTextChange(java.lang.String):boolean
        // invoke: java.lang.CharSequence.toString():java.lang.String
    }
    onTextFocusChanged():void {
        // registers=2, insnsUnits=22, instructions=10, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // invoke: androidx.appcompat.widget.SearchView.isIconified():boolean
        // invoke: androidx.appcompat.widget.SearchView.updateViewsVisibility(boolean):void
        // invoke: androidx.appcompat.widget.SearchView.postUpdateFocusedState():void
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.hasFocus():boolean
        // invoke: androidx.appcompat.widget.SearchView.forceSuggestionQuery():void
    }
    onVoiceClicked():void {
        // registers=3, insnsUnits=53, instructions=27, tries=1
        // const-string: "SearchView"
        // const-string: "Could not find voice search activity"
        // field-ref: androidx.appcompat.widget.SearchView->mSearchable:android.app.SearchableInfo
        // field-ref: androidx.appcompat.widget.SearchView->mVoiceWebSearchIntent:android.content.Intent
        // field-ref: androidx.appcompat.widget.SearchView->mVoiceAppSearchIntent:android.content.Intent
        // invoke: android.app.SearchableInfo.getVoiceSearchLaunchWebSearch():boolean
        // invoke: androidx.appcompat.widget.SearchView.createVoiceWebSearchIntent(android.content.Intent, android.app.SearchableInfo):android.content.Intent
        // invoke: androidx.appcompat.widget.SearchView.getContext():android.content.Context
        // invoke: android.content.Context.startActivity(android.content.Intent):void
        // invoke: android.app.SearchableInfo.getVoiceSearchLaunchRecognizer():boolean
        // invoke: androidx.appcompat.widget.SearchView.createVoiceAppSearchIntent(android.content.Intent, android.app.SearchableInfo):android.content.Intent
        // invoke: androidx.appcompat.widget.SearchView.getContext():android.content.Context
        // invoke: android.content.Context.startActivity(android.content.Intent):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public onWindowFocusChanged(boolean):void {
        // registers=2, insnsUnits=7, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.onWindowFocusChanged(boolean):void
        // invoke: androidx.appcompat.widget.SearchView.postUpdateFocusedState():void
    }
    public requestFocus(int, android.graphics.Rect):boolean {
        // registers=5, insnsUnits=36, instructions=20, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mClearingFocus:boolean
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // invoke: androidx.appcompat.widget.SearchView.isFocusable():boolean
        // invoke: androidx.appcompat.widget.SearchView.isIconified():boolean
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.requestFocus(int, android.graphics.Rect):boolean
        // invoke: androidx.appcompat.widget.SearchView.updateViewsVisibility(boolean):void
        // invoke: androidx.appcompat.widget.LinearLayoutCompat.requestFocus(int, android.graphics.Rect):boolean
    }
    public setAppSearchData(android.os.Bundle):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mAppSearchData:android.os.Bundle
    }
    public setIconified(boolean):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // invoke: androidx.appcompat.widget.SearchView.onCloseClicked():void
        // invoke: androidx.appcompat.widget.SearchView.onSearchClicked():void
    }
    public setIconifiedByDefault(boolean):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mIconifiedByDefault:boolean
        // field-ref: androidx.appcompat.widget.SearchView->mIconifiedByDefault:boolean
        // invoke: androidx.appcompat.widget.SearchView.updateViewsVisibility(boolean):void
        // invoke: androidx.appcompat.widget.SearchView.updateQueryHint():void
    }
    public setImeOptions(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.setImeOptions(int):void
    }
    public setInputType(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.setInputType(int):void
    }
    public setMaxWidth(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mMaxWidth:int
        // invoke: androidx.appcompat.widget.SearchView.requestLayout():void
    }
    public setOnCloseListener(androidx.appcompat.widget.SearchView$OnCloseListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mOnCloseListener:androidx.appcompat.widget.SearchView$OnCloseListener
    }
    public setOnQueryTextFocusChangeListener(android.view.View$OnFocusChangeListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mOnQueryTextFocusChangeListener:android.view.View$OnFocusChangeListener
    }
    public setOnQueryTextListener(androidx.appcompat.widget.SearchView$OnQueryTextListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mOnQueryChangeListener:androidx.appcompat.widget.SearchView$OnQueryTextListener
    }
    public setOnSearchClickListener(android.view.View$OnClickListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mOnSearchClickListener:android.view.View$OnClickListener
    }
    public setOnSuggestionListener(androidx.appcompat.widget.SearchView$OnSuggestionListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mOnSuggestionListener:androidx.appcompat.widget.SearchView$OnSuggestionListener
    }
    public setQuery(java.lang.CharSequence, boolean):void {
        // registers=5, insnsUnits=30, instructions=14, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView->mUserQuery:java.lang.CharSequence
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.setText(java.lang.CharSequence):void
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.length():int
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.setSelection(int):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: androidx.appcompat.widget.SearchView.onSubmitQuery():void
    }
    public setQueryHint(java.lang.CharSequence):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mQueryHint:java.lang.CharSequence
        // invoke: androidx.appcompat.widget.SearchView.updateQueryHint():void
    }
    public setQueryRefinementEnabled(boolean):void {
        // registers=4, insnsUnits=19, instructions=11, tries=0
        // type-ref: androidx.appcompat.widget.SuggestionsAdapter
        // type-ref: androidx.appcompat.widget.SuggestionsAdapter
        // field-ref: androidx.appcompat.widget.SearchView->mQueryRefinement:boolean
        // field-ref: androidx.appcompat.widget.SearchView->mSuggestionsAdapter:androidx.cursoradapter.widget.CursorAdapter
        // invoke: androidx.appcompat.widget.SuggestionsAdapter.setQueryRefinement(int):void
    }
    public setSearchableInfo(android.app.SearchableInfo):void {
        // registers=3, insnsUnits=33, instructions=15, tries=0
        // const-string: "nm"
        // field-ref: androidx.appcompat.widget.SearchView->mSearchable:android.app.SearchableInfo
        // field-ref: androidx.appcompat.widget.SearchView->mVoiceButtonEnabled:boolean
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // invoke: androidx.appcompat.widget.SearchView.updateSearchAutoComplete():void
        // invoke: androidx.appcompat.widget.SearchView.updateQueryHint():void
        // invoke: androidx.appcompat.widget.SearchView.hasVoiceSearch():boolean
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.setPrivateImeOptions(java.lang.String):void
        // invoke: androidx.appcompat.widget.SearchView.isIconified():boolean
        // invoke: androidx.appcompat.widget.SearchView.updateViewsVisibility(boolean):void
    }
    public setSubmitButtonEnabled(boolean):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mSubmitButtonEnabled:boolean
        // invoke: androidx.appcompat.widget.SearchView.isIconified():boolean
        // invoke: androidx.appcompat.widget.SearchView.updateViewsVisibility(boolean):void
    }
    public setSuggestionsAdapter(androidx.cursoradapter.widget.CursorAdapter):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mSuggestionsAdapter:androidx.cursoradapter.widget.CursorAdapter
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.setAdapter(android.widget.ListAdapter):void
    }
    updateFocusedState():void {
        // registers=3, insnsUnits=39, instructions=19, tries=0
        // field-ref: androidx.appcompat.widget.SearchView->mSearchSrcTextView:androidx.appcompat.widget.SearchView$SearchAutoComplete
        // field-ref: androidx.appcompat.widget.SearchView->FOCUSED_STATE_SET:int[]
        // field-ref: androidx.appcompat.widget.SearchView->EMPTY_STATE_SET:int[]
        // field-ref: androidx.appcompat.widget.SearchView->mSearchPlate:android.view.View
        // field-ref: androidx.appcompat.widget.SearchView->mSubmitArea:android.view.View
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.hasFocus():boolean
        // invoke: android.view.View.getBackground():android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setState(int[]):boolean
        // invoke: android.view.View.getBackground():android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.setState(int[]):boolean
        // invoke: androidx.appcompat.widget.SearchView.invalidate():void
    }
}
