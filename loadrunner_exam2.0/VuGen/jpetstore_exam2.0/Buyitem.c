Buyitem()
{

	web_add_header("Accept-Language", 
		"en-GB,en;q=0.9");

	lr_think_time(5);

/*Correlation comment - Do not change!  Original value='EST-2' Name ='workingItemId' Type ='ResponseBased'*/
	web_reg_save_param_regexp(
		"ParamName=workingItemId",
		"RegExp=itemId=(.*?)\">EST-2",
		SEARCH_FILTERS,
		"Scope=Body",
		"IgnoreRedirections=No",
		LAST);

/*Correlation comment - Do not change!  Original value='EST-1' Name ='workingItemId_1' Type ='ResponseBased'*/
	web_reg_save_param_regexp(
		"ParamName=workingItemId_1",
		"RegExp=itemId=(.*?)\">EST-1",
		SEARCH_FILTERS,
		"Scope=Body",
		"IgnoreRedirections=No",
		LAST);

	web_url("Catalog.action",
		"URL=https://petstore.octoperf.com/actions/Catalog.action?viewProduct=&productId={productId}",
		"TargetFrame=",
		"Resource=0",
		"RecContentType=text/html",
		"Referer=https://petstore.octoperf.com/actions/Catalog.action?viewCategory=&categoryId=FISH",
		"Snapshot=t15.inf",
		"Mode=HTML",
		LAST);

	return 0;
}
